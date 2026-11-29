#include "global.h"

// sAppealResultTexts
extern const u8 gText_JudgeLookedAtMonExpectantly[];
extern const u8 gText_AppealComboWentOverWell[];
extern const u8 gText_AppealComboWentOverVeryWell[];
extern const u8 gText_AppealComboWentOverExcellently[];

static const u8 *const sAppealResultTexts[] =
{
    [CONTEST_STRING_MORE_CONSCIOUS]            = COMPOUND_STRING("Ficou mais atento aos outros Pokémon.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_NO_APPEAL]                 = COMPOUND_STRING("{STR_VAR_1} não poderá se\n"
        "apresentar depois.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_SETTLE_DOWN]               = COMPOUND_STRING("Se acalmou um pouquinho.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_OBLIVIOUS_TO_OTHERS]       = COMPOUND_STRING("Deixou de ligar pros outros Pokémon.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_LESS_AWARE]                = COMPOUND_STRING("Ficou menos atento aos outros\n"
        "Pokémon.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_STOPPED_CARING]            = COMPOUND_STRING("Parou de ligar pros outros Pokémon.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_STARTLE_ATTEMPT]           = COMPOUND_STRING("Tentou assustar os outros Pokémon.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_DAZZLE_ATTEMPT]            = COMPOUND_STRING("Tentou impressionar os outros.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_JUDGE_LOOK_AWAY2]          = COMPOUND_STRING("O juiz desviou o olhar de\n"
        "{STR_VAR_1}.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_UNNERVE_ATTEMPT]           = COMPOUND_STRING("Tentou deixar o próximo Pokémon\n"
        "nervoso.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_NERVOUS]                   = COMPOUND_STRING("{STR_VAR_1} ficou nervoso.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_UNNERVE_WAITING]           = COMPOUND_STRING("Tentou deixar os Pokémon na fila\n"
        "nervosos.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_TAUNT_WELL]                = COMPOUND_STRING("Provocou os Pokémon que estavam indo\n"
        "bem.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_REGAINED_FORM]             = COMPOUND_STRING("{STR_VAR_1} se recuperou.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_JAM_WELL]                  = COMPOUND_STRING("Tentou atrapalhar quem estava indo\n"
        "bem.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_HUSTLE_STANDOUT]           = COMPOUND_STRING("{STR_VAR_1} se destacou ainda\n"
        "mais.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_WORK_HARD_UNNOTICED]       = COMPOUND_STRING("{STR_VAR_1} se esforçou sem\n"
        "chamar atençao.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_WORK_BEFORE]               = COMPOUND_STRING("Foi tao bem quanto os Pokémon\n"
        "anteriores.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_APPEAL_NOT_WELL]           = COMPOUND_STRING("{STR_VAR_1} não se apresentou\n"
        "bem.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_WORK_PRECEDING]            = COMPOUND_STRING("Foi tao bem quanto o Pokémon\n"
        "anterior.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_APPEAL_NOT_WELL2]          = COMPOUND_STRING("{STR_VAR_1} não se apresentou\n"
        "bem.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_APPEAL_NOT_SHOWN_WELL]     = COMPOUND_STRING("{STR_VAR_1} não se apresentou\n"
        "bem.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_APPEAL_SLIGHTLY_WELL]      = COMPOUND_STRING("{STR_VAR_1} até que foi bem.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_APPEAL_PRETTY_WELL]        = COMPOUND_STRING("{STR_VAR_1} se apresentou bem.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_APPEAL_EXCELLENTLY]        = COMPOUND_STRING("{STR_VAR_1} arrasou na\n"
        "apresentaçao!{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_APPEAL_DUD]                = COMPOUND_STRING("{STR_VAR_1} foi um desastre.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_APPEAL_NOT_VERY_WELL]      = COMPOUND_STRING("{STR_VAR_1} não foi muito bem.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_APPEAL_SLIGHTLY_WELL2]     = COMPOUND_STRING("{STR_VAR_1} até que foi bem.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_APPEAL_PRETTY_WELL2]       = COMPOUND_STRING("{STR_VAR_1} se apresentou bem.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_APPEAL_VERY_WELL]          = COMPOUND_STRING("{STR_VAR_1} se apresentou muito\n"
        "bem.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_APPEAL_EXCELLENTLY2]       = COMPOUND_STRING("{STR_VAR_1} arrasou na\n"
        "apresentaçao!{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_SAME_TYPE_GOOD]            = COMPOUND_STRING("Mesmo tipo do Pokémon anterior! Boa!{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_DIFF_TYPE_GOOD]            = COMPOUND_STRING("Tipo diferente do anterior! Boa!{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_STOOD_OUT_AS_MUCH]         = COMPOUND_STRING("Se destacou mais que o Pokémon\n"
        "anterior.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_NOT_AS_WELL]               = COMPOUND_STRING("Nao foi tao bem quanto o anterior.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_CONDITION_ROSE]            = COMPOUND_STRING("{STR_VAR_1} ficou melhor que o\n"
        "normal.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_HOT_STATUS]                = COMPOUND_STRING("{STR_VAR_1} estava em ótima\n"
        "forma e arrasou!{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_MOVE_UP_LINE]              = COMPOUND_STRING("Vai se apresentar antes na próxima\n"
        "rodada.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_MOVE_BACK_LINE]            = COMPOUND_STRING("Vai se apresentar depois na próxima\n"
        "rodada.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_SCRAMBLE_ORDER]            = COMPOUND_STRING("Mudou a ordem da próxima rodada.{PAUSE 15}{PAUSE 15}{PAUSE 15}{PAUSE 15}"),
    [CONTEST_STRING_JUDGE_EXPECTANTLY2]        = gText_JudgeLookedAtMonExpectantly,
    [CONTEST_STRING_WENT_OVER_WELL]            = gText_AppealComboWentOverWell,
    [CONTEST_STRING_WENT_OVER_VERY_WELL]       = gText_AppealComboWentOverVeryWell,
    [CONTEST_STRING_APPEAL_COMBO_EXCELLENTLY]  = gText_AppealComboWentOverExcellently,
    [CONTEST_STRING_AVERT_GAZE]                = COMPOUND_STRING("{STR_VAR_1} conseguiu desviar o\n"
        "olhar.{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}"),
    [CONTEST_STRING_AVOID_SEEING]              = COMPOUND_STRING("{STR_VAR_1} conseguiu evitar\n"
        "olhar.{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}"),
    [CONTEST_STRING_NOT_FAZED]                 = COMPOUND_STRING("{STR_VAR_1} não se abala com isso.{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}"),
    [CONTEST_STRING_LITTLE_DISTRACTED]         = COMPOUND_STRING("{STR_VAR_1} se distraiu um pouco.{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}"),
    [CONTEST_STRING_ATTEMPT_STARTLE]           = COMPOUND_STRING("Tentou assustar os outros Pokémon.{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}"),
    [CONTEST_STRING_LOOKED_DOWN]               = COMPOUND_STRING("{STR_VAR_1} se distraiu e olhou\n"
        "pra baixo.{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}"),
    [CONTEST_STRING_TURNED_BACK]               = COMPOUND_STRING("{STR_VAR_1} se distraiu e olhou\n"
        "pra trás.{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}"),
    [CONTEST_STRING_UTTER_CRY]                 = COMPOUND_STRING("{STR_VAR_1} acabou soltando um\n"
        "grito.{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}"),
    [CONTEST_STRING_LEAPT_UP]                  = COMPOUND_STRING("{STR_VAR_1} acabou dando um pulo.{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}"),
    [CONTEST_STRING_TRIPPED_OVER]              = COMPOUND_STRING("{STR_VAR_1} se distraiu e\n"
        "tropeçou.{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}"),
    [CONTEST_STRING_MESSED_UP2]                = COMPOUND_STRING("Mas acabou se atrapalhando.{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}"),
    [CONTEST_STRING_FAILED_TARGET_NERVOUS]     = COMPOUND_STRING("Mas não deixou o alvo nervoso.{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}"),
    [CONTEST_STRING_FAILED_ANYONE_NERVOUS]     = COMPOUND_STRING("Mas não deixou ninguém nervoso.{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}"),
    [CONTEST_STRING_IGNORED]                   = COMPOUND_STRING("Mas ninguém ligou…{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}"),
    [CONTEST_STRING_NO_CONDITION_IMPROVE]      = COMPOUND_STRING("Mas não conseguiu melhorar…{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}"),
    [CONTEST_STRING_BAD_CONDITION_WEAK_APPEAL] = COMPOUND_STRING("Nao estava bem e se apresentou mal.{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}"),
    [CONTEST_STRING_UNAFFECTED]                = COMPOUND_STRING("{STR_VAR_1} não foi afetado.{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}"),
    [CONTEST_STRING_ATTRACTED_ATTENTION]       = COMPOUND_STRING("Chamou a atençao do público.{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}{PAUSE 0x0F}")
};
