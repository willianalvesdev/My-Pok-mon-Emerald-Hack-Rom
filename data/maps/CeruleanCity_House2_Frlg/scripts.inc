CeruleanCity_House2_Frlg_MapScripts::
	.byte 0

CeruleanCity_House2_EventScript_Hiker::
	lock
	faceplayer
	goto_if_set FLAG_GOT_TM28_FROM_ROCKET, CeruleanCity_House2_EventScript_HikerGotTM28
	msgbox CeruleanCity_House2_Text_RocketsStoleTMForDig
	release
	end

CeruleanCity_House2_EventScript_HikerGotTM28::
	msgbox CeruleanCity_House2_Text_TeachDiglettDigWithoutTM
	release
	end

CeruleanCity_House2_EventScript_Lass::
	msgbox CeruleanCity_House2_Text_TeamRocketTryingToDigIntoNoGood, MSGBOX_NPC
	end

CeruleanCity_House2_EventScript_WallHole::
	msgbox CeruleanCity_House2_Text_TeamRocketLeftWayOut, MSGBOX_SIGN
	end

CeruleanCity_House2_Text_RocketsStoleTMForDig::
	.string "Aqueles Rockets miseráveis!\p"
	.string "Olha o que fizeram com a minha casa!\p"
	.string "Roubaram a TM que ensina Pokémon a\n"
	.string "cavar com Dig!\p"
	.string "Eu ia usar num Mankey ou num\n"
	.string "Sandshrew…\p"
	.string "E olha que paguei caro por ela!$"

CeruleanCity_House2_Text_TeachDiglettDigWithoutTM::
	.string "Já era, né?\p"
	.string "Resolvi ensinar Dig pro Diglett sem\n"
	.string "usar TM.$"

CeruleanCity_House2_Text_TeamRocketTryingToDigIntoNoGood::
	.string "A Equipe Rocket deve estar cavando\n"
	.string "pra aprontar alguma!$"

CeruleanCity_House2_Text_TeamRocketLeftWayOut::
	.string "A Equipe Rocket deixou uma saída!$"

