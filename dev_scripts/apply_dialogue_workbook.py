"""Apply approved dialogue records to string literals without changing scripts."""
import argparse
import bisect
import collections
import json
import re
import time
import unicodedata
import zipfile
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
OUT = ROOT / 'outputs/traducao-aplicada-2026-11-28'
QUOTED = r'"(?:\\.|[^"\\])*"'
LITERALS = re.compile(QUOTED)
MACROS = re.compile(r'\b(?:_|COMPOUND_STRING)\s*\(\s*(?P<literals>' + QUOTED + r'(?:\s*' + QUOTED + r')*)\s*\)', re.S)
ASM = re.compile(r'(?:^[ \t]*\.string[ \t]+' + QUOTED + r'[ \t]*(?:\n|$))+', re.M)
TOKENS = re.compile(r'\{[^{}]+\}')

# Only dialogue is imported; menu labels and system interface text stay in English.
SPOKEN_GLOBALS = set("""
gDaycareText_DontLikeOther
gDaycareText_GetAlong
gDaycareText_GetAlongVeryWell
gDaycareText_PlayOther
gText_AnythingElseICanHelp
gText_BirchInTrouble
gText_CanIHelpWithAnythingElse
gText_CantBuyKeyItem
gText_DadsAdvice
gText_HereYouGoThankYou
gText_HowManyToSell
gText_ICanPayVar1
gText_OakImportantToGetToKnowPokemonThroughly
gText_OakThisIsListOfPokemon
gText_TakeGoodCareOfX
gText_ThankYouIllSendItHome
gText_ThanksIllSendItHome
gText_ThatItemIsSoldOut
gText_ThisIsAPokemon
gText_ThrowInPremierBall
gText_ThrowInPremierBalls
gText_Var1AndYouWantedVar2
gText_Var1CertainlyHowMany
gText_Var1CertainlyHowMany2
gText_Var1IsItThatllBeVar2
gText_WelcomeToHOF
gText_WhatWouldYouLike
gText_YouDontHaveMoney
gText_YouWantedVar1ThatllBeVar2
""".split())
BATTLE_INTERFACE = set("""
gText_BattleCatchOrNot
gText_BattleMenu
gText_BattleRecordedOnPass
gText_BattleSwitchWhich
gText_BattleSwitchWhich2
gText_BattleYesNoChoice
gText_MoveInterfaceDynamicColors
gText_MoveInterfacePPType
gText_RecordBattleToPass
gText_SafariZoneMenu
gText_SafariZoneMenuFrlg
gText_WhatWillPkmnDo
gText_WhatWillPkmnDo2
gText_WhatWillWallyDo
gText_WhichMoveToForget4
""".split())

def is_dialogue(record):
    if record["sheet"] == "Respostas":
        return False
    if record["file"] == "src/strings.c":
        return record["id"] in SPOKEN_GLOBALS
    return not (record["file"] == "src/battle_message.c" and record["id"] in BATTLE_INTERFACE)

CHARMAP = (ROOT / 'charmap.txt').read_text(encoding='utf-8')
CHAR_CODES = {}
for line in CHARMAP.splitlines():
    match = re.match(r"'(.+?)'\s*=\s*([0-9A-F]{2})", line)
    if match and len(match[1]) == 1:
        CHAR_CODES[match[1]] = int(match[2], 16)
CHAR_CODES["'"] = 0xB4
FONTS = (ROOT / 'src/fonts.c').read_text(encoding='utf-8')


def widths(name):
    body = re.search(r'\b' + name + r'\[\]\s*=\s*\{(.*?)\};', FONTS, re.S)[1]
    return [int(x) for x in re.findall(r'\d+', body)]


EMERALD_WIDTHS = widths('gFontNormalLatinGlyphWidths')
SUBSTITUTIONS = collections.Counter()


def native_text(value):
    def convert(match):
        result = ''
        for char in match.group():
            if char in CHAR_CODES or char in '\n\r\t':
                result += char
            elif char == '"':
                result += '“' if not result or result[-1].isspace() else '”'
            elif char in ('₽', '$'):
                result += '¥'
            else:
                plain = ''.join(c for c in unicodedata.normalize('NFD', char) if not unicodedata.combining(c))
                if not plain or any(c not in CHAR_CODES for c in plain):
                    raise ValueError(f'Unsupported character: {char!r}')
                result += plain
            if char not in CHAR_CODES and not char.isspace():
                SUBSTITUTIONS[char] += 1
        return result
    # Control tokens are copied verbatim; only visible characters are normalized.
    return ''.join(part if TOKENS.fullmatch(part) else convert(re.match(r'[\s\S]*', part))
                   for part in re.split(r'(\{[^{}]+\})', value))


def text_width(value):
    total = 0
    position = 0
    for match in TOKENS.finditer(value):
        total += sum(EMERALD_WIDTHS[CHAR_CODES[c]] for c in value[position:match.start()])
        token = match.group()[1:-1]
        if token == 'PLAYER' or token == 'RIVAL':
            total += 42
        elif token.startswith(('STR_VAR_', 'B_BUFF', 'DYNAMIC')):
            total += 84
        elif token.startswith('B_'):
            total += 132 if 'TRAINER' in token else 96
        elif token in ('POKEBLOCK', 'POKEMON', 'PKMN'):
            total += 54
        elif token.endswith('ARROW'):
            total += 8
        position = match.end()
    total += sum(EMERALD_WIDTHS[CHAR_CODES[c]] for c in value[position:])
    return total


def wrap_paragraph(value):
    protected = TOKENS.sub(lambda m: m.group().replace(' ', '\x01'), value)
    lines, current = [], ''
    for word in protected.split():
        word = word.replace('\x01', ' ')
        trial = current + (' ' if current else '') + word
        if current and text_width(trial) > 200:
            lines.append(current)
            current = word
        else:
            current = trial
    if current:
        lines.append(current)
    # The normal message box has two rows; additional rows scroll with \l.
    return ''.join(line + (r'\n' if index == 0 else r'\l')
                   for index, line in enumerate(lines[:-1])) + (lines[-1] if lines else '')


def formatted(record, option):
    raw = option['raw']
    text = native_text(record['translated']).replace('\r', '')
    responses = record['sheet'] == 'Respostas'
    dialogue = not responses and (Path(record['file']).suffix in ('.inc', '.s')
                                  or '\\' in raw or len(text) > 60
                                  or text_width(' '.join(text.split())) > 200)
    if record['id'] == 'gText_YesNo':
        text = r'\n'.join(text.split())
    elif record['file'] == 'src/battle_message.c' or record['id'].startswith('gText_XNature'):
        # These screens expand variable names first and handle line breaks at runtime.
        text = r'\p'.join(' '.join(part.split()) for part in re.split(r'\n\s*\n', text))
    elif record['id'] == 'gText_GoBackPrevMenu':
        text = wrap_paragraph(text).replace(r'\l', r'\n')
        words = text.split()
        if text_width(text) > 96:
            middle = len(words) // 2 + 1
            text = ' '.join(words[:middle]) + r'\n' + ' '.join(words[middle:])
    elif dialogue:
        paragraphs = re.split(r'\n\s*\n', text)
        text = r'\p'.join(wrap_paragraph(part) for part in paragraphs)
    else:
        text = ' '.join(text.split())
    # Preserve spaces in fragments that are concatenated by the game's messages.
    if raw.startswith(' ') and not text.startswith(' '):
        text = ' ' + text
    if raw.endswith(' ') and not text.endswith(' '):
        text += ' '
    ending = re.search(r'((?:\\[nlp])*)(\$?)$', raw)
    if ending:
        text += ending[1] + ending[2]
    if collections.Counter(TOKENS.findall(text)) != collections.Counter(TOKENS.findall(raw)):
        raise ValueError(f'Control token mismatch: {record["id"]}')
    return text


def render_literal(value, assembly):
    chunks = [s for s in re.split(r'(?<=\\n)|(?<=\\l)|(?<=\\p)', value) if s]
    if assembly:
        return ''.join('\t.string "' + chunk + '"\n' for chunk in chunks)
    return '\n        '.join('"' + chunk + '"' for chunk in chunks)


def unquote(value):
    return value[1:-1].replace(r'\"', '"').replace(r"\'", "'")


def canonical(value):
    value = re.sub(r'\\[nlp]', ' ', value).replace('$', '')
    return ' '.join(value.split())


def candidates(source, assembly):
    result = []
    labels = list(re.finditer(r'(?m)^([A-Za-z_]\w*)::?\s*$', source)) if assembly else []
    label_offsets = [label.start() for label in labels]
    newlines = [m.start() for m in re.finditer('\n', source)]
    for m in (ASM if assembly else MACROS).finditer(source):
        if assembly:
            start, end = m.span()
            literals = m.group()
            label_index = bisect.bisect_right(label_offsets, start) - 1
            name = labels[label_index][1] if label_index >= 0 else ''
        else:
            start, end = m.span('literals')
            literals = m['literals']
            prefix = source[max(0, m.start() - 300):m.start()]
            declaration = re.search(r'(\w+)\s*\[[^\]]*\]\s*=\s*$', prefix)
            name = declaration[1] if declaration else ''
        raw = ''.join(unquote(x.group()) for x in LITERALS.finditer(literals))
        result.append(dict(start=start, end=end, name=name, raw=raw,
                           line=bisect.bisect_left(newlines, start) + 1))
    return result


def locate(record, options):
    if not record['id'].startswith('Texto:'):
        named = [x for x in options if x['name'] == record['id']]
        if len(named) == 1:
            return named[0]
    matches = [x for x in options if canonical(x['raw']) == canonical(record['original'])]
    if matches:
        distance = lambda x: abs(x['line'] - int(record['line']))
        matches.sort(key=distance)
        if len(matches) == 1 or distance(matches[0]) < distance(matches[1]):
            return matches[0]
    return None


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument('--apply', action='store_true')
    parser.add_argument('--refine', action='store_true', help='Reformat the imported text using its source snapshot.')
    args = parser.parse_args()
    records = json.loads((OUT / 'planilha.json').read_text(encoding='utf-8'))
    records = [record for record in records if is_dialogue(record)]
    groups = collections.defaultdict(list)
    for record in records:
        groups[record['file']].append(record)
    matched, unmatched, conflicts = [], [], []
    files = {}
    baseline = zipfile.ZipFile(OUT / 'source-before.zip') if args.refine else None
    for filename, rows in groups.items():
        source = (ROOT / filename).read_text(encoding='utf-8')
        assembly = Path(filename).suffix in ('.s', '.inc')
        if baseline and filename in baseline.namelist():
            original = baseline.read(filename).decode('utf-8')
            def mask_literals(text):
                for option in reversed(candidates(text, assembly)):
                    text = text[:option['start']] + '<TEXT>' + text[option['end']:]
                return text
            if mask_literals(source) != mask_literals(original):
                raise ValueError(f'Non-text changes since import: {filename}')
            source = original
        options = candidates(source, assembly)
        used = {}
        for row in rows:
            option = locate(row, options)
            if option is None:
                unmatched.append(row)
                continue
            key = option['start']
            if key in used:
                conflicts.append(dict(record=row, previous=used[key]))
                continue
            used[key] = row
            matched.append(dict(record=row, target=option))
        files[filename] = source
    report = dict(total=len(records), matched=len(matched), unmatched=unmatched, conflicts=conflicts)
    (OUT / 'mapping-report.json').write_text(json.dumps(report, ensure_ascii=False, indent=2), encoding='utf-8')
    (OUT / 'matched.json').write_text(json.dumps(matched, ensure_ascii=False, indent=2), encoding='utf-8')
    print(json.dumps(dict(total=len(records), matched=len(matched), unmatched=len(unmatched), conflicts=len(conflicts))))
    if args.apply:
        if unmatched or conflicts:
            raise SystemExit('Unresolved mapping; no files changed.')
        replacements = collections.defaultdict(list)
        for item in matched:
            row, option = item['record'], item['target']
            value = formatted(row, option)
            if value == option['raw']:
                continue
            assembly = Path(row['file']).suffix in ('.inc', '.s')
            replacements[row['file']].append((option['start'], option['end'], render_literal(value, assembly)))
        backup = OUT / 'source-before.zip'
        if not backup.exists():
            with zipfile.ZipFile(backup, 'w', zipfile.ZIP_DEFLATED) as archive:
                for filename in replacements:
                    archive.writestr(filename, files[filename])
        for filename, changes in replacements.items():
            source = files[filename]
            for start, end, value in sorted(changes, reverse=True):
                source = source[:start] + value + source[end:]
            if filename == 'src/strings.c':
                for label, caption in (('gText_Confirm3', 'Sim'), ('gText_Cancel4', 'Nao')):
                    source = re.sub(r'(' + label + r'\[\]\s*=\s*_\()[^;]*?(\);)',
                                    lambda match: match[1] + '"' + caption + '"' + match[2], source)
            for attempt in range(4):
                try:
                    (ROOT / filename).write_text(source, encoding='utf-8')
                    break
                except OSError as error:
                    if error.errno not in (13, 22) or attempt == 3:
                        raise
                    time.sleep(0.2)
        report.update(applied=sum(map(len, replacements.values())), files=len(replacements), substitutions=dict(SUBSTITUTIONS))
        (OUT / 'application-report.json').write_text(json.dumps(report, ensure_ascii=False, indent=2), encoding='utf-8')
        print(json.dumps({key: report[key] for key in ('applied', 'files', 'substitutions')}, ensure_ascii=True))


if __name__ == '__main__':
    main()
