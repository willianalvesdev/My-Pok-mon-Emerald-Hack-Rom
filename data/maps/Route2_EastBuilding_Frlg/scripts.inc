.equ REQUIRED_SEEN_MONS, 10

Route2_EastBuilding_Frlg_MapScripts::
	.byte 0

Route2_EastBuilding_EventScript_Aide::
	lock
	faceplayer
	call Route2_EastBuilding_EventScript_GetAideRequestInfo
	goto_if_set FLAG_GOT_HM05, Route2_EastBuilding_EventScript_AlreadyGotHM05
	msgbox Route2_EastBuilding_Text_GiveHM05IfSeen10Mons, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Aide_EventScript_DeclineCheckMons
	setvar VAR_0x8004, 0
	specialvar VAR_RESULT, GetFrlgPokedexCount
	buffernumberstring STR_VAR_3, VAR_0x8006
	call Route2_EastBuilding_EventScript_GetAideRequestInfo
	goto_if_lt VAR_0x8006, REQUIRED_SEEN_MONS, Aide_EventScript_HaventCaughtEnough
	msgbox Route2_EastBuilding_Text_GreatHereYouGo
	checkitemspace ITEM_HM05
	goto_if_eq VAR_RESULT, FALSE, Aide_EventScript_NoRoomForItem
	giveitem_msg Route2_EastBuilding_Text_ReceivedHM05FromAide, ITEM_HM05
	setflag FLAG_GOT_HM05
	msgbox Route2_EastBuilding_Text_ExplainHM05
	release
	end

Route2_EastBuilding_EventScript_AlreadyGotHM05::
	msgbox Route2_EastBuilding_Text_ExplainHM05
	release
	end

Route2_EastBuilding_EventScript_GetAideRequestInfo::
	buffernumberstring STR_VAR_1, REQUIRED_SEEN_MONS
	bufferitemname STR_VAR_2, ITEM_HM05
	return

Route2_EastBuilding_EventScript_Rocker::
	msgbox Route2_EastBuilding_Text_CanGetThroughRockTunnel, MSGBOX_NPC
	end

Route2_EastBuilding_Text_GiveHM05IfSeen10Mons::
	.string "Oi! Lembra de mim? Sou ajudante do\n"
	.string "Prof. Carvalho.\p"
	.string "Se sua Pokédex tiver dados completos\n"
	.string "de dez espécies, tenho um prêmio pra\l"
	.string "você.\p"
	.string "O Prof. Carvalho me deixou a HM05 pra\n"
	.string "entregar.\p"
	.string "Então, {PLAYER}, me diga.\p"
	.string "Já registrou pelo menos dez espécies\n"
	.string "de Pokémon?$"

Route2_EastBuilding_Text_GreatHereYouGo::
	.string "Ótimo! Você já teve {STR_VAR_3}\n"
	.string "espécies de Pokémon!\p"
	.string "Parabéns! Aqui está!$"

Route2_EastBuilding_Text_ReceivedHM05FromAide::
	.string "{PLAYER} recebeu a HM05 do ajudante.$"

Route2_EastBuilding_Text_ExplainHM05::
	.string "A HM05 ensina Flash.\p"
	.string "Flash ilumina até as cavernas mais\n"
	.string "escuras.$"

Route2_EastBuilding_Text_CanGetThroughRockTunnel::
	.string "Quando um Pokémon aprender Flash,\n"
	.string "você vai poder atravessar o Túnel\l"
	.string "Rochoso.$"

