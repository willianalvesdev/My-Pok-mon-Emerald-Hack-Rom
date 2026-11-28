"""Check the actual fossil event's item transaction and delivery branches."""
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
PREFIX = 'RustboroCity_DevonCorp_2F_'
source = (ROOT / 'data/maps/RustboroCity_DevonCorp_2F/scripts.inc').read_text(encoding='utf8')
lines, labels = [], {}
for line in source.splitlines():
    if line.startswith(PREFIX) and line.endswith('::'):
        labels[line[:-2]] = len(lines)
    elif line.startswith('\t'):
        lines.append(line.strip())

pairs = [('CLAW_FOSSIL', 'ANORITH'), ('ROOT_FOSSIL', 'LILEEP'),
         ('HELIX_FOSSIL', 'OMANYTE'), ('DOME_FOSSIL', 'KABUTO'),
         ('OLD_AMBER', 'AERODACTYL'), ('SKULL_FOSSIL', 'CRANIDOS'),
         ('ARMOR_FOSSIL', 'SHIELDON')]
constants = {'TRUE': 1, 'FALSE': 0, 'YES': 1, 'NO': 0,
             'MON_GIVEN_TO_PARTY': 0, 'MON_GIVEN_TO_PC': 1}

def run(bag, choice=0, accept=1, destination=0, nickname=0, state=None):
    bag = bag.copy()
    state = dict(state or {'VAR_FOSSIL_RESURRECTION_STATE': 0})
    stack, given, messages = [], [], []
    pc = labels[PREFIX + 'EventScript_FossilScientist']
    def value(v):
        return state.get(v, constants.get(v, int(v) if v.isdecimal() else v))
    for _ in range(250):
        instruction = lines[pc]; pc += 1
        op, _, text = instruction.partition(' ')
        args = [a.strip() for a in text.split(',')]
        target = None
        if op in ('setvar', 'copyvar'): state[args[0]] = value(args[1])
        elif op in ('checkitem', 'removeitem'):
            item = value(args[0]); state['VAR_RESULT'] = int(bag.get(item, 0) > 0)
            if op == 'removeitem' and state['VAR_RESULT']: bag[item] -= 1
        elif op == 'msgbox':
            messages.append(args[0])
            if args[-1] == 'MSGBOX_YESNO':
                state['VAR_RESULT'] = nickname if args[0] == 'gText_NicknameThisPokemon' else accept
        elif op == 'multichoice': state['VAR_RESULT'] = choice
        elif op == 'switch': switch = value(args[0])
        elif op == 'case' and switch == value(args[0]): target = args[1]
        elif op == 'goto': target = args[0]
        elif op == 'goto_if_eq' and value(args[0]) == value(args[1]): target = args[2]
        elif op == 'givemon':
            state['VAR_RESULT'] = destination
            if destination != 2: given.append((value(args[0]), value(args[1])))
        elif op == 'call':
            if args[0] in labels: stack.append(pc); target = args[0]
        elif op == 'call_if_eq' and value(args[0]) == value(args[1]):
            if args[2] in labels: stack.append(pc); target = args[2]
        elif op == 'return': pc = stack.pop()
        elif op == 'end': return bag, state, given, messages
        if target:
            if target == 'Common_EventScript_NoMoreRoomForPokemon': return bag, state, given, messages
            pc = labels[target]
    raise AssertionError('Fossil event did not finish')

for choice, (item, species) in enumerate(pairs):
    bag, state, given, _ = run({'ITEM_' + item: 1}, choice)
    assert bag['ITEM_' + item] == 0 and not given
    assert state['VAR_FOSSIL_RESURRECTION_STATE'] == 1
    assert state['VAR_WHICH_FOSSIL_REVIVED'] == 'SPECIES_' + species
    state['VAR_FOSSIL_RESURRECTION_STATE'] = 2
    for destination in (0, 1, 2):
        for nickname in (0, 1):
            _, after, given, _ = run({}, destination=destination, nickname=nickname, state=state)
            assert given == ([] if destination == 2 else [('SPECIES_' + species, 20)])
            assert after['VAR_FOSSIL_RESURRECTION_STATE'] == (2 if destination == 2 else 0)
for choice in (7, 127, 255):
    bag, state, given, _ = run({'ITEM_ROOT_FOSSIL': 1}, choice)
    assert bag['ITEM_ROOT_FOSSIL'] == 1 and not given and state['VAR_FOSSIL_RESURRECTION_STATE'] == 0
bag, state, given, messages = run({'ITEM_ROOT_FOSSIL': 1}, 0)
assert bag['ITEM_ROOT_FOSSIL'] == 1 and not given and state['VAR_FOSSIL_RESURRECTION_STATE'] == 0
assert PREFIX + 'Text_MissingFossil' in messages
bag, state, given, _ = run({'ITEM_ROOT_FOSSIL': 1}, accept=0)
assert bag['ITEM_ROOT_FOSSIL'] == 1 and not given and state['VAR_FOSSIL_RESURRECTION_STATE'] == 0
print('OK: 7 fossils; party/PC/full storage; nickname; cancellation; missing item; refusal.')
