.equ REQUIRED_CAUGHT_MONS, 30

Route11_EastEntrance_2F_Frlg_MapScripts::
	.byte 0

Route11_EastEntrance_2F_EventScript_LeftBinoculars::
	lockall
	goto_if_set FLAG_WOKE_UP_ROUTE_12_SNORLAX, Route11_EastEntrance_2F_EventScript_LeftBinocularsSnorlaxGone
	msgbox Route11_EastEntrance_2F_Text_BigMonAsleepOnRoad
	releaseall
	end

Route11_EastEntrance_2F_EventScript_LeftBinocularsSnorlaxGone::
	msgbox Route11_EastEntrance_2F_Text_WhatABreathtakingView
	releaseall
	end

Route11_EastEntrance_2F_EventScript_RightBinoculars::
	msgbox Route11_EastEntrance_2F_Text_RockTunnelGoodRouteToLavender, MSGBOX_SIGN
	end

Route11_EastEntrance_2F_EventScript_Turner::
	lock
	faceplayer
	setvar VAR_0x8008, INGAME_TRADE_NIDORINOA
	call EventScript_GetInGameTradeSpeciesInfo
	goto_if_set FLAG_DID_NINA_TRADE, Route11_EastEntrance_2F_EventScript_AlreadyTraded
	msgbox Trade_Text_LookingForMonWannaTradeForMon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route11_EastEntrance_2F_EventScript_DeclineTrade
	call EventScript_ChooseMonForInGameTrade
	goto_if_ge VAR_0x8004, PARTY_SIZE, Route11_EastEntrance_2F_EventScript_DeclineTrade
	call EventScript_GetInGameTradeSpecies
	goto_if_ne VAR_RESULT, VAR_0x8009, Route11_EastEntrance_2F_EventScript_NotRequestedMon
	call EventScript_DoInGameTrade
	msgbox Trade_Text_HeyThanks
	setflag FLAG_DID_NINA_TRADE
	release
	end

Route11_EastEntrance_2F_EventScript_DeclineTrade::
	msgbox Trade_Text_AwwOhWell
	release
	end

Route11_EastEntrance_2F_EventScript_NotRequestedMon::
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox Trade_Text_WhatThatsNoMon
	release
	end

Route11_EastEntrance_2F_EventScript_AlreadyTraded::
	msgbox Trade_Text_IsntMyOldMonGreat
	release
	end

Route11_EastEntrance_2F_EventScript_Aide::
	lock
	faceplayer
	call Route11_EastEntrance_2F_EventScript_GetAideRequestInfo
	goto_if_set FLAG_GOT_ITEMFINDER, Route11_EastEntrance_2F_EventScript_AlreadyGotItemfinder
	msgbox Route11_EastEntrance_2F_Text_GiveItemfinderIfCaught30, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Aide_EventScript_DeclineCheckMons
	setvar VAR_0x8004, 0
	specialvar VAR_RESULT, GetFrlgPokedexCount
	buffernumberstring STR_VAR_3, VAR_0x8006
	call Route11_EastEntrance_2F_EventScript_GetAideRequestInfo
	goto_if_lt VAR_0x8006, REQUIRED_CAUGHT_MONS, Aide_EventScript_HaventCaughtEnough
	msgbox Route11_EastEntrance_2F_Text_GreatHereYouGo
	checkitemspace ITEM_ITEMFINDER
	goto_if_eq VAR_RESULT, FALSE, Aide_EventScript_NoRoomForItem
	giveitem_msg Route11_EastEntrance_2F_Text_ReceivedItemfinderFromAide, ITEM_ITEMFINDER
	setflag FLAG_GOT_ITEMFINDER
	msgbox Route11_EastEntrance_2F_Text_ExplainItemfinder
	release
	end

Route11_EastEntrance_2F_EventScript_AlreadyGotItemfinder::
	msgbox Route11_EastEntrance_2F_Text_ExplainItemfinder
	release
	end

Route11_EastEntrance_2F_EventScript_GetAideRequestInfo::
	buffernumberstring STR_VAR_1, REQUIRED_CAUGHT_MONS
	bufferitemname STR_VAR_2, ITEM_ITEMFINDER
	return

Route11_EastEntrance_2F_Text_GiveItemfinderIfCaught30::
	.string "Oi! Lembra de mim? Sou ajudante do\n"
	.string "Prof. Carvalho.\p"
	.string "Se tiver dados completos de\n"
	.string "{STR_VAR_1} espécies, posso dar\l"
	.string "um prêmio.\p"
	.string "O Prof. Carvalho me deixou\n"
	.string "{STR_VAR_2} pra você.\p"
	.string "Então, {PLAYER}, me diga.\p"
	.string "Já registrou pelo menos\n"
	.string "{STR_VAR_1} espécies de Pokémon?$"

Route11_EastEntrance_2F_Text_GreatHereYouGo::
	.string "Ótimo! Você já teve {STR_VAR_3}\n"
	.string "espécies de Pokémon!\p"
	.string "Parabéns! Aqui está!$"

Route11_EastEntrance_2F_Text_ReceivedItemfinderFromAide::
	.string "{PLAYER} recebeu {STR_VAR_2} do\n"
	.string "ajudante.$"

Route11_EastEntrance_2F_Text_ExplainItemfinder::
	.string "Pode ter item escondido no chão sem\n"
	.string "você ver.\p"
	.string "Use o Itemfinder pra descobrir se tem\n"
	.string "algum por perto.\p"
	.string "O aparelho não mostra o ponto exato.\p"
	.string "Só indica a direção do item.\p"
	.string "Use pra se orientar, depois procure\n"
	.string "com as mãos.$"

Route11_EastEntrance_2F_Text_BigMonAsleepOnRoad::
	.string "Vamos ver o que aparece nos\n"
	.string "binóculos…\p"
	.string "Tem um Pokémon enorme dormindo na\n"
	.string "estrada!$"

Route11_EastEntrance_2F_Text_WhatABreathtakingView::
	.string "Vamos ver o que aparece nos\n"
	.string "binóculos…\p"
	.string "Que vista de tirar o fôlego!$"

Route11_EastEntrance_2F_Text_RockTunnelGoodRouteToLavender::
	.string "Vamos ver o que aparece nos\n"
	.string "binóculos…\p"
	.string "Pra ir de Cerulean City a Lavender\n"
	.string "Town…\p"
	.string "Parece que o Túnel Rochoso é um bom\n"
	.string "caminho.$"

