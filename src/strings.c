#include "global.h"
#include "strings.h"
#include "battle_pyramid_bag.h"
#include "item_menu.h"

ALIGNED(4)
const u8 gText_ExpandedPlaceholder_Empty[] = _("");
const u8 gText_ExpandedPlaceholder_Kun[] = _("");
const u8 gText_ExpandedPlaceholder_Chan[] = _("");
const u8 gText_ExpandedPlaceholder_Sapphire[] = _("SAPPHIRE");
const u8 gText_ExpandedPlaceholder_Ruby[] = _("RUBY");
const u8 gText_ExpandedPlaceholder_Emerald[] = _("EMERALD");
const u8 gText_ExpandedPlaceholder_Aqua[] = _("AQUA");
const u8 gText_ExpandedPlaceholder_Magma[] = _("MAGMA");
const u8 gText_ExpandedPlaceholder_Archie[] = _("ARCHIE");
const u8 gText_ExpandedPlaceholder_Maxie[] = _("MAXIE");
const u8 gText_ExpandedPlaceholder_Kyogre[] = _("KYOGRE");
const u8 gText_ExpandedPlaceholder_Groudon[] = _("GROUDON");
const u8 gText_ExpandedPlaceholder_Brendan[] = _("BRENDAN");
const u8 gText_ExpandedPlaceholder_May[] = _("MAY");
const u8 gText_ExpandedPlaceholder_Red[] = _("RED");
const u8 gText_ExpandedPlaceholder_Green[] = _("GREEN");
const u8 gText_EggNickname[POKEMON_NAME_LENGTH + 1] = _("OVO");
const u8 gText_Pokemon[POKEMON_NAME_LENGTH + 1] = _("POKéMON");
const u8 gText_Player[] = _("JOGADOR"); // Unused
const u8 gText_Pokedex[] = _("POKéDEX"); // Unused
const u8 gText_Time[] = _("TEMPO");
const u8 gText_Badges[] = _("MEDALHAS"); // Unused
const u8 gText_AButton[] = _("Botão A"); // Unused
const u8 gText_BButton[] = _("Botão B"); // Unused
const u8 gText_RButton[] = _("Botão R"); // Unused
const u8 gText_LButton[] = _("Botão L"); // Unused
const u8 gText_Start[] = _("INICIAR"); // Unused
const u8 gText_Select[] = _("SELECION"); // Unused
const u8 gText_ControlPad[] = _("+ Direcional"); // Unused
const u8 gText_LButtonRButton[] = _("Botão L Botão R"); // Unused
const u8 gText_Controls[] = _("CONTROLE"); // Unused
ALIGNED(4) const u8 gText_PickOk[] = _("{DPAD_UPDOWN}ESC. {A_BUTTON}OK"); // Unused
ALIGNED(4) const u8 gText_Next[] = _("{A_BUTTON}PRÓX.");
ALIGNED(4) const u8 gText_NextBack[] = _("{A_BUTTON}PRÓX. {B_BUTTON}SAIR");
ALIGNED(4) const u8 gText_PickNextCancel[] = _("{DPAD_UPDOWN}ESC. {A_BUTTON}PRÓX. {B_BUTTON}SAIR");
ALIGNED(4) const u8 gText_PickCancel[] = _("{DPAD_UPDOWN}ESC. {A_BUTTON}{B_BUTTON}SAIR");
ALIGNED(4) const u8 gText_AButtonExit[] = _("{A_BUTTON}SAIR");
const u8 gText_Boy[] = _("MENINO");
const u8 gText_Girl[] = _("MENINA");
const u8 gText_ThisIsAPokemon[] = _("Esse aqui é um Pokémon.{PAUSE 96}\p");
const u8 gText_5MarksPokemon[] = _("????? POKéMON");
const u8 gText_CryOf[] = _("GRITO DE");
const u8 gText_SizeComparedTo[] = _("COMP. ALTURA COM ");
const u8 gText_SelectorArrow[] = _("▶");
const u8 gText_EmptySpace[] = _(" "); // Unused
const u8 gText_WelcomeToHOF[] = _("Bem-vindo ao Hall da fama!");
const u8 gText_HOFDexRating[] = _("Pokémon vistos: {STR_VAR_1}!\n"
        "Capturados: {STR_VAR_2}!\p"
        "Avaliação da Pokédex!\p"
        "PROF. BIRCH: Vamos ver…\p");
const u8 gText_HOFDexSaving[] = _("SALVANDO... NÃO DESLIGUE O JOGO.");
const u8 gText_HOFCorrupted[] = _("Os dados do Hall da fama estão");
const u8 gText_HOFNumber[] = _("Hall da fama N. {STR_VAR_1}");
const u8 gText_LeagueChamp[] = _("CAMPEÃO DA LIGA! PARABÉNS!");
const u8 gText_Number[] = _("N. ");
const u8 gText_Level[] = _("NV. ");
const u8 gText_IdNumberSlash[] = _("N. ID /"); // Unused
const u8 gText_Name[] = _("NOME");
const u8 gText_IDNumber[] = _("N. ID");
const u8 gText_BirchInTrouble[] = _("O Prof. Birch está em perigo!\n"
        "Solte um Pokémon e salve ele!");
const u8 gText_ConfirmStarterChoice[] = _("Quer escolher esse Pokémon?");
const u8 gText_Pokemon4[] = _("POKéMON"); // Unused
const u8 gText_FlyToWhere[] = _("Usar Fly para");
const u8 gMenuText_Use[] = _("USAR");
const u8 gMenuText_Toss[] = _("JOGAR");
const u8 gMenuText_Register[] = _("REGISTRA");
const u8 gMenuText_Give[] = _("DAR");
const u8 gMenuText_Confirm[] = _("Confirma");
const u8 gText_Cancel[] = _("Voltar");
const u8 gText_Cancel2[] = _("Voltar");
const u8 gText_EmptyString2[] = _("");
const u8 gText_None[] = _("NONE");
const u8 gText_FiveMarks[] = _("?????");
const u8 gText_Slash[] = _("/");
const u8 gText_OneDash[] = _("-");
const u8 gText_TwoDashes[] = _("--");
const u8 gText_ThreeDashes[] = _("---");
const u8 gText_MaleSymbol[] = _("♂");
const u8 gText_FemaleSymbol[] = _("♀");
const u8 gText_LevelSymbol[] = _("{LV}");
const u8 gText_NumberClear01[] = _("{NO}{CLEAR 1}");
const u8 gText_RightArrow[] = _("{RIGHT_ARROW}"); // Unused
const u8 gText_IDNumber2[] = _("{ID}{NO}");
const u8 gText_Space[] = _(" ");
const u8 gText_SelectorArrow2[] = _("▶");
const u8 gText_GoBackPrevMenu[] = _("Voltar ao menu anterior.");
const u8 gText_WhatWouldYouLike[] = _("Oque quer fazer?");
const u8 gMenuText_Give2[] = _("DAR");
const u8 gText_xVar1[] = _("×{STR_VAR_1}");
const u8 gText_Berry2[] = _(" FRUTA"); // Unused
const u8 gText_Coins[] = _("{STR_VAR_1} MOEDAS");
const u8 gText_CloseBag[] = _("FECHAR");
const u8 gText_Var1IsSelected[] = _("Selecionou\n"
        "{STR_VAR_1}");
const u8 gText_CantWriteMail[] = _("Não pode escrever uma carta aqui.");
const u8 gText_NoPokemon[] = _("Não há Pokémon.");
const u8 gText_MoveVar1Where[] = _("Mover {STR_VAR_1} para onde?");
const u8 gText_Var1CantBeHeld[] = _("Não pode equipar {STR_VAR_1}.");
const u8 gText_TossHowManyVar1s[] = _("Quantos jogar fora?\n"
        "{STR_VAR_1}");
const u8 gText_ThrewAwayVar2Var1s[] = _("Jogou fora {STR_VAR_2}\n"
        "{STR_VAR_1}.");
const u8 gText_ConfirmTossItems[] = _("Jogar fora x{STR_VAR_2}\n"
        "{STR_VAR_1}?");
const u8 gText_DadsAdvice[] = _("Conselho do pai... {PLAYER}, tudo\n"
        "tem sua hora e seu lugar!{PAUSE_UNTIL_PRESS}");
const u8 gText_PlayerUsedVar2[] = _("{PLAYER} usou {STR_VAR_2}.{PAUSE_UNTIL_PRESS}");
const u8 gText_RepelEffectsLingered[] = _("Mas o efeito de um Repel ainda está\n"
        "ativo.{PAUSE_UNTIL_PRESS}");
const u8 gText_LureEffectsLingered[] = _("Mas o efeito de um Lure ainda está\n"
        "ativo.{PAUSE_UNTIL_PRESS}");
const u8 gText_BoxFull[] = _("A Box está cheia.{PAUSE_UNTIL_PRESS}");
const u8 gText_TheField[] = _("o campo");
const u8 gText_TheBattle[] = _("a batalha");
const u8 gText_ThePokemonList[] = _("a LISTA POKéMON");
const u8 gText_TheShop[] = _("a loja");
const u8 gText_ThePC[] = _("o PC");

const u8 *const gBagMenu_ReturnToStrings[] =
{
    [ITEMMENULOCATION_FIELD]               = gText_TheField,
    [ITEMMENULOCATION_BATTLE]              = gText_TheBattle,
    [ITEMMENULOCATION_PARTY]               = gText_ThePokemonList,
    [ITEMMENULOCATION_SHOP]                = gText_TheShop,
    [ITEMMENULOCATION_BERRY_TREE]          = gText_TheField,
    [ITEMMENULOCATION_BERRY_BLENDER_CRUSH] = gText_TheField,
    [ITEMMENULOCATION_ITEMPC]              = gText_ThePC,
    [ITEMMENULOCATION_FAVOR_LADY]          = gText_TheField,
    [ITEMMENULOCATION_QUIZ_LADY]           = gText_TheField,
    [ITEMMENULOCATION_APPRENTICE]          = gText_TheField,
    [ITEMMENULOCATION_WALLY]               = gText_TheBattle,
    [ITEMMENULOCATION_PCBOX]               = gText_ThePC,
    [ITEMMENULOCATION_BERRY_TREE_MULCH]    = gText_TheField,
    [ITEMMENULOCATION_TM_REPAIR]           = gText_TheField,
};

const u8 *const gPyramidBagMenu_ReturnToStrings[] =
{
    [PYRAMIDBAG_LOC_FIELD]       = gText_TheField,
    [PYRAMIDBAG_LOC_BATTLE]      = gText_TheBattle,
    [PYRAMIDBAG_LOC_PARTY]       = gText_ThePokemonList,
    [PYRAMIDBAG_LOC_CHOOSE_TOSS] = gText_TheField
};

const u8 gText_ReturnToVar1[] = _("Retorna\n"
        "{STR_VAR_1}.");

const u8 *const gPocketNamesStringsTable[] =
{
    [POCKET_ITEMS]      = COMPOUND_STRING("ITENS"),
    [POCKET_POKE_BALLS] = COMPOUND_STRING("POKéBOLAS"),
    [POCKET_TM_HM]      = COMPOUND_STRING("TMs"),
    [POCKET_HMS]        = COMPOUND_STRING("HMs"),
    [POCKET_BERRIES]    = COMPOUND_STRING("FRUTAS"),
    [POCKET_KEY_ITEMS]  = COMPOUND_STRING("OBJ.CHAVE")
};

const u8 gText_NumberItem_TMBerry[] = _("{NO}{STR_VAR_1}{CLEAR 3}{STR_VAR_2}");
const u8 gText_NumberItem_HM[] = _("{CLEAR_TO 17}{STR_VAR_1}{CLEAR 5}{STR_VAR_2}");

const u8 gText_ShopBuy[] = _("COMPRAR");
const u8 gText_ShopSell[] = _("VENDER");
const u8 gText_ShopQuit[] = _("SAIR");
const u8 gText_ThatItemIsSoldOut[] = _("Desculpa, esse item esgotou.{PAUSE_UNTIL_PRESS}");
const u8 gText_SoldOut[] = _("ESGOTADO");
const u8 gText_InBagVar1[] = _("BOLSA: {STR_VAR_1}");
const u8 gText_QuitShopping[] = _("Sair shopping.");
const u8 gText_Var1CertainlyHowMany[] = _("{STR_VAR_1}? Claro. Quantos\n"
        "quer?");
const u8 gText_Var1CertainlyHowMany2[] = _("{STR_VAR_1}? Claro. Quantos\n"
        "quer?");
const u8 gText_Var1AndYouWantedVar2[] = _("{STR_VAR_1}? Você quer\n"
        "{STR_VAR_2}? Fica\l"
        "¥{STR_VAR_3}.");
const u8 gText_Var1IsItThatllBeVar2[] = _("{STR_VAR_1}, certo? Fica\n"
        "¥{STR_VAR_2}. Vai querer?");
const u8 gText_YouWantedVar1ThatllBeVar2[] = _("Você quer {STR_VAR_1}? Fica\n"
        "¥{STR_VAR_2}. Tudo bem?");
const u8 gText_HereYouGoThankYou[] = _("Aqui está! Muito obrigado.");
const u8 gText_ThankYouIllSendItHome[] = _("Obrigado! Vou mandar pro PC da sua\n"
        "casa.");
const u8 gText_ThanksIllSendItHome[] = _("Valeu! Vou mandar pro seu PC em\n"
        "casa.");
const u8 gText_YouDontHaveMoney[] = _("Você não tem dinheiro suficiente.{PAUSE_UNTIL_PRESS}");
const u8 gText_NoMoreRoomForThis[] = _("Não há mais espaço para esse item.{PAUSE_UNTIL_PRESS}");
const u8 gText_SpaceForVar1Full[] = _("O espaço para {STR_VAR_1} está{PAUSE_UNTIL_PRESS}");
const u8 gText_AnythingElseICanHelp[] = _("Posso ajudar com mais alguma\n"
        "coisa?");
const u8 gText_CanIHelpWithAnythingElse[] = _("Quer mais alguma coisa?");
const u8 gText_ThrowInPremierBall[] = _("Vai uma Premier Ball de brinde.{PAUSE_UNTIL_PRESS}");
const u8 gText_ThrowInPremierBalls[] = _("Vão {STR_VAR_1} Premier Balls\n"
        "de brinde.{PAUSE_UNTIL_PRESS}");
const u8 gText_CantBuyKeyItem[] = _("{STR_VAR_2}? Ah, não. Não\n"
        "posso comprar isso.{PAUSE_UNTIL_PRESS}");
const u8 gText_HowManyToSell[] = _("{STR_VAR_2}? Quantos quer\n"
        "vender?");
const u8 gText_ICanPayVar1[] = _("Posso pagar ¥{STR_VAR_1}. Tudo\n"
        "bem?");
const u8 gText_TurnedOverVar1ForVar2[] = _("Entregou {STR_VAR_2} e recebeu\n"
        "¥{STR_VAR_1}.");
const u8 gText_PokedollarVar1[] = _("¥{STR_VAR_1}");
const u8 gText_HP3[] = _("HP");
const u8 gText_SpAtk3[] = _("SP.ATQ");
const u8 gText_SpDef3[] = _("SP.DEF");
const u8 gText_WontHaveEffect[] = _("Não terá efeito.{PAUSE_UNTIL_PRESS}");
const u8 gText_NextFusionMon[] = _("Escolha o {PKMN} para a");
const u8 gText_CantBeUsedOnPkmn[] = _("Não pode usar isso nesse Pokémon.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnCantSwitchOut[] = _("Não pode trocar {STR_VAR_1}!{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnAlreadyInBattle[] = _("{STR_VAR_1} já está na batalha!{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnAlreadySelected[] = _("{STR_VAR_1} já foi escolhido.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnHasNoEnergy[] = _("{STR_VAR_1} não tem mais energia\n"
        "para batalhar!{PAUSE_UNTIL_PRESS}");
const u8 gText_CantSwitchWithAlly[] = _("Não pode trocar o Pokémon de\n"
        "{STR_VAR_1} por um dos seus!{PAUSE_UNTIL_PRESS}");
const u8 gText_EggCantBattle[] = _("Ovo não pode batalhar!{PAUSE_UNTIL_PRESS}");
const u8 gText_CantUseUntilNewBadge[] = _("Precisa de uma nova insígnia para\n"
        "usar isso.{PAUSE_UNTIL_PRESS}");
const u8 gText_NoMoreThanVar1Pkmn[] = _("Só podem entrar até {STR_VAR_1}\n"
        "Pokémon.{PAUSE_UNTIL_PRESS}");
const u8 gText_SendMailToPC[] = _("Enviar a carta removida para seu PC?");
const u8 gText_MailSentToPC[] = _("A carta foi enviada para seu PC.{PAUSE_UNTIL_PRESS}");
const u8 gText_PCMailboxFull[] = _("A caixa de correio do PC está cheia.{PAUSE_UNTIL_PRESS}");
const u8 gText_MailMessageWillBeLost[] = _("Se tirar a carta, a mensagem será\n"
        "perdida. Tudo bem?");
const u8 gText_RemoveMailBeforeItem[] = _("Tire a carta antes de equipar um item.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnWasGivenItem[] = _("{STR_VAR_1} recebeu\n"
        "{STR_VAR_2} para segurar.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnAlreadyHoldingItemSwitch[] = _("{STR_VAR_1} já está segurando {STR_VAR_2}\n"
        "Quer trocar os dois itens?");
const u8 gText_PkmnNotHolding[] = _("{STR_VAR_1} não está segurando\n"
        "nada.{PAUSE_UNTIL_PRESS}");
const u8 gText_ReceivedItemFromPkmn[] = _("Recebeu {STR_VAR_2} de\n"
        "{STR_VAR_1}.{PAUSE_UNTIL_PRESS}");
const u8 gText_MailTakenFromPkmn[] = _("A carta foi retirada do Pokémon.{PAUSE_UNTIL_PRESS}");
const u8 gText_SwitchedPkmnItem[] = _("{STR_VAR_2} foi retirado e\n"
        "substituído por {STR_VAR_1}.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnHoldingItemCantHoldMail[] = _("Esse Pokémon está segurando um item.\n"
        "Não pode segurar uma carta.{PAUSE_UNTIL_PRESS}");
const u8 gText_MailTransferredFromMailbox[] = _("A carta foi retirada da caixa de\n"
        "correio.{PAUSE_UNTIL_PRESS}");
const u8 gText_BagFullCouldNotRemoveItem[] = _("A bolsa está cheia. Não foi possível\n"
        "retirar o item do Pokémon.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnLearnedMove3[] = _("{STR_VAR_1} aprendeu\n"
        "{STR_VAR_2}!");
const u8 gText_PkmnLearnedMove4[] = _("{STR_VAR_1} aprendeu\n"
        "{STR_VAR_2}!{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnCantLearnMove[] = _("{STR_VAR_1} não é compatível com {STR_VAR_2}\n"
        "Não pode aprender {STR_VAR_2}.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnNeedsToReplaceMove[] = _("{STR_VAR_1} quer aprender\n"
        "{STR_VAR_2}.\p"
        "Mas {STR_VAR_1} já\n"
        "sabe quatro golpes.\p"
        "Esquecer um golpe pra\n"
        "aprender {STR_VAR_2}?");
const u8 gText_StopLearningMove2[] = _("Desistir de ensinar {STR_VAR_2}?");
const u8 gText_MoveNotLearned[] = _("{STR_VAR_1} não aprendeu\n"
        "{STR_VAR_2}.{PAUSE_UNTIL_PRESS}");
const u8 gText_WhichMoveToForget[] = _("Qual golpe quer esquecer?{PAUSE_UNTIL_PRESS}");
const u8 gText_12PoofForgotMove[] = _("1, {PAUSE 15}2, e{PAUSE 15}... {PAUSE 15}... {PAUSE 15}... {PAUSE 15}{PLAY_SE SE_BALL_BOUNCE_1}Puf!\n"
        "{STR_VAR_1} esqueceu como usar {STR_VAR_2}\n"
        "E...{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnAlreadyKnows[] = _("{STR_VAR_1} já sabe\n"
        "{STR_VAR_2}.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnHPRestoredByVar2[] = _("{STR_VAR_1} recuperou\n"
        "{STR_VAR_2} pontos de HP.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnCuredOfPoison[] = _("O veneno de {STR_VAR_1} foi\n"
        "curado.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnCuredOfParalysis[] = _("A paralisia de {STR_VAR_1} foi\n"
        "curada.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnWokeUp2[] = _("{STR_VAR_1} acordou.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnBurnHealed[] = _("A queimadura de {STR_VAR_1} foi{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnFrostbiteHealed[] = _("{STR_VAR_1} se curou do frio.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnThawedOut[] = _("{STR_VAR_1} descongelou.{PAUSE_UNTIL_PRESS}");
const u8 gText_PPWasRestored[] = _("PP restaurado.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnRegainhedHealth[] = _("{STR_VAR_1} recuperou HP.{PAUSE_UNTIL_PRESS}"); // Unused
const u8 gText_PkmnBecameHealthy[] = _("{STR_VAR_1} ficou saudável.{PAUSE_UNTIL_PRESS}");
const u8 gText_MovesPPIncreased[] = _("{STR_VAR_1} aumentou PP.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnElevatedToLvVar2[] = _("{STR_VAR_1} subiu para o nível\n"
        "{STR_VAR_2}.");
const u8 gText_PkmnGainedExp[] = _("{STR_VAR_1}: +{STR_VAR_2}{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnGainedExpAndElevatedToLvVar3[] = _("{STR_VAR_1}: +{STR_VAR_2} Ex\n"
        "Subiu ao nível {STR_VAR_3}!");
const u8 gText_PkmnBaseVar2StatIncreased[] = _("O atributo base {STR_VAR_2} de\n"
        "{STR_VAR_1} aumentou.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnFriendlyBaseVar2Fell[] = _("{STR_VAR_1} ficou mais amigo.\n"
        "{STR_VAR_2} caiu!{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnAdoresBaseVar2Fell[] = _("{STR_VAR_1} adora você! Seu\n"
        "atributo base {STR_VAR_2} caiu!{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnFriendlyBaseVar2CantFall[] = _("{STR_VAR_1} ficou mais amigo.\n"
        "{STR_VAR_2} já está no mínimo!{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnSnappedOutOfConfusion[] = _("{STR_VAR_1} saiu da confusão.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnGotOverInfatuation[] = _("{STR_VAR_1} superou a paixão.{PAUSE_UNTIL_PRESS}");
const u8 gText_PkmnTransformed[] = _("{STR_VAR_1} se transformou!{PAUSE_UNTIL_PRESS}");
const u8 gText_ThrowAwayItem[] = _("Jogar fora {STR_VAR_1}?");
const u8 gText_ItemThrownAway[] = _("{STR_VAR_1} foi jogado fora.{PAUSE_UNTIL_PRESS}");
const u8 gText_TeachWhichPokemon2[] = _("Ensinar para qual Pokémon?"); // Unused
const u8 gText_ChoosePokemon[] = _("Escolha um Pokémon.");
const u8 gText_MoveToWhere[] = _("Mover para onde?");
const u8 gText_TeachWhichPokemon[] = _("Ensinar para qual Pokémon?");
const u8 gText_UseOnWhichPokemon[] = _("Usar em qual Pokémon?");
const u8 gText_GiveToWhichPokemon[] = _("Dar para qual Pokémon?");
const u8 gText_DoWhatWithPokemon[] = _("O que fazer com esse {PKMN}?");
const u8 gText_NothingToCut[] = _("Não há nada para usar");
const u8 gText_CantSurfHere[] = _("Não pode usar Surf aqui.");
const u8 gText_AlreadySurfing[] = _("Você já está usando Surf.");
const u8 gText_CantUseHere[] = _("Não pode usar isso aqui.");
const u8 gText_RestoreWhichMove[] = _("Recuperar qual golpe?");
const u8 gText_BoostPP[] = _("Aumentar PP de qual golpe?");
const u8 gText_DoWhatWithItem[] = _("O que fazer com o item?");
const u8 gText_NoPokemonForBattle[] = _("Nenhum Pokémon pode lutar.");
const u8 gText_ChoosePokemon2[] = _("Escolha um Pokémon.");
const u8 gText_NotEnoughHp[] = _("HP insuficiente.");
const u8 gText_PokemonAreNeeded[] = _("São necessários {STR_VAR_1}");
const u8 gText_PokemonCantBeSame[] = _("Os Pokémon não podem se repetir.");
const u8 gText_NoIdenticalHoldItems[] = _("Não pode repetir itens.");
const u8 gText_CurrentIsTooFast[] = _("A correnteza é forte demais!");
const u8 gText_DoWhatWithMail[] = _("O que fazer com o Mail?");
const u8 gText_ChoosePokemonCancel[] = _("Escolha um Pokémon ou volte.");
const u8 gText_ChoosePokemonConfirm[] = _("Escolha os Pokémon e");
const u8 gText_SendWhichMonToPC[] = _("Enviar qual Pokémon para o PC?");
const u8 gText_MoveItemWhere[] = _("Mover o item para");
const u8 gText_XsYAnd[] = _("{STR_VAR_2} de {STR_VAR_1} e\n");
const u8 gText_XsYWereSwapped[] = _("{STR_VAR_2} de {STR_VAR_1}{PAUSE_UNTIL_PRESS}");
const u8 gText_EnjoyCycling[] = _("Vamos aproveitar o");
const u8 gText_InUseAlready_PM[] = _("Isso já está em uso.");
const u8 gText_AlreadyHoldingOne[] = _("{STR_VAR_1} já está segurando\n"
        "{STR_VAR_2}.");
const u8 gText_WhichAppliance[] = _("Pedir qual aparelho?");
const u8 gText_NoUse[] = _("Sem");
const u8 gText_Able[] = _("PODE");
const u8 gText_First_PM[] = _("PRIMEIRO");
const u8 gText_Second_PM[] = _("SEGUNDO");
const u8 gText_Third_PM[] = _("TERCEIRO");
const u8 gText_Able2[] = _("PODE");
const u8 gText_NotAble[] = _("NÃO PODE");
const u8 gText_Able3[] = _("PODE!");
const u8 gText_NotAble2[] = _("NÃO PODE!");
const u8 gText_Learned[] = _("APRENDID");
const u8 gText_Have[] = _("TEM");
const u8 gText_DontHave[] = _("NÃO TEM");
const u8 gText_Fourth[] = _("QUARTO");
const u8 gText_PkmnCantParticipate[] = _("Esse Pokémon não pode participar.{PAUSE_UNTIL_PRESS}");
const u8 gText_CancelParticipation[] = _("Cancelar a");
const u8 gText_CancelBattle[] = _("Cancelar a batalha?");
const u8 gText_ReturnToWaitingRoom[] = _("Voltar para a sala de espera?");
const u8 gText_CancelChallenge[] = _("Cancelar o desafio?");
const u8 gText_EscapeFromHere[] = _("Quer escapar daqui e voltar para\n"
        "{STR_VAR_1}?");
const u8 gText_ReturnToHealingSpot[] = _("Quer voltar ao último local de cura\n"
        "usado em {STR_VAR_1}?");
const u8 gText_PauseUntilPress[] = _("{PAUSE_UNTIL_PRESS}");
const u8 gJPText_AreYouSureYouWantToSpinTradeMon[] = _("{STR_VAR_1}を ぐるぐるこうかんに\n"
        "だして よろしいですか？");
ALIGNED(4) const u8 gText_OnlyPkmnForBattle[] = _("Esse é seu único Pokémon que pode\n"
        "batalhar.");
ALIGNED(4) const u8 gText_PkmnCantBeTradedNow[] = _("Esse Pokémon não pode ser trocado\n"
        "agora.");
ALIGNED(4) const u8 gText_PkmnCantBeTraded[] = _("Esse Pokémon não pode ser");
ALIGNED(4) const u8 gText_EggCantBeTradedNow[] = _("Não pode trocar um ovo");
ALIGNED(4) const u8 gText_OtherTrainersPkmnCantBeTraded[] = _("O Pokémon do outro treinador não pode\n"
        "ser trocado agora.");
ALIGNED(4) const u8 gText_OtherTrainerCantAcceptPkmn[] = _("O outro treinador não pode receber\n"
        "esse Pokémon agora.");
ALIGNED(4) const u8 gText_CantTradeWithTrainer[] = _("Não pode trocar com esse treinador\n"
        "agora.");
ALIGNED(4) const u8 gText_NotPkmnOtherTrainerWants[] = _("Esse não é o tipo de Pokémon que o\n"
        "outro treinador quer.");
ALIGNED(4) const u8 gText_ThatIsntAnEgg[] = _("Isso não é um ovo.");
const u8 gText_Register[] = _("REGISTRA");
const u8 gText_Attack3[] = _("ATAQUE");
const u8 gText_Defense3[] = _("DEFESA");
const u8 gText_SpAtk4[] = _("SP.ATQ");
const u8 gText_SpDef4[] = _("SP.DEF");
const u8 gText_Speed2[] = _("VELOC.");
const u8 gText_HP4[] = _("HP");
const u8 gText_EmptyString8[] = _(""); // Unused
const u8 gText_OTSlash[] = _("OT/");
const u8 gText_RentalPkmn[] = _("POKéMON ALUGADO");
const u8 gText_TypeSlash[] = _("TIPO/");
const u8 gText_Power[] = _("PODER");
const u8 gText_Accuracy2[] = _("PRECISÃO");
const u8 gText_Appeal[] = _("APELO");
const u8 gText_Jam[] = _("ATRAPALH");
const u8 gText_Status[] = _("ESTADO");
const u8 gText_ExpPoints[] = _("EXP. TOTAL");
const u8 gText_NextLv[] = _("PRÓX. NV.");
const u8 gText_RibbonsVar1[] = _("RIBBONS: {STR_VAR_1}");
const u8 gText_EmptyString5[] = _("");
const u8 gText_Events[] = _("EVENTOS"); // Unused
const u8 gText_Switch[] = _("TROCAR");
const u8 gText_PkmnInfo[] = _("DADOS DO");
const u8 gText_PkmnSkills[] = _("STATUS DO");
const u8 gText_BattleMoves[] = _("GOLPES DE");
const u8 gText_ContestMoves[] = _("GOLPES DE");
const u8 gText_Info[] = _("INFO");
const u8 gText_EggWillTakeALongTime[] = _("Parece que vai demorar\n"
        "bastante para chocar.");
const u8 gText_EggWillTakeSomeTime[] = _("O que será que vai nascer?\n"
        "Ainda vai levar um tempo.");
const u8 gText_EggWillHatchSoon[] = _("Ele se mexe de vez em\n"
        "quando. Deve chocar logo.");
const u8 gText_EggAboutToHatch[] = _("Faz barulho. Vai chocar\n"
        "a qualquer momento!");
const u8 gText_HMMovesCantBeForgotten2[] = _("Não pode esquecer golpes de HM agora.");
const u8 gText_XNatureMetAtYZ[] = _("{DYNAMIC 6}{DYNAMIC 2}{DYNAMIC 1}{DYNAMIC 5} nature,\n"
        "Encontrado no {LV_2}{DYNAMIC 0}{DYNAMIC 3}{DYNAMIC 1},\n"
        "{DYNAMIC 0}{DYNAMIC 4}{DYNAMIC 1}.");
const u8 gText_XNatureHatchedAtYZ[] = _("{DYNAMIC 6}{DYNAMIC 2}{DYNAMIC 1}{DYNAMIC 5} nature,\n"
        "hatched at {LV_2}{DYNAMIC 0}{DYNAMIC 3}{DYNAMIC 1},\n"
        "{DYNAMIC 0}{DYNAMIC 4}{DYNAMIC 1}.");
const u8 gText_XNatureObtainedInTrade[] = _("{DYNAMIC 6}{DYNAMIC 2}{DYNAMIC 1}{DYNAMIC 5} nature,\n"
        "obtained in a trade.");
const u8 gText_XNatureFatefulEncounter[] = _("{DYNAMIC 6}{DYNAMIC 2}{DYNAMIC 1}{DYNAMIC 5} nature,\n"
        "obtained in a fateful\n"
        "encounter at {LV_2}{DYNAMIC 0}{DYNAMIC 3}{DYNAMIC 1}.");
const u8 gText_XNatureProbablyMetAt[] = _("{DYNAMIC 6}{DYNAMIC 2}{DYNAMIC 1}{DYNAMIC 5} nature,\n"
        "Encontrado no {LV_2}{DYNAMIC 0}{DYNAMIC 3}{DYNAMIC 1},\n"
        "{DYNAMIC 0}{DYNAMIC 4}{DYNAMIC 1}.");
const u8 gText_XNature[] = _("{DYNAMIC 6}{DYNAMIC 2}{DYNAMIC 1}{DYNAMIC 5} nature");
const u8 gText_XNatureMetSomewhereAt[] = _("{DYNAMIC 6}{DYNAMIC 2}{DYNAMIC 1}{DYNAMIC 5} nature,\n"
        "met somewhere at {LV_2}{DYNAMIC 0}{DYNAMIC 3}{DYNAMIC 1}.");
const u8 gText_XNatureHatchedSomewhereAt[] = _("{DYNAMIC 6}{DYNAMIC 2}{DYNAMIC 1}{DYNAMIC 5} nature,\n"
        "hatched somewhere at {LV_2}{DYNAMIC 0}{DYNAMIC 3}{DYNAMIC 1}.");
const u8 gText_OddEggFoundByCouple[] = _("Um ovo Pokémon estranho\n"
        "que o casal do Day Care\n"
        "encontrou.");
const u8 gText_PeculiarEggNicePlace[] = _("Um ovo Pokémon diferente\n"
        "recebido num lugar\n"
        "agradável.");
const u8 gText_PeculiarEggTrade[] = _("Um ovo Pokémon diferente\n"
        "recebido numa troca.");
const u8 gText_EggFromHotSprings[] = _("Um ovo Pokémon recebido\n"
        "nas águas quentes.");
const u8 gText_EggFromTraveler[] = _("Um ovo Pokémon estranho\n"
        "recebido de um viajante.");
const u8 gText_ApostropheSBase[] = _("- BASE");
const u8 gText_OkayToDeleteFromRegistry[] = _("Pode excluir {STR_VAR_1} do\n"
        "registro?");
const u8 gText_RegisteredDataDeleted[] = _("Os dados registrados foram excluídos.{PAUSE_UNTIL_PRESS}");
const u8 gText_NoRegistry[] = _("Não há registro.{PAUSE_UNTIL_PRESS}");
const u8 gText_DelRegist[] = _("APAGAR REG.");
const u8 gText_Var3Var1SlashVar2[] = _("{STR_VAR_3}{STR_VAR_1}/{STR_VAR_2}"); // Unused
const u8 gText_Decorate[] = _("DECORATE");
const u8 gText_PutAway[] = _("EXCLUIR");
const u8 gText_Toss2[] = _("JOGAR");
const u8 gText_Color161Shadow161[] = _("{COLOR 161}{SHADOW 161}");
const u8 gText_PutOutSelectedDecorItem[] = _("Coloque o enfeite escolhido.");
const u8 gText_StoreChosenDecorInPC[] = _("Guarde o enfeite escolhido no PC.");
const u8 gText_ThrowAwayUnwantedDecors[] = _("Jogue fora os enfeites que não quer.");
const u8 gText_NoDecorations[] = _("Não há enfeites.{PAUSE_UNTIL_PRESS}");
const u8 gText_Desk[] = _("MESA");
const u8 gText_Chair[] = _("CADEIRA");
const u8 gText_Plant[] = _("PLANTA");
const u8 gText_Ornament[] = _("ENFEITE");
const u8 gText_Mat[] = _("TAPETE");
const u8 gText_Poster[] = _("PÔSTER");
const u8 gText_Doll[] = _("BONECO");
const u8 gText_Cushion[] = _("ALMOFADA");
const u8 gText_Gold[] = _("OURO");
const u8 gText_Silver[] = _("PRATA");
const u8 gText_PlaceItHere[] = _("Colocar aqui?");
const u8 gText_CantBePlacedHere[] = _("Não pode colocar aqui.");
const u8 gText_CancelDecorating[] = _("Cancelar a");
const u8 gText_InUseAlready[] = _("Isso já está em uso.");
const u8 gText_NoMoreDecorations[] = _("Não pode colocar mais enfeites. O\n"
        "limite é {STR_VAR_1}.");
const u8 gText_NoMoreDecorations2[] = _("Não pode colocar mais enfeites. O\n"
        "limite é {STR_VAR_1}.");
const u8 gText_MustBePlacedOnDesk[] = _("Não pode colocar aqui. Precisa ficar\n"
        "em cima de uma mesa ou algo parecido."); // Unused
const u8 gText_CantPlaceInRoom[] = _("Não pode colocar esse enfeite no seu\n"
        "quarto.");
const u8 gText_CantThrowAwayInUse[] = _("Esse enfeite está em uso. Não pode\n"
        "jogar fora.");
const u8 gText_DecorationWillBeDiscarded[] = _("Vai jogar fora {STR_VAR_1}. Tudo\n"
        "bem?");
const u8 gText_DecorationThrownAway[] = _("O enfeite foi jogado fora.");
const u8 gText_StopPuttingAwayDecorations[] = _("Parar de guardar enfeites?");
const u8 gText_NoDecorationHere[] = _("Não há nenhum enfeite aqui.");
const u8 gText_ReturnDecorationToPC[] = _("Devolver esse enfeite ao PC?");
const u8 gText_DecorationReturnedToPC[] = _("O enfeite foi devolvido ao PC.");
const u8 gText_NoDecorationsInUse[] = _("Não há enfeites em uso.{PAUSE_UNTIL_PRESS}");
const u8 gText_NoItems[] = _("Não há itens.{PAUSE_UNTIL_PRESS}");
const u8 gText_NoMailHere[] = _("Não há cartas aqui.{PAUSE_UNTIL_PRESS}");
const u8 gText_WhatToDoWithVar1sMail[] = _("Oque quer fazer com a carta de\n"
        "{STR_VAR_1}?");
const u8 gText_MessageWillBeLost[] = _("A mensagem será perdida. Tudo bem?");
const u8 gText_BagIsFull[] = _("A bolsa está cheia.{PAUSE_UNTIL_PRESS}");
const u8 gText_MailToBagMessageErased[] = _("A carta voltou para a bolsa com a\n"
        "mensagem apagada.{PAUSE_UNTIL_PRESS}");
const u8 gText_Dad[] = _("PAI");
const u8 gText_Mom[] = _("MÃE");
const u8 gText_CoolnessContest[] = _("CONCURSO DE ESTILO");
const u8 gText_BeautyContest[] = _("CONCURSO DE BELEZA");
const u8 gText_CutenessContest[] = _("CONCURSO DE FOFURA");
const u8 gText_SmartnessContest[] = _("CONCURSO DE ESPERTEZA");
const u8 gText_ToughnessContest[] = _("CONCURSO DE FORÇA");
const u8 gText_Information[] = _("INFORMAÇÕES");
const u8 gText_Yes[] = _("SIM");
const u8 gText_No[] = _("NÃO");
const u8 gText_Lv50[] = _("NV. 50");
const u8 gText_OpenLevel[] = _("NÍVEL LIVRE");
const u8 gText_BattleFrontier[] = _("BATTLE FRONTIER");
const u8 gText_Cool[] = _("ESTILO");
const u8 gText_Beauty[] = _("BELEZA");
const u8 gText_Cute[] = _("FOFURA");
const u8 gText_Smart[] = _("ESPERTEZA");
const u8 gText_Tough[] = _("FORÇA");
const u8 gText_Normal[] = _("NORMAL");
const u8 gText_Super[] = _("Super");
const u8 gText_Hyper[] = _("Hyper");
const u8 gText_Master[] = _("Master");
const u8 gText_SomeonesPC[] = _("PC PÚBLICO");
const u8 gText_LanettesPC[] = _("LANETTE PC");
const u8 gText_BillsPc[] = _("PC DE");
const u8 gText_PlayersPC[] = _("MEU PC");
const u8 gText_HallOfFame[] = _("HALL DA FAMA");
const u8 gText_LogOff[] = _("DESLIGAR");
const u8 gText_Single2[] = _("INDIVIDU");
const u8 gText_Double2[] = _("DUPLA");
const u8 gText_Multi[] = _("MULTI");
const u8 gText_MultiLink[] = _("Multi-Link");
const u8 gText_MenuOptionPokedex[] = _("POKéDEX");
const u8 gText_MenuOptionPokemon[] = _("POKéMON");
const u8 gText_MenuOptionBag[] = _("BOLSA");
const u8 gText_MenuOptionPokenav[] = _("POKéNAV");
const u8 gText_MenuOptionSave[] = _("SALVAR");
const u8 gText_MenuOptionOption[] = _("OPÇÕES");
const u8 gText_MenuOptionExit[] = _("SAIR");
const u8 gText_SouthernIsland[] = _("SOUTHERN ISLAND");
const u8 gText_BirthIsland[] = _("BIRTH ISLAND");
const u8 gText_FarawayIsland[] = _("FARAWAY ISLAND");
const u8 gText_NavelRock[] = _("NAVEL ROCK");
const u8 gText_NormalTagMatch[] = _("DUPLA NORMAL");
const u8 gText_VarietyTagMatch[] = _("DUPLA VARIADA");
const u8 gText_UniqueTagMatch[] = _("DUPLA ÚNICA");
const u8 gText_ExpertTagMatch[] = _("DUPLA AVANÇADA");
const u8 gText_BattleBasics[] = _("BÁSICO DA");
const u8 gText_PokemonNature[] = _("NATUREZA DO");
const u8 gText_PokemonMoves[] = _("GOLPES");
const u8 gText_Underpowered[] = _("POUCA FORÇA");
const u8 gText_WhenInDanger[] = _("EM PERIGO");
const u8 gText_BattlePokemon[] = _("POKéMON DE");
const u8 gText_BattleTrainers[] = _("TREINADORES DE");
const u8 gText_1F[] = _("1F");
const u8 gText_2F[] = _("2F");
const u8 gText_3F[] = _("3F");
const u8 gText_4F[] = _("4F");
const u8 gText_5F[] = _("5F");
const u8 gText_6F[] = _("6F");
const u8 gText_7F[] = _("7F");
const u8 gText_8F[] = _("8F");
const u8 gText_9F[] = _("9F");
const u8 gText_10F[] = _("10F");
const u8 gText_11F[] = _("11F");
const u8 gText_B1F[] = _("B1F");
const u8 gText_B2F[] = _("B2F");
const u8 gText_B3F[] = _("B3F");
const u8 gText_B4F[] = _("B4F");
const u8 gText_Rooftop[] = _("TERRAÇO");
const u8 gText_ElevatorNowOn[] = _("Andar:");
const u8 gText_BP[] = _("BP");
const u8 gText_RankingHall[] = _("SALÃO DOS");
const u8 gText_ExchangeService[] = _("SERVIÇO DE TROCAS");
const u8 gText_SlateportCity[] = _("SLATEPORT CITY");
const u8 gText_Exit[] = _("SAIR");
const u8 gText_YourPartysFull[] = _("Sua equipe está cheia!{PAUSE_UNTIL_PRESS}");
const u8 gText_InParty[] = _("NA");
const u8 gText_PokemonMaleLv[] = _("{DYNAMIC 0}{BACKGROUND WHITE}{TEXT_COLORS LIGHT_RED GREEN WHITE}♂{BACKGROUND WHITE}{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE}/{LV}{DYNAMIC 1}"); // Unused
const u8 gText_PokemonFemaleLv[] = _("{DYNAMIC 0}{BACKGROUND WHITE}{TEXT_COLORS LIGHT_GREEN BLUE WHITE}♀{BACKGROUND WHITE}{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE}/{LV}{DYNAMIC 1}"); // Unused
const u8 gText_PokemonNoGenderLv[] = _("{DYNAMIC 0}/{LV}{DYNAMIC 1}"); // Unused
const u8 gText_PokemonMaleLv2[] = _("{DYNAMIC 0}{BACKGROUND WHITE}{TEXT_COLORS LIGHT_RED GREEN WHITE}♂{BACKGROUND WHITE}{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE}/{LV}{DYNAMIC 1}{DYNAMIC 2}"); // Unused
const u8 gText_PokemonFemaleLv2[] = _("{DYNAMIC 0}{BACKGROUND WHITE}{TEXT_COLORS LIGHT_GREEN BLUE WHITE}♀{BACKGROUND WHITE}{TEXT_COLORS DARK_GRAY LIGHT_GRAY WHITE}/{LV}{DYNAMIC 1}{DYNAMIC 2}"); // Unused
const u8 gText_PokemonNoGenderLv2[] = _("{DYNAMIC 0}/{LV}{DYNAMIC 1}{DYNAMIC 2}"); // Unused
const u8 gText_CombineFourWordsOrPhrases[] = _("Combine 4 palavras ou frases");
const u8 gText_AndMakeYourProfile[] = _("e crie seu perfil.");
const u8 gText_CombineSixWordsOrPhrases[] = _("Combine seis palavras ou");
const u8 gText_AndMakeAMessage[] = _("e escreva uma");
const u8 gText_FindWordsThatDescribeYour[] = _("Fale palavras e descreva seus");
const u8 gText_FeelingsRightNow[] = _("sentimentos agora.");
const u8 gText_WithFourPhrases[] = _("Com quatro"); // Unused
const u8 gText_CombineNineWordsOrPhrases[] = _("Combine nove palavras ou");
const u8 gText_AndMakeAMessage2[] = _("e escreva uma");
const u8 gText_ChangeJustOneWordOrPhrase[] = _("Altere uma palavra ou frase");
const u8 gText_AndImproveTheBardsSong[] = _("e melhore a música do Bard.");
const u8 gText_YourProfile[] = _("Seu perfil");
const u8 gText_YourFeelingAtTheBattlesStart[] = _("Como se sente antes da batalha");
const u8 gText_WhatYouSayIfYouWin[] = _("O que diz ao vencer uma batalha");
const u8 gText_WhatYouSayIfYouLose[] = _("O que diz ao perder uma batalha");
const u8 gText_TheAnswer[] = _("A resposta");
const u8 gText_TheMailMessage[] = _("A mensagem da");
const u8 gText_TheMailSalutation[] = _("A saudação da"); // Unused
const u8 gText_TheBardsSong2[] = _("A nova canção");
const u8 gText_CombineTwoWordsOrPhrases[] = _("Combine 2 palavras ou frases");
const u8 gText_AndMakeATrendySaying[] = _("e crie uma expressão da");
const u8 gText_TheTrendySaying[] = _("A declaração diz");
const u8 gText_IsAsShownOkay[] = _("ficou assim. Tudo");
const u8 gText_CombineTwoWordsOrPhrases2[] = _("Combine 2 palavras ou frases");
const u8 gText_ToTeachHerAGoodSaying[] = _("para ensinar uma boa");
const u8 gText_FindWordsWhichFit[] = _("Encontre palavras");
const u8 gText_TheTrainersImage[] = _("com a imagem do");
const u8 gText_TheImage[] = _("A imagem:");
const u8 gText_OutOfTheListedChoices[] = _("Entre as opções da lista,");
const u8 gText_SelectTheAnswerToTheQuiz[] = _("escolha a resposta do quiz!");
const u8 gText_AndCreateAQuiz[] = _("e crie um quiz!");
const u8 gText_PickAWordOrPhraseAnd[] = _("Escolha uma palavra ou");
const u8 gText_SetTheQuizAnswer[] = _("defina a resposta do");
const u8 gText_TheAnswerColon[] = _("A resposta:");
const u8 gText_TheQuizColon[] = _("O quiz:"); // Unused
const u8 gText_ApprenticePhrase[] = _("Frase do aprendiz:");
const u8 gText_QuitEditing[] = _("Parar de");
const u8 gText_StopGivingPkmnMail[] = _("Desistir de dar a carta ao");
const u8 gText_AndFillOutTheQuestionnaire[] = _("e responda ao questionário.");
const u8 gText_LetsReplyToTheInterview[] = _("Vamos responder à");
const u8 gText_AllTextBeingEditedWill[] = _("Todo o texto escrito vai");
const u8 gText_BeDeletedThatOkay[] = _("será excluído. Tudo bem?");
const u8 gText_QuitEditing2[] = _("Parar de"); // Unused
const u8 gText_EditedTextWillNotBeSaved[] = _("O texto editado não será salvo."); // Unused
const u8 gText_IsThatOkay[] = _("Tudo certo?"); // Unused
const u8 gText_PleaseEnterPhraseOrWord[] = _("Digite uma frase ou palavra."); // Unused
const u8 gText_EntireTextCantBeDeleted[] = _("Não pode apagar o texto inteiro.");
const u8 gText_OnlyOnePhrase[] = _("Só pode mudar uma frase.");
const u8 gText_OriginalSongWillBeUsed[] = _("A música original será usada.");
const u8 gText_ThatsTrendyAlready[] = _("Isso já está na moda!"); // Unused
const u8 gText_CombineTwoWordsOrPhrases3[] = _("Junte duas palavras ou");
const u8 gText_QuitGivingInfo[] = _("Parar de dar"); // Unused
const u8 gText_StopGivingPkmnMail2[] = _("Desistir de dar a carta ao"); // Unused
const u8 gText_CreateAQuiz2[] = _("Crie um quiz!"); // Unused
const u8 gText_SetTheAnswer[] = _("Defina a"); // Unused
const u8 gText_CancelSelection[] = _("Cancelar a escolha?"); // Unused
const u8 gText_Profile[] = _("PERFIL");
const u8 gText_AtTheBattlesStart[] = _("No começo da batalha:");
const u8 gText_UponWinningABattle[] = _("Ao vencer uma batalha:");
const u8 gText_UponLosingABattle[] = _("Ao perder uma");
const u8 gText_TheBardsSong[] = _("A canção do");
const u8 gText_WhatsHipAndHappening[] = _("Oque está na moda?");
const u8 gText_Interview[] = _("Entrevist");
const u8 gText_GoodSaying[] = _("Frase legal");
const u8 gText_FansQuestion[] = _("Pergunta do fã");
const u8 gJPText_WhatIsTheQuizAnswer[] = _("クイズの こたえは？"); // Unused
const u8 gText_ApprenticesPhrase[] = _("Frase do aprendiz");
const u8 gText_Questionnaire[] = _("QUESTIONÁRIO");
const u8 gText_YouCannotQuitHere[] = _("Não pode sair agora.");
const u8 gText_SectionMustBeCompleted[] = _("Precisa completar essa parte.");
const u8 gText_F700sQuiz[] = _("Quiz: {DYNAMIC 0}");
const u8 gText_Lady[] = _("Dama");
const u8 gText_AfterYouHaveReadTheQuiz[] = _("Depois de ler o quiz");
const u8 gText_QuestionPressTheAButton[] = _("pergunta, aperte o botão A.");
const u8 gText_TheQuizAnswerIs[] = _("Qual é a resposta");
const u8 gText_LikeToQuitQuiz[] = _("Quer desistir deste");
const u8 gText_ChallengeQuestionMark[] = _("desafio?");
const u8 gText_IsThisQuizOK[] = _("Esse quiz está");
const u8 gText_CreateAQuiz[] = _("Crie um quiz!");
const u8 gText_SelectTheAnswer[] = _("Escolha a resposta!");
const u8 gText_LyricsCantBeDeleted[] = _("Não pode apagar a letra da");
const u8 gText_PokemonLeague[] = _("POKéMON LEAGUE");
const u8 gText_PokemonCenter[] = _("CENTRO POKéMON");
const u8 gText_Coolness[] = _("ESTILO ");
const u8 gText_Beauty3[] = _("BELEZA ");
const u8 gText_Cuteness[] = _("FOFURA ");
const u8 gText_Smartness[] = _("INTELIGÊN ");
const u8 gText_Toughness[] = _("FORÇA ");
const u8 gText_SaveFailedCheckingBackup[] = _("Falha ao salvar. Conferindo a memória\n"
        "de salvamento... Aguarde. {COLOR RED}“Tempo\n"
        "necessário: cerca de 1 minuto”");
const u8 gText_BackupMemoryDamaged[] = _("A memória de salvamento está\n"
        "danificada ou a bateria interna\n"
        "acabou. Você ainda pode jogar, mas não");
const u8 gText_GamePlayCannotBeContinued[] = _("{COLOR RED}“Não é possível continuar. Voltando\n"
        "para a tela inicial...”");
const u8 gText_CheckCompleted[] = _("Conferência concluída. Tentando\n"
        "salvar novamente. Aguarde.");
const u8 gText_SaveCompleteGameCannotContinue[] = _("Jogo salvo. {COLOR RED}“Não é possível continuar.\n"
        "Voltando para a tela inicial.”");
const u8 gText_SaveCompletePressA[] = _("Jogo salvo. {COLOR RED}“Aperte o botão A.”");
const u8 gText_Ferry[] = _("BALSA");
const u8 gText_SecretBase[] = _("SECRET BASE");
const u8 gText_Hideout[] = _("ESCONDER");
const u8 gText_ResetRTCConfirmCancel[] = _("Reiniciar o relógio? A: Confirmar, B:\n"
        "Cancelar");
const u8 gText_PresentTime[] = _("Hora atual no jogo");
const u8 gText_PreviousTime[] = _("Hora anterior no jogo");
const u8 gText_PleaseResetTime[] = _("Acerte a hora");
const u8 gText_ClockHasBeenReset[] = _("O relógio foi reiniciado. Os dados\n"
        "serão salvos. Aguarde.");
const u8 gText_SaveCompleted[] = _("Jogo salvo.");
const u8 gText_SaveFailed[] = _("Falha ao");
const u8 gText_NoSaveFileCantSetTime[] = _("Não há jogo salvo, então não pode\n"
        "acertar a hora.");
const u8 gText_InGameClockUsable[] = _("O sistema de ajuste do relógio foi\n"
        "liberado.");
const u8 gText_Spicy2[] = _("picante");
const u8 gText_Dry2[] = _("seco");
const u8 gText_Sweet2[] = _("doce");
const u8 gText_Bitter2[] = _("amargo");
const u8 gText_Sour2[] = _("azedo");
const u8 gText_Single[] = _("INDIVIDU");
const u8 gText_Double[] = _("DUPLA");
const u8 gText_Knockout[] = _("NOCAUTE");
const u8 gText_Mixed[] = _("MISTO");
const u8 gText_First[] = _("PRIMEIRO");
const u8 gText_Second[] = _("SEGUNDO");
const u8 gText_Third[] = _("TERCEIRO");
#if OW_POISON_DAMAGE < GEN_4
const u8 gText_PkmnFainted_FldPsn[] = _("{STR_VAR_1} fainted…\p\n");
#else
const u8 gText_PkmnFainted_FldPsn[] = _("{STR_VAR_1} resistiu ao\n"
        "envenenamento. O veneno passou!");
#endif
const u8 gText_Marco[] = _("MARCO");
const u8 gText_TrainerCardName[] = _("NOME: ");
const u8 gText_TrainerCardIDNo[] = _("N. ID");
const u8 gText_TrainerCardMoney[] = _("DINHEIRO");
const u8 gText_PokeDollar[] = _("¥"); // Unused
const u8 gText_TrainerCardPokedex[] = _("POKéDEX");
const u8 gText_EmptyString6[] = _("");
const u8 gText_Colon2[] = _(":");
const u8 gText_Points[] = _(" PONTOS"); // Unused
const u8 gText_TrainerCardTime[] = _("TEMPO");
const u8 gJPText_BattlePoints[] = _("ゲ-ムポイント"); // Unused. Name presumed, translation is Game Points
const u8 gText_Var1sTrainerCard[] = _("CARTÃO DE {STR_VAR_1}");
const u8 gText_HallOfFameDebut[] = _("ESTREIA NO HALL DA FAMA");
const u8 gText_LinkBattles[] = _("BATALHAS EM");
const u8 gText_LinkCableBattles[] = _("BATALHAS POR CABO");
const u8 gText_WinsLosses[] = _("W:{COLOR RED}{SHADOW LIGHT_RED}{STR_VAR_1}{COLOR DARK_GRAY}{SHADOW LIGHT_GRAY}  L:{COLOR RED}{SHADOW LIGHT_RED}{STR_VAR_2}{COLOR DARK_GRAY}{SHADOW LIGHT_GRAY}");
const u8 gText_PokemonTrades[] = _("TROCAS DE");
const u8 gText_UnionTradesAndBattles[] = _("TROCAS E BATALHAS EM");
const u8 gText_BerryCrush[] = _("Berry Crush");
const u8 gText_WaitingTrainerFinishReading[] = _("Esperando o outro treinador terminar\n"
        "de ler seu cartão.");
const u8 gText_PokeblocksWithFriends[] = _("{POKEBLOCK}S COM AMIGOS");
const u8 gText_NumPokeblocks[] = _("{STR_VAR_1}{COLOR DARK_GRAY}{SHADOW LIGHT_GRAY}");
const u8 gText_WonContestsWFriends[] = _("CONCURSOS GANHOS COM");
const u8 gText_BattlePtsWon[] = _("PONTOS DE BATALHA");
const u8 gText_NumBP[] = _("{STR_VAR_1}{COLOR DARK_GRAY}{SHADOW LIGHT_GRAY}BP");
const u8 gText_BattleTower[] = _("TORRE DE");
const u8 gText_WinsStraight[] = _("V/{COLOR RED}{SHADOW LIGHT_RED}{STR_VAR_1}{COLOR DARK_GRAY}{SHADOW LIGHT_GRAY} SEGUIDAS/{COLOR RED}{SHADOW LIGHT_RED}{STR_VAR_2}");
const u8 gText_BattleTower2[] = _("TORRE DE");
const u8 gText_BattleDome[] = _("DOMO DE");
const u8 gText_BattlePalace[] = _("PALÁCIO DE");
const u8 gText_BattleFactory[] = _("FÁBRICA DE");
const u8 gText_BattleArena[] = _("ARENA DE");
const u8 gText_BattlePike[] = _("CAMINHO DE");
const u8 gText_BattlePyramid[] = _("PIRÂMIDE DE");

ALIGNED(4) const u8 gText_FacilitySingle[] = _("{STR_VAR_1}");
ALIGNED(4) const u8 gText_FacilityDouble[] = _("{STR_VAR_1} DUPLA");
ALIGNED(4) const u8 gText_FacilityMulti[] = _("{STR_VAR_1} MULTI");
ALIGNED(4) const u8 gText_FacilityLink[] = _("LINK {STR_VAR_1}");
ALIGNED(4) const u8 gText_Facility[] = _("{STR_VAR_1}");

const u8 gText_Give[] = _("DAR");
const u8 gText_NoNeed[] = _("Não");
const u8 gText_AnnouncingResults[] = _("Anunciando os");
const u8 gText_PreliminaryResults[] = _("Resultados da primeira");
const u8 gText_Round2Results[] = _("Resultados da");
const u8 gText_ContestantsMonWon[] = _("O {STR_VAR_2} de {STR_VAR_1}");
const u8 gText_CommunicationStandby[] = _("Aguardando conexão…");
const u8 gText_ColorDarkGray[] = _("{COLOR DARK_GRAY}");
const u8 gText_ColorDynamic6WhiteDynamic5[] = _("{BACKGROUND WHITE}{TEXT_COLORS DYNAMIC_COLOR6 DYNAMIC_COLOR5 WHITE}"); // Unused
const u8 gText_HealthboxNickname[] = _("{BACKGROUND DARK_GRAY}{ACCENT DARK_GRAY}");
const u8 gText_EmptySpace2[] = _(" "); // Unused
const u8 gText_HealthboxGender_Male[] = _("{COLOR DYNAMIC_COLOR2}♂");
const u8 gText_HealthboxGender_Female[] = _("{COLOR DYNAMIC_COLOR1}♀");
const u8 gText_HealthboxGender_None[] = _("{COLOR DYNAMIC_COLOR2}");
const u8 gText_Upper[] = _("MAIÚSCUL");
const u8 gText_Lower[] = _("MINÚSCUL");
const u8 gText_Others[] = _("OUTROS");
const u8 gText_Symbols[] = _("SÍMBOLOS");
const u8 gText_Register2[] = _("REGISTRA");
const u8 gText_Exit2[] = _("SAIR");
const u8 gText_QuitChatting[] = _("Sair da");
const u8 gText_RegisterTextWhere[] = _("Registrar o texto");
const u8 gText_RegisterTextHere[] = _("Registrar o texto");
const u8 gText_InputText[] = _("Digite o");
const u8 gText_F700JoinedChat[] = _("{DYNAMIC 0} joined the chat!");
const u8 gText_F700LeftChat[] = _("{DYNAMIC 0} left the chat.");
const u8 gJPText_PlayersXPokemon[] = _("{DYNAMIC 0}の{DYNAMIC 1}ひきめ:"); // Unused
const u8 gJPText_PlayersXPokmonDoesNotExist[] = _("{DYNAMIC 0}の{DYNAMIC 1}ひきめは いません"); // Unused
const u8 gText_ExitingChat[] = _("Saindo da");
const u8 gText_LeaderLeftEndingChat[] = _("The LEADER, {DYNAMIC 0}, has\n"
        "left, ending the chat.");
const u8 gText_RegisteredTextChangedOKToSave[] = _("O texto registrado mudou. Pode salvar\n"
        "o jogo?");
const u8 gText_AlreadySavedFile_Chat[] = _("Já existe um jogo salvo. Pode\n"
        "substituir?");
const u8 gText_SavingDontTurnOff_Chat[] = _("SALVANDO... NÃO DESLIGUE O JOGO.");
const u8 gText_PlayerSavedGame_Chat[] = _("{DYNAMIC 0} saved the game.");
const u8 gText_IfLeaderLeavesChatEnds[] = _("Se o líder sair, a conversa vai acabar.\n"
        "Tudo bem?");
const u8 gText_Hello[] = _("OI");
const u8 gText_Pokemon2[] = _("POKéMON");
const u8 gText_Trade[] = _("TROCAR");
const u8 gText_Battle[] = _("BATALHA");
const u8 gText_Lets[] = _("VAMOS");
const u8 gText_Ok[] = _("OK!");
const u8 gText_Sorry[] = _("FOI MAL");
const u8 gText_YaySmileEmoji[] = _("OBA{EMOJI_BIGSMILE}");
const u8 gText_ThankYou[] = _("OBRIGADO");
const u8 gText_ByeBye[] = _("TCHAU!");
const u8 gText_HatchedFromEgg[] = _("{STR_VAR_1} saiu do ovo!");
const u8 gText_NicknameHatchPrompt[] = _("Quer dar um apelido ao\n"
        "{STR_VAR_1} que acabou de");
ALIGNED(4) const u8 gText_ReadyPickBerry[] = _("Pronto para o Berry Crush? Escolha\n"
        "uma Berry.");
ALIGNED(4) const u8 gText_WaitForAllChooseBerry[] = _("Espere todos escolherem uma Berry.");
ALIGNED(4) const u8 gText_EndedWithXUnitsPowder[] = _("{PAUSE_MUSIC}{PLAY_BGM MUS_LEVEL_UP}Você conseguiu {STR_VAR_1} unida\n"
        "Agora tem {STR_VAR_2} unidades d{RESUME_MUSIC}");
ALIGNED(4) const u8 gText_RecordingGameResults[] = _("Salvando os resultados do jogo.\n"
        "Aguarde.");
ALIGNED(4) const u8 gText_PlayBerryCrushAgain[] = _("Quer jogar Berry Crush de novo?");
ALIGNED(4) const u8 gText_YouHaveNoBerries[] = _("Você não tem Berries. O jogo será\n"
        "cancelado.");
ALIGNED(4) const u8 gText_MemberDroppedOut[] = _("Um participante saiu. O jogo será\n"
        "cancelado.");
ALIGNED(4) const u8 gText_TimesUpNoGoodPowder[] = _("O tempo acabou.\n"
        "Não foi possível fazer um bom Berry Po");
ALIGNED(4) const u8 gText_CommunicationStandby2[] = _("Aguardando conexão…");
ALIGNED(4) const u8 gText_1DotBlueF700[] = _("1. {COLOR BLUE}{SHADOW LIGHT_BLUE}{DYNAMIC 0}");
ALIGNED(4) const u8 gText_1DotF700[] = _("1. {DYNAMIC 0}");
ALIGNED(4) const u8 gText_SpaceTimes2[] = _(" vez(es)");
ALIGNED(4) const u8 gText_XDotY[] = _("{STR_VAR_1}.{STR_VAR_2}");
ALIGNED(4) const u8 gText_Var1Berry[] = _("Fruta {STR_VAR_1}");
ALIGNED(4) const u8 gText_TimeColon[] = _("Tempo:");
ALIGNED(4) const u8 gText_PressingSpeed[] = _("Veloc. dos");
ALIGNED(4) const u8 gText_Silkiness[] = _("Suavidade:");
ALIGNED(4) const u8 gText_StrVar1[] = _("{STR_VAR_1}");
ALIGNED(4) const u8 gText_SpaceMin[] = _(" min. ");
ALIGNED(4) const u8 gText_XDotY2[] = _("{STR_VAR_1}.{STR_VAR_2}");
ALIGNED(4) const u8 gText_SpaceSec[] = _(" seg.");
ALIGNED(4) const u8 gText_XDotY3[] = _("{STR_VAR_1}.{STR_VAR_2}");
ALIGNED(4) const u8 gText_TimesPerSec[] = _(" Vezes/seg.");
ALIGNED(4) const u8 gText_Var1Percent[] = _("{STR_VAR_1}%");
ALIGNED(4) const u8 gText_PressesRankings[] = _("Classificação por");
ALIGNED(4) const u8 gText_CrushingResults[] = _("Resultados da");
ALIGNED(4) const u8 gText_NeatnessRankings[] = _("Ranking de");
ALIGNED(4) const u8 gText_CoopRankings[] = _("Ranking de");
ALIGNED(4) const u8 gText_PressingPowerRankings[] = _("Ranking de força");
const u8 gText_BerryCrush2[] = _("Berry Crush");
const u8 gText_PressingSpeedRankings[] = _("Ranking de velocidade");
const u8 gText_Var1Players[] = _("{STR_VAR_1}");
const u8 gText_SymbolsEarned[] = _("Símbolos");
const u8 gText_BattleRecord[] = _("Registro de");
const u8 gText_BattlePoints[] = _("Pontos de");
const u8 gText_UnusedCancel[] = _("Voltar"); // Unused
const u8 gText_EmptyString7[] = _("");
const u8 gText_CheckFrontierMap[] = _("Ver o mapa da Battle");
const u8 gText_CheckTrainerCard[] = _("Veja o CARTÃO DO");
const u8 gText_ViewRecordedBattle[] = _("Veja a batalha");
const u8 gText_PutAwayFrontierPass[] = _("Guardar o Frontier Pass.");
const u8 gText_CurrentBattlePoints[] = _("Seus Battle Points atuais.");
const u8 gText_CollectedSymbols[] = _("Seus símbolos");
const u8 gText_BattleTowerAbilitySymbol[] = _("Torre de Batalha - Símbolo");
const u8 gText_BattleDomeTacticsSymbol[] = _("Domo de Batalha - Símbolo da");
const u8 gText_BattlePalaceSpiritsSymbol[] = _("Palácio de Batalha - Símbolo");
const u8 gText_BattleArenaGutsSymbol[] = _("Arena de Batalha - Símbolo");
const u8 gText_BattleFactoryKnowledgeSymbol[] = _("Fábrica de Batalha - Símbolo do Saber");
const u8 gText_BattlePikeLuckSymbol[] = _("Caminho de Batalha -");
const u8 gText_BattlePyramidBraveSymbol[] = _("Pirâmide de Batalha - Símbolo");
const u8 gText_ThereIsNoBattleRecord[] = _("Não há batalha gravada.");
const u8 gText_BattleTower3[] = _("TORRE DE");
const u8 gText_BattleDome2[] = _("DOMO DE");
const u8 gText_BattlePalace2[] = _("PALÁCIO DE");
const u8 gText_BattleArena2[] = _("ARENA DE");
const u8 gText_BattleFactory2[] = _("FÁBRICA DE");
const u8 gText_BattlePike2[] = _("CAMINHO DE");
const u8 gText_BattlePyramid2[] = _("PIRÂMIDE DE");
const u8 gText_BattleTowerDesc[] = _("Vença os adversários e chegue ao\n"
        "topo! Sua habilidade será testada.");
const u8 gText_BattleDomeDesc[] = _("Continue vencendo no torneio! Sua\n"
        "estratégia será testada.");
const u8 gText_BattlePalaceDesc[] = _("Veja seus Pokémon batalharem! Seu\n"
        "espírito será testado.");
const u8 gText_BattleArenaDesc[] = _("Vença com seu time de Pokémon! Sua\n"
        "firmeza será testada.");
const u8 gText_BattleFactoryDesc[] = _("Busque a vitória com Pokémon\n"
        "emprestados! Seu conhecimento será");
const u8 gText_BattlePikeDesc[] = _("Escolha um de três caminhos! Sua\n"
        "sorte será testada.");
const u8 gText_BattlePyramidDesc[] = _("Explore para chegar ao topo! Sua\n"
        "coragem será testada.");
const u8 gText_Powder[] = _("POWDER");
const u8 gText_BerryPickingRecords[] = _("RECORDES DA COLHEITA DODRIO");
const u8 gText_BerriesPicked[] = _("Frutas colhidas:");
const u8 gText_BestScore[] = _("Melhor");
const u8 gText_BerriesInRowFivePlayers[] = _("Berries colhidas em sequência com\n"
        "cinco jogadores:");
const u8 gText_BerryPickingResults[] = _("Anunciando os resultados da colheita!");
const u8 gText_10P30P50P50P[] = _("{CLEAR_TO 3}10P{CLEAR_TO 43}30P{CLEAR_TO 83}50P{CLEAR_TO 119}{EMOJI_MINUS}50P");
const u8 gText_AnnouncingRankings[] = _("Anunciando a");
const u8 gText_AnnouncingPrizes[] = _("Anunciando os");
const u8 gText_1Colon[] = _("1:");
const u8 gText_2Colon[] = _("2:");
const u8 gText_3Colon[] = _("3:");
const u8 gText_4Colon[] = _("4:");
const u8 gText_5Colon[] = _("5:");
const u8 gText_FirstPlacePrize[] = _("The first-place winner gets\n"
        "this {DYNAMIC 0}!");
const u8 gText_CantHoldAnyMore[] = _("Não cabe mais nada!");
const u8 gText_FilledStorageSpace[] = _("O espaço ficou cheio.");
const u8 gText_WantToPlayAgain[] = _("Quer jogar de novo?");
const u8 gText_SomeoneDroppedOut[] = _("Alguém saiu. A conexão será encerrada.");
const u8 gText_SpacePoints[] = _(" PONTOS");
const u8 gText_CommunicationStandby3[] = _("Aguardando conexão…");
const u8 gText_SpacePoints2[] = _(" PONTOS");
const u8 gText_SpaceTimes3[] = _(" vez(es)");
const u8 gText_PkmnJumpRecords[] = _("RECORDES DE SALTOS");
const u8 gText_JumpsInARow[] = _("Pulos seguidos:");
const u8 gText_BestScore2[] = _("Melhor");
const u8 gText_ExcellentsInARow[] = _("EXCELENTES seguidos:");
const u8 gText_AwesomeWonF701F700[] = _("Que pontuação! Você ganhou\n"
        "{DYNAMIC 1} {DYNAMIC 0}!");
const u8 gText_FilledStorageSpace2[] = _("O espaço ficou cheio.");
const u8 gText_CantHoldMore[] = _("Não cabe mais nada!");
const u8 gText_WantToPlayAgain2[] = _("Quer jogar de novo?");
const u8 gText_SomeoneDroppedOut2[] = _("Alguém saiu. A conexão será encerrada.");
const u8 gText_CommunicationStandby4[] = _("Aguardando conexão…");
const u8 gText_LinkContestResults[] = _("Resultados de {PLAYER} nos Link");
const u8 gText_1st[] = _("1.");
const u8 gText_2nd[] = _("2.");
const u8 gText_3rd[] = _("3.");
const u8 gText_4th[] = _("4.");
const u8 gText_Friend[] = _("AMIGO");
const u8 gText_Pokemon3[] = _("POKeMON"); // Unused
const u8 gJPText_MysteryGift[] = _("ふしぎなもらいもの");
const u8 gJPText_DecideStop[] = _("{A_BUTTON}けってい {B_BUTTON}やめる");
const u8 gJPText_ReceiveMysteryGiftWithEReader[] = _("カードeリーダー{PLUS}　で\nふしぎなもらいものを　よみこみます");
const u8 gJPText_SelectConnectFromEReaderMenu[] = _("カードeリーダー{PLUS}の　メニューから\n‘つうしん'を　えらび");
const u8 gJPText_SelectConnectWithGBA[] = _("‘ゲームボーイアドバンスとつうしん'\nを　せんたく　してください");
const u8 gJPText_SelectConnectAndPressA[] = _("カードeリーダー{PLUS}の　‘つうしん'を\nえらんで　Aボタンを　おしてください"); // Unused
const u8 gJPText_LinkIsIncorrect[] = _("せつぞくが　まちがっています");
const u8 gJPText_CardReadingHasBeenHalted[] = _("カードの　よみこみを\nちゅうし　しました");
const u8 gJPText_UnableConnectWithEReader[] = _("カードeリーダー{PLUS}と\nつうしん　できません"); // Unused
const u8 gJPText_Connecting[] = _("つうしん　ちゅう　です");
const u8 gJPText_ConnectionErrorCheckLink[] = _("つうしん　エラーです\nせつぞくを　たしかめて　ください");
const u8 gJPText_ConnectionErrorTryAgain[] = _("つうしん　エラーです\nはじめから　やりなおして　ください"); // Link error
const u8 gJPText_AllowEReaderToLoadCard[] = _("カードeリーダー{PLUS}　に\nカードを　よみこませて　ください");
const u8 gJPText_ConnectionComplete[] = _("つうしん　しゅうりょう！");
const u8 gJPText_NewTrainerHasComeToHoenn[] = _("あらたな　トレーナーが\nホウエンに　やってきた！");
const u8 gJPText_PleaseWaitAMoment[] = _("しばらく　おまちください");
const u8 gJPText_WriteErrorUnableToSaveData[] = _("かきこみ　エラー　です\nデータが　ほぞん　できませんでした");
const u8 gText_SingleBattleRoomResults[] = _("Resultados de {PLAYER} na sala");
const u8 gText_DoubleBattleRoomResults[] = _("Resultados de {PLAYER} na sala de");
const u8 gText_MultiBattleRoomResults[] = _("Resultados de {PLAYER} na sala Multi");
const u8 gText_LinkMultiBattleRoomResults[] = _("Resultados de {PLAYER} na sala Link");
const u8 gText_SingleBattleTourneyResults[] = _("Resultados de {PLAYER} no torneio");
const u8 gText_DoubleBattleTourneyResults[] = _("Resultados de {PLAYER} no torneio de");
const u8 gText_SingleBattleHallResults[] = _("Resultados de {PLAYER} no salão");
const u8 gText_DoubleBattleHallResults[] = _("Resultados de {PLAYER} no salão de");
const u8 gText_BattleChoiceResults[] = _("Resultados de {PLAYER} no Battle");
const u8 gText_SetKOTourneyResults[] = _("Resultados de {PLAYER} no torneio Set");
const u8 gText_BattleSwapSingleResults[] = _("Resultados de {PLAYER} no Battle Swap");
const u8 gText_BattleSwapDoubleResults[] = _("Resultados de {PLAYER} no Battle Swap");
const u8 gText_BattleQuestResults[] = _("Resultados de {PLAYER} no Battle");
const u8 gText_Lv502[] = _("NV. 50");
const u8 gText_OpenLv[] = _("NV. LIVRE");
const u8 gText_WinStreak[] = _("Sequência: {STR_VAR_1}");
const u8 gText_Current[] = _("ATUAL");
const u8 gText_Record[] = _("RECORDE");
const u8 gText_Prev[] = _("ANT.");
const u8 gText_RentalSwap[] = _("ALUGAR/TRO");
const u8 gText_Total[] = _("TOTAL");
const u8 gText_ClearStreak[] = _("Concluídas: {STR_VAR_1}");
const u8 gText_Championships[] = _("Campeonatos: {STR_VAR_1}");
const u8 gText_RoomsCleared[] = _("Salas vencidas: {STR_VAR_1}");
const u8 gText_TimesCleared[] = _("Times cleared:{CLEAR 5}{STR_VAR_1}");
const u8 gText_KOsInARow[] = _("Nocautes: {STR_VAR_1}");
const u8 gText_TimesVar1[] = _("Vezes: {STR_VAR_1}");
const u8 gText_FloorsCleared[] = _("Andares: {STR_VAR_1}");

ALIGNED(4) const u8 gText_RecordsLv50[] = _("NV. 50");
ALIGNED(4) const u8 gText_RecordsOpenLevel[] = _("NÍVEL LIVRE");
ALIGNED(4) const u8 gText_FrontierFacilityWinStreak[] = _("Sequência: {STR_VAR_2}");
ALIGNED(4) const u8 gText_FrontierFacilityClearStreak[] = _("Concluídas: {STR_VAR_2}");
ALIGNED(4) const u8 gText_FrontierFacilityRoomsCleared[] = _("Salas vencidas: {STR_VAR_2}");
ALIGNED(4) const u8 gText_FrontierFacilityKOsStreak[] = _("Nocautes: {STR_VAR_2}");
ALIGNED(4) const u8 gText_FrontierFacilityFloorsCleared[] = _("Andares: {STR_VAR_2}");
ALIGNED(4) const u8 gText_123Dot[][3] = {_("1."), _("2."), _("3.")};
const u8 gText_FrontierFacilityTotalCaughtSpeciesBanned[] = _(" e {STR_VAR_2} das espécies que\n"
        "você capturou não podem participar");
const u8 gText_FrontierFacilityIncluding[] = _(".\p"
        "Isso inclui ");
const u8 gText_FrontierFacilityAreInelegible[] = _(" não podem");

const u8 gText_YesNo[] = _("Sim\n"
        "Não");
const u8 gText_SelectorArrow3[] = _("▶");
const u8 gText_Peekaboo[] = _("ACHOU!");
const u8 gText_CommErrorCheckConnections[] = _("Erro de comunicação…\n"
        "Confira as conexões e\n"
        "reinicie o jogo.");
const u8 gText_CommErrorEllipsis[] = _("Erro de comunicação…");
const u8 gText_MoveCloserToLinkPartner[] = _("Chegue mais perto dos outros\n"
        "jogadores. Evite obstáculos entre");
const u8 gText_ABtnRegistrationCounter[] = _("Botão A: Balcão de inscrição");
const u8 gText_ABtnTitleScreen[] = _("Botão A: Tela inicial");
const u8 gText_NumPlayerLink[] = _("LINK {STR_VAR_1}J");
const u8 gText_BronzeCard[] = _("BRONZE");
const u8 gText_CopperCard[] = _("COBRE");
const u8 gText_SilverCard[] = _("PRATA");
const u8 gText_GoldCard[] = _("OURO");
const u8 gText_Day[] = _("dia");
const u8 gText_Colon3[] = _(":");
const u8 gText_Confirm2[] = _("Confirma");
const u8 gText_Days[] = _("DIAS"); // Unused
const u8 gText_TimeColon2[] = _("Tempo:"); // Unused
const u8 gText_GameTime[] = _("Hora do"); // Unused
const u8 gText_RTCTime[] = _("Hora do"); // Unused
const u8 gText_UpdatedTime[] = _("Hora"); // Unused
const u8 gText_MenuPokedex[] = _("POKéDEX");
const u8 gText_MenuPokemon[] = _("POKéMON");
const u8 gText_MenuBag[] = _("BOLSA");
const u8 gText_MenuPokenav[] = _("POKéNAV");
const u8 gText_MenuPlayer[] = _("{PLAYER}");
const u8 gText_MenuSave[] = _("SALVAR");
const u8 gText_MenuOption[] = _("OPÇÕES");
const u8 gText_MenuExit[] = _("SAIR");
const u8 gText_MenuRetire[] = _("DESISTIR");
const u8 gText_MenuRest[] = _("REST");
const u8 gText_MenuDexNav[] = _("DEXNAV");
const u8 gText_SafariBallStock[] = _("Safari Balls restantes:\n"
        "{STR_VAR_1}");
const u8 gText_MenuSafariStats[] = _("{STR_VAR_1}/{STR_VAR_2}\n"
        "BOLAS {STR_VAR_3}");
const u8 gText_BattlePyramidFloor[] = _("Pirâmide de Batalha\n"
        "{STR_VAR_1}");
const u8 gText_Floor1[] = _("Andar 1");
const u8 gText_Floor2[] = _("Andar 2");
const u8 gText_Floor3[] = _("Andar 3");
const u8 gText_Floor4[] = _("Andar 4");
const u8 gText_Floor5[] = _("Andar 5");
const u8 gText_Floor6[] = _("Andar 6");
const u8 gText_Floor7[] = _("Andar 7");
const u8 gText_Peak[] = _("TOPO");
const u8 gText_LinkStandby2[] = _("Esperando conexão... ... ... Botão B:\n"
        "Cancelar");
const u8 gText_PressAToLoadEvent[] = _("Aperte A para carregar o evento. ... ...\n"
        "Botão B: Cancelar");
const u8 gText_LoadingEvent[] = _("Carregando");
const u8 gText_DontRemoveCableTurnOff[] = _("Não remova o cabo Game Link. Não\n"
        "desligue o jogo.");
const u8 gText_EventSafelyLoaded[] = _("O evento foi carregado com");
const u8 gText_LoadErrorEndingSession[] = _("Erro ao carregar.\n"
        "Encerrando sessão.");
const u8 gJPText_Player[] = _("プレイヤー"); // Unused
const u8 gJPText_Sama[] = _("さま"); // Unused
const u8 gText_DexHoenn[] = _("HOENN");
const u8 gText_DexNational[] = _("NACIONAL");
const u8 gText_PokedexDiploma[] = _("JOGADOR: {CLEAR 16}{COLOR RED}{SHADOW LIGHT_RED}{PLAYER}{COLOR DARK_GRAY}{SHADOW LIGHT_GRAY}\n"
        "\n"
        "Este documento confirma\n"
        "que você completou\n"
        "com sucesso sua\n"
        "POKéDEX {STR_VAR_1}.\n"
        "\n"
        "{CLEAR_TO 66}{COLOR RED}{SHADOW LIGHT_RED}GAME FREAK");
const u8 gJPText_GameFreak[] = _("{COLOR RED}{SHADOW LIGHT_RED}ゲ-ムフリ-ク"); // Unused
const u8 gText_DiplomaEmpty[] = _("{COLOR RED}{SHADOW LIGHT_RED}"); // Unused
const u8 gText_Hoenn[] = _("HOENN");
const u8 gText_Kanto[] = _("KANTO");
const u8 gText_XWillBeSentToY[] = _("{STR_VAR_2} será enviado para\n"
        "{STR_VAR_1}.");
const u8 gText_ByeByeVar1[] = _("Tchau, {STR_VAR_2}!");
const u8 gText_XSentOverY[] = _("{STR_VAR_1}: {STR_VAR_3}.");
const u8 gText_TakeGoodCareOfX[] = _("Cuide bem de {STR_VAR_3}!");

const u8 gText_ThreeQuestionMarks[] = _("???");
const u8 gText_MaxHP[] = _("HP MÁX.");
const u8 gText_Attack[] = _("ATAQUE");
const u8 gText_Defense[] = _("DEFESA");
const u8 gText_Speed[] = _("VELOC.");
const u8 gText_SpAtk[] = _("SP.ATQ");
const u8 gText_SpDef[] = _("SP.DEF");
const u8 gText_Plus[] = _("{PLUS}");
const u8 gText_Dash[] = _("-");
const u8 gText_MixingRecords[] = _("Misturando");
const u8 gText_RecordMixingComplete[] = _("Mistura de registros concluída.\n"
        "Obrigado por esperar.");
const u8 gText_RentalPkmn2[] = _("POKéMON ALUGADO");
const u8 gText_SelectFirstPkmn[] = _("Escolha o primeiro");
const u8 gText_SelectSecondPkmn[] = _("Escolha o segundo Pokémon.");
const u8 gText_SelectThirdPkmn[] = _("Escolha o terceiro");
const u8 gText_Rent[] = _("ALUGAR");
const u8 gText_Summary[] = _("RESUMO");
const u8 gText_Others2[] = _("OUTROS");
const u8 gText_Deselect[] = _("DESMARCA");
const u8 gText_TheseThreePkmnOkay[] = _("Esses três Pokémon estão");
const u8 gText_Yes2[] = _("SIM");
const u8 gText_No2[] = _("NÃO");
const u8 gText_CantSelectSamePkmn[] = _("Não pode repetir {PKMN}.");
const u8 gText_PkmnSwap[] = _("TROCA DE");
const u8 gText_SelectPkmnToSwap[] = _("Escolha o Pokémon para");
const u8 gText_SelectPkmnToAccept[] = _("Escolha o Pokémon para");
const u8 gText_Swap[] = _("TROCAR");
const u8 gText_Summary2[] = _("RESUMO");
const u8 gText_Rechoose[] = _("ESCOLHER");
const u8 gText_QuitSwapping[] = _("Parar de");
const u8 gText_Yes3[] = _("SIM");
const u8 gText_No3[] = _("NÃO");
const u8 gText_PkmnForSwap[] = _("{PKMN} PARA");
const u8 gText_Cancel3[] = _("Voltar");
const u8 gText_Swap2[] = _("TROCAR"); // Unused
const u8 gText_Accept[] = _("ACEITAR"); // Unused
const u8 gText_AcceptThisPkmn[] = _("Aceitar esse");
const u8 gText_4Spaces[] = _("    "); // Unused
const u8 gText_SamePkmnInPartyAlready[] = _("Já tem esse {PKMN} no time.");
const u8 gText_DecimalPoint[] = _(".");
const u8 gText_SavingPlayer[] = _("JOGADOR");
const u8 gText_SavingBadges[] = _("MEDALHAS");
const u8 gText_SavingPokedex[] = _("POKéDEX");
const u8 gText_SavingTime[] = _("TEMPO");
const u8 gText_WirelessCommStatus[] = _("Estado da comunicação sem fio");
const u8 gText_PeopleTrading[] = _("Pessoas");
const u8 gText_PeopleBattling[] = _("Pessoas");
const u8 gText_PeopleInUnionRoom[] = _("Pessoas na Union Room:");
const u8 gText_PeopleCommunicating[] = _("Pessoas comunicando:");
const u8 gText_F700Players[] = _("{DYNAMIC 0} players");
const u8 gText_F701Players[] = _("{DYNAMIC 1} players");
const u8 gText_F702Players[] = _("{DYNAMIC 2} players");
const u8 gText_F703Players[] = _("{DYNAMIC 3} players");

const u8 *const gTextTable_Players[] = {
    gText_F700Players,
    gText_F701Players,
    gText_F702Players,
    gText_F703Players
};

ALIGNED(4) const u8 gText_WonderCards[] = _("CARTÕES");
ALIGNED(4) const u8 gText_WonderNews[] = _("NOTÍCIAS");
ALIGNED(4) const u8 gText_WirelessCommunication[] = _("COMUNICAÇÃO SEM FIO");
ALIGNED(4) const u8 gText_Friend2[] = _("AMIGO");
ALIGNED(4) const u8 gText_Exit3[] = _("SAIR");
ALIGNED(4) const u8 gText_Receive[] = _("RECEBER");
ALIGNED(4) const u8 gText_Send[] = _("ENVIAR");
ALIGNED(4) const u8 gText_Toss[] = _("JOGAR");
ALIGNED(4) const u8 gText_VarietyOfEventsImportedWireless[] = _("Vários eventos podem ser recebidos\n"
        "pela conexão sem fio.");
ALIGNED(4) const u8 gText_WonderCardsInPossession[] = _("Leia as Wonder Cards que você tem.");
ALIGNED(4) const u8 gText_ReadNewsThatArrived[] = _("Leia as notícias recebidas.");
ALIGNED(4) const u8 gText_ReturnToTitle[] = _("Voltar para a tela inicial.");
ALIGNED(4) const u8 gText_DontHaveCardNewOneInput[] = _("Você não tem uma Wonder Card. Uma\n"
        "nova será recebida.");
ALIGNED(4) const u8 gText_DontHaveNewsNewOneInput[] = _("Você não tem Wonder News. Uma nova\n"
        "notícia será recebida.");
ALIGNED(4) const u8 gText_WhereShouldCardBeAccessed[] = _("De onde quer receber a Wonder Card?");
ALIGNED(4) const u8 gText_WhereShouldNewsBeAccessed[] = _("De onde quer receber a Wonder News?");
ALIGNED(4) const u8 gText_CommunicationStandbyBButtonCancel[] = _("Esperando conexão... Botão B: Cancelar"); // Unused
ALIGNED(4) const u8 gText_Communicating[] = _("Comunicando…");
ALIGNED(4) const u8 gText_CommunicationCompleted[] = _("Comunicação concluída.");
ALIGNED(4) const u8 gText_CommunicationError[] = _("Erro de comunicação.");
ALIGNED(4) const u8 gText_CommunicationCanceled[] = _("Comunicação cancelada.");
ALIGNED(4) const u8 gText_ThrowAwayWonderCard[] = _("Jogar fora a Wonder Card e receber\n"
        "uma nova?");
ALIGNED(4) const u8 gText_HaventReceivedCardsGift[] = _("Você ainda não recebeu o presente\n"
        "dessa carta. Receber outra mesmo");
ALIGNED(4) const u8 gText_WonderCardReceivedFrom[] = _("Uma Wonder Card foi recebida de\n"
        "{STR_VAR_1}.");
ALIGNED(4) const u8 gText_WonderNewsReceivedFrom[] = _("Uma Wonder News foi recebida de\n"
        "{STR_VAR_1}.");
ALIGNED(4) const u8 gText_WonderCardReceived[] = _("Uma nova Wonder Card foi recebida.");
ALIGNED(4) const u8 gText_WonderNewsReceived[] = _("Uma nova Wonder News foi recebida.");
ALIGNED(4) const u8 gText_NewStampReceived[] = _("Um novo selo foi recebido.");
ALIGNED(4) const u8 gText_NewTrainerReceived[] = _("Um novo treinador chegou.");
ALIGNED(4) const u8 gText_AlreadyHadCard[] = _("Você já tinha essa Wonder Card.");
ALIGNED(4) const u8 gText_AlreadyHadNews[] = _("Você já tinha essa Wonder News.");
ALIGNED(4) const u8 gText_AlreadyHadStamp[] = _("Você já tinha esse selo.");
ALIGNED(4) const u8 gText_NoMoreRoomForStamps[] = _("Não há mais espaço para selos.");
ALIGNED(4) const u8 gText_RecordUploadedViaWireless[] = _("Seu registro foi enviado pela conexão\n"
        "sem fio.");
ALIGNED(4) const u8 gText_CantAcceptCardFromTrainer[] = _("Não pode receber uma Wonder Card\n"
        "desse treinador.");
ALIGNED(4) const u8 gText_CantAcceptNewsFromTrainer[] = _("Não pode receber Wonder News desse\n"
        "treinador.");
ALIGNED(4) const u8 gText_NothingSentOver[] = _("Nada foi enviado…");
ALIGNED(4) const u8 gText_WhatToDoWithCards[] = _("Oque quer fazer com as Wonder Cards?");
ALIGNED(4) const u8 gText_WhatToDoWithNews[] = _("Oque quer fazer com as Wonder News?");
ALIGNED(4) const u8 gText_SendingWonderCard[] = _("Enviando seu CARTÃO");
ALIGNED(4) const u8 gText_SendingWonderNews[] = _("Enviando sua NOTÍCIA");
ALIGNED(4) const u8 gText_WonderCardSentTo[] = _("Sua Wonder Card foi enviada para\n"
        "{STR_VAR_1}.");
ALIGNED(4) const u8 gText_WonderNewsSentTo[] = _("Sua Wonder News foi enviada para\n"
        "{STR_VAR_1}.");
ALIGNED(4) const u8 gText_StampSentTo[] = _("Selo para {STR_VAR_1}.");
ALIGNED(4) const u8 gText_GiftSentTo[] = _("Presente para {STR_VAR_1}.");
ALIGNED(4) const u8 gText_OtherTrainerHasCard[] = _("O outro treinador já tem a mesma\n"
        "Wonder Card.");
ALIGNED(4) const u8 gText_OtherTrainerHasNews[] = _("O outro treinador já tem a mesma\n"
        "Wonder News.");
ALIGNED(4) const u8 gText_OtherTrainerHasStamp[] = _("O outro treinador já tem esse selo.");
ALIGNED(4) const u8 gText_OtherTrainerCanceled[] = _("O outro treinador cancelou a conexão.");
ALIGNED(4) const u8 gText_CantSendGiftToTrainer[] = _("Não pode enviar um Mystery Gift para\n"
        "esse treinador.");
ALIGNED(4) const u8 gText_IfThrowAwayCardEventWontHappen[] = _("Se jogar fora a carta, o evento dela\n"
        "não vai acontecer. Tudo bem?");
ALIGNED(4) const u8 gText_OkayToDiscardNews[] = _("Pode apagar essa notícia?");
ALIGNED(4) const u8 gText_HaventReceivedGiftOkayToDiscard[] = _("Você ainda não recebeu o presente.\n"
        "Pode apagar?");
ALIGNED(4) const u8 gText_DataWillBeSaved[] = _("Os dados serão salvos. Aguarde.");
ALIGNED(4) const u8 gText_SaveCompletedPressA[] = _("Jogo salvo. Aperte o botão A.");
ALIGNED(4) const u8 gText_WonderCardThrownAway[] = _("A Wonder Card foi jogada fora.");
ALIGNED(4) const u8 gText_WonderNewsThrownAway[] = _("A Wonder News foi apagada.");
ALIGNED(4) const u8 gText_MysteryGift[] = _("PRESENTE");
ALIGNED(4) const u8 gText_PickOKExit[] = _("{DPAD_UPDOWN}ESC. {A_BUTTON}OK {B_BUTTON}SAIR");
ALIGNED(4) const u8 gText_PickOKCancel[] = _("{DPAD_UPDOWN}ESC. {A_BUTTON}OK {B_BUTTON}SAIR");
const u8 gText_PlayersBattleResults[] = _("RESULTADOS DE {PLAYER}");
const u8 gText_TotalRecordWLD[] = _("TOTAL V:{STR_VAR_1} D:{STR_VAR_2} E:{STR_VAR_3}");
const u8 gText_WinLoseDraw[] = _("{CLEAR_TO 83}VIT.{CLEAR_TO 128}DER.{CLEAR_TO 176}EMP.");
const u8 gText_CommunicationStandby5[] = _("Aguardando conexão…");
const u8 gDaycareText_GetAlongVeryWell[] = _("Os dois parecem se dar muito bem.");
const u8 gDaycareText_GetAlong[] = _("Os dois parecem se dar bem.");
const u8 gDaycareText_DontLikeOther[] = _("Os dois não parecem gostar muito\n"
        "um do outro.");
const u8 gDaycareText_PlayOther[] = _("Os dois preferem brincar com\n"
        "outros Pokémon.");
const u8 gText_NewLine2[] = _("\n");
const u8 gText_Exit4[] = _("SAIR");
const u8 gText_Lv[] = _("{LV}");
const u8 gText_TimeBoard[] = _("QUADRO DE");
const u8 gText_TimeCleared[] = _("TEMPO TOTAL ");
const u8 gText_XMinYDotZSec[] = _("{STR_VAR_1} min. {STR_VAR_2}.{STR_VAR_3} s.");
const u8 gText_TrainerHill1F[] = _("1F");
const u8 gText_TrainerHill2F[] = _("2F");
const u8 gText_TrainerHill3F[] = _("3F");
const u8 gText_TrainerHill4F[] = _("4F");
const u8 gText_TeachWhichMoveToPkmn[] = _("Ensinar qual {STR_VAR_3} a\n"
        "{STR_VAR_1}?");
const u8 gText_MoveRelearnerTeachMoveConfirm[] = _("Usar {STR_VAR_2}?");
const u8 gText_MoveRelearnerTeachMoveConfirmUseTm[] = _("Ensinar {STR_VAR_2}? Isso vai\n"
        "consumir um {STR_VAR_3}.");
const u8 gText_MoveRelearnerPkmnLearnedMove[] = _("{STR_VAR_1} aprendeu\n"
        "{STR_VAR_2}!");
const u8 gText_MoveRelearnerPkmnTryingToLearnMove[] = _("{STR_VAR_1} quer aprender\n"
        "{STR_VAR_2}.\p"
        "Mas {STR_VAR_1} só pode\n"
        "saber quatro golpes.\p"
        "Esquecer um golpe pra\n"
        "aprender {STR_VAR_2}?");
const u8 gText_MoveRelearnerStopTryingToTeachMove[] = _("Desistir de ensinar {STR_VAR_2}?");
const u8 gText_MoveRelearnerAndPoof[] = _("{PAUSE 32}1, {PAUSE 15}2, e {PAUSE 15}... {PAUSE 15}... {PAUSE 15}... {PAUSE 15}{PLAY_SE SE_BALL_BOUNCE_1}Puf!");
const u8 gText_MoveRelearnerPkmnForgotMoveAndLearnedNew[] = _("{STR_VAR_1} esqueceu {STR_VAR_3}\n"
        "E...\n"
        "{STR_VAR_1} aprendeu {STR_VAR_2}");
const u8 gText_MoveRelearnedPkmnDidNotLearnMove[] = _("{STR_VAR_1} não aprendeu\n"
        "{STR_VAR_2}."); // Unused
const u8 gText_MoveRelearnerGiveUp[] = _("Desistir de ensinar um novo golpe a\n"
        "{STR_VAR_1}?");
const u8 gText_MoveRelearnerStop[] = _("Parar de procurar novos golpes para\n"
        "{STR_VAR_1}?");;
const u8 gText_MoveRelearnerWhichMoveToForget[] = _("Qual golpe quer esquecer?");
const u8 gText_MoveRelearnerBattleMoves[] = _("GOLPES DE");
const u8 gText_MoveRelearnerContestMovesTitle[] = _("GOLPES DE");
const u8 gText_MoveRelearnerType[] = _("TIPO/"); // Unused
const u8 gText_MoveRelearnerPP[] = _("PP/");
const u8 gText_MoveRelearnerPower[] = _("PODER/");
const u8 gText_MoveRelearnerAccuracy[] = _("PRECISÃO/");
const u8 gText_MoveRelearnerAppeal[] = _("APELO");
const u8 gText_MoveRelearnerJam[] = _("ATRAPALH");
const u8 gText_ClearAllSaveData[] = _("Apagar todos os dados");
const u8 gText_ClearingData[] = _("Apagando dados... Aguarde.");
const u8 gText_IsThisTheCorrectTime[] = _("A hora tá certa memo?");
const u8 gText_Confirm3[] = _("Sim");
const u8 gText_Cancel4[] = _("Não");
const u8 gText_CommStandbyAwaitingOtherPlayer[] = _("Esperando conexão... Aguardando o\n"
        "outro jogador escolher.");
const u8 gText_BattleWasRefused[] = _("A batalha foi recusada.{PAUSE 60}");
const u8 gText_RefusedBattle[] = _("Você recusou a{PAUSE 60}");
const u8 gText_NoWeather[] = _("SEM CLIMA"); // Below are unused debug names for weather types
const u8 gText_Sunny[] = _("SOL"); // Unused
const u8 gText_Sunny2[] = _("SOL2"); // Unused
const u8 gText_Rain[] = _("CHUVA"); // Unused
const u8 gText_Snow[] = _("NEVE"); // Unused
const u8 gText_Lightning[] = _("TROVÕES"); // Unused
const u8 gText_Fog[] = _("NEBLINA"); // Unused
const u8 gText_VolcanoAsh[] = _("CINZAS"); // Unused
const u8 gText_Sandstorm[] = _("SANDSTORM"); // Unused
const u8 gText_Fog2[] = _("NEBLINA2"); // Unused
const u8 gText_Seafloor[] = _("FUNDO DO"); // Unused
const u8 gText_Cloudy[] = _("NUBLADO"); // Unused
const u8 gText_Sunny3[] = _("SOL3"); // Unused
const u8 gText_HeavyRain[] = _("TEMPESTADE"); // Unused
const u8 gText_Seafloor2[] = _("FUNDO DO"); // Unused
const u8 gText_DelAll[] = _("APAGAR");
const u8 gText_Cancel5[] = _("Voltar");
const u8 gText_Ok2[] = _("OK");
const u8 gText_Quiz[] = _("QUIZ");
const u8 gText_Answer[] = _("RESPOSTA");
const u8 gText_PokeBalls[] = _("POKéBOLAS");
const u8 gText_Berry[] = _("FRUTA");
const u8 gText_Berries[] = _("FRUTAS");
const u8 gText_ExpShareOn[] = _("O Exp. Share foi ligado.{PAUSE_UNTIL_PRESS}");
const u8 gText_ExpShareOff[] = _("O Exp. Share foi desligado.{PAUSE_UNTIL_PRESS}");
ALIGNED(4) const u8 gText_Ghost[] = _("GHOST");
const u8 gText_Boulderbadge[] = _("MEDALHA");
const u8 gText_Cascadebadge[] = _("MEDALHA");
const u8 gText_Thunderbadge[] = _("MEDALHA");
const u8 gText_Rainbowbadge[] = _("MEDALHA");
const u8 gText_Soulbadge[] = _("MEDALHA");
const u8 gText_Marshbadge[] = _("MEDALHA");
const u8 gText_Volcanobadge[] = _("MEDALHA");
const u8 gText_Earthbadge[] = _("MEDALHA");
const u8 gText_OakImportantToGetToKnowPokemonThroughly[] = _("OAK: É importante conhecer bem\n"
        "seus Pokémon.\p");
const u8 gText_OakThisIsListOfPokemon[] = _("Essa é a lista dos seus Pokémon,\n"
        "{PLAYER}. Abra para ver as\l"
        "habilidades e os golpes de cada\l"
        "um. Também pode escolher um\l"
        "Pokémon aqui para usar um item\l"
        "nele.{PAUSE_UNTIL_PRESS}");
