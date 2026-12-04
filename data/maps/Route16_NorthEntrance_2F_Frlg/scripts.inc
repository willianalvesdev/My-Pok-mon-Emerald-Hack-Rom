.equ REQUIRED_CAUGHT_MONS, 40

Route16_NorthEntrance_2F_Frlg_MapScripts::
	.byte 0

Route16_NorthEntrance_2F_EventScript_LittleBoy::
	msgbox Route16_NorthEntrance_2F_Text_OnBikeRideWithGirlfriend, MSGBOX_NPC
	end

Route16_NorthEntrance_2F_EventScript_LittleGirl::
	msgbox Route16_NorthEntrance_2F_Text_RidingTogetherOnNewBikes, MSGBOX_NPC
	end

Route16_NorthEntrance_2F_EventScript_LeftBinoculars::
	msgbox Route16_NorthEntrance_2F_Text_ItsCeladonDeptStore, MSGBOX_SIGN
	end

Route16_NorthEntrance_2F_EventScript_RightBinoculars::
	msgbox Route16_NorthEntrance_2F_Text_LongPathOverWater, MSGBOX_SIGN
	end

Route16_NorthEntrance_2F_EventScript_Aide::
	lock
	faceplayer
	call Route16_NorthEntrance_2F_EventScript_GetAideRequestInfo
	goto_if_set FLAG_GOT_AMULET_COIN_FROM_OAKS_AIDE, Route16_NorthEntrance_2F_EventScript_AlreadyGotAmuletCoin
	msgbox Route16_NorthEntrance_2F_Text_GiveAmuletCoinIfCaught40, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Aide_EventScript_DeclineCheckMons
	setvar VAR_0x8004, 0
	specialvar VAR_RESULT, GetFrlgPokedexCount
	buffernumberstring STR_VAR_3, VAR_0x8006
	call Route16_NorthEntrance_2F_EventScript_GetAideRequestInfo
	goto_if_lt VAR_0x8006, REQUIRED_CAUGHT_MONS, Aide_EventScript_HaventCaughtEnough
	msgbox Route16_NorthEntrance_2F_Text_GreatHereYouGo
	checkitemspace ITEM_AMULET_COIN
	goto_if_eq VAR_RESULT, FALSE, Aide_EventScript_NoRoomForItem
	giveitem_msg Route16_NorthEntrance_2F_Text_ReceivedAmuletCoinFromAide, ITEM_AMULET_COIN
	setflag FLAG_GOT_AMULET_COIN_FROM_OAKS_AIDE
	msgbox Route16_NorthEntrance_2F_Text_ExplainAmuletCoin
	release
	end

Route16_NorthEntrance_2F_EventScript_AlreadyGotAmuletCoin::
	msgbox Route16_NorthEntrance_2F_Text_ExplainAmuletCoin
	release
	end

Route16_NorthEntrance_2F_EventScript_GetAideRequestInfo::
	buffernumberstring STR_VAR_1, REQUIRED_CAUGHT_MONS
	bufferitemname STR_VAR_2, ITEM_AMULET_COIN
	return

Route16_NorthEntrance_2F_Text_OnBikeRideWithGirlfriend::
	.string "Tô passeando de bicicleta nova com\n"
	.string "minha namorada.$"

Route16_NorthEntrance_2F_Text_RidingTogetherOnNewBikes::
	.string "Vamos pedalar juntos com nossas\n"
	.string "bicicletas novas.$"

Route16_NorthEntrance_2F_Text_ItsCeladonDeptStore::
	.string "Vamos ver o que aparece nos\n"
	.string "binóculos…\p"
	.string "É a loja de Celadon!$"

Route16_NorthEntrance_2F_Text_LongPathOverWater::
	.string "Vamos ver o que aparece nos\n"
	.string "binóculos…\p"
	.string "Lá longe tem um caminho comprido\n"
	.string "sobre a água.$"

Route16_NorthEntrance_2F_Text_GiveAmuletCoinIfCaught40::
	.string "Oi! Lembra de mim? Sou ajudante do\n"
	.string "Prof. Carvalho.\p"
	.string "Se sua Pokédex tiver dados completos\n"
	.string "de 40 espécies, tenho um prêmio pra\l"
	.string "você.\p"
	.string "O Prof. Carvalho me deixou uma Amulet\n"
	.string "Coin pra entregar.\p"
	.string "Então, {PLAYER}, me diga.\p"
	.string "Já registrou pelo menos 40 espécies\n"
	.string "de Pokémon?$"

Route16_NorthEntrance_2F_Text_GreatHereYouGo::
	.string "Ótimo! Você já teve {STR_VAR_3}\n"
	.string "espécies de Pokémon!\p"
	.string "Parabéns! Aqui está!$"

Route16_NorthEntrance_2F_Text_ReceivedAmuletCoinFromAide::
	.string "{PLAYER} recebeu a Amulet Coin do\n"
	.string "ajudante.$"

Route16_NorthEntrance_2F_Text_ExplainAmuletCoin::
	.string "Amulet Coin é um item pro Pokémon\n"
	.string "segurar.\p"
	.string "Se ele participar de uma batalha que\n"
	.string "você vencer, vai ganhar mais dinheiro.$"

