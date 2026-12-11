VermilionCity_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, VermilionCity_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, VermilionCity_OnFrame
	.byte 0

VermilionCity_OnFrame::
	map_script_2 VAR_MAP_SCENE_VERMILION_CITY, 2, VermilionCity_EventScript_ExitSSAnne
	.2byte 0

VermilionCity_EventScript_ExitSSAnne::
	lockall
	applymovement LOCALID_PLAYER, VermilionCity_Movement_ExitSSAnne
	waitmovement 0
	setvar VAR_MAP_SCENE_VERMILION_CITY, 3
	releaseall
	end

VermilionCity_Movement_ExitSSAnne::
	walk_up
	walk_up
	step_end

VermilionCity_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_VERMILION_CITY
	call_if_set FLAG_TALKED_TO_OAKS_AIDE_IN_VERMILION, VermilionCity_EventScript_HideOaksAide
	end

VermilionCity_EventScript_HideOaksAide::
	setflag FLAG_HIDE_VERMILION_CITY_OAKS_AIDE
	return

VermilionCity_EventScript_Woman::
	msgbox VermilionCity_Text_GrimerMultipliesInSludge, MSGBOX_NPC
	end

VermilionCity_EventScript_OldMan1::
	lock
	faceplayer
	goto_if_eq VAR_MAP_SCENE_VERMILION_CITY, 3, VermilionCity_EventScript_OldMan1SSAnneLeft
	msgbox VermilionCity_Text_DidYouSeeSSAnneInHarbor
	release
	end

VermilionCity_EventScript_OldMan1SSAnneLeft::
	msgbox VermilionCity_Text_SSAnneHasDepartedForYear
	release
	end

VermilionCity_EventScript_FerrySailor::
	lock
	faceplayer
#if INCLUDE_KANTO
	goto_if_set FLAG_KANTO_ROAMERS_INITIALIZED, VermilionCity_EventScript_PostgameFerry
	msgbox VermilionCity_Text_HoennFerry, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, VermilionCity_EventScript_SailToHoenn
#endif
	goto_if_eq VAR_MAP_SCENE_VERMILION_CITY, 3, VermilionCity_EventScript_CheckSeagallopPresent
	msgbox VermilionCity_Text_WelcomeToTheSSAnne
	release
	end

#if INCLUDE_KANTO
VermilionCity_EventScript_PostgameFerry:
	message Text_WhereDoYouWantToSail
	waitmessage
	checkitem ITEM_RAINBOW_PASS
	goto_if_eq VAR_RESULT, TRUE, VermilionCity_EventScript_PostgameFerryWithPass
	multichoice 15, 5, MULTI_VERMILION_MT_SILVER, FALSE
	switch VAR_RESULT
	case 0, VermilionCity_EventScript_SailToHoenn
	case 1, VermilionCity_EventScript_SailToMtSilver
	release
	end

VermilionCity_EventScript_PostgameFerryWithPass:
	multichoice 15, 5, MULTI_VERMILION_MT_SILVER_SEVII, FALSE
	switch VAR_RESULT
	case 0, VermilionCity_EventScript_SailToHoenn
	case 1, VermilionCity_EventScript_SailToMtSilver
	case 2, VermilionCity_EventScript_ChooseSeagallopDestRainbowPass
	release
	end

VermilionCity_EventScript_SailToMtSilver:
	msgbox VermilionCity_Text_MtSilverDeparting
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
	setvar VAR_0x8006, SEAGALLOP_MT_SILVER
	setrespawn HEAL_LOCATION_VERMILION_CITY
	goto EventScript_SetSail

VermilionCity_EventScript_UnlockRedDestinations::
	setflag FLAG_HIDE_CERULEAN_CAVE_GUARD
	goto_if_ge VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 5, Common_EventScript_NopReturn
	setvar VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 5
	return

VermilionCity_Text_MtSilverDeparting:
	.string "O barco para o Mt. Silver já vai\n"
	.string "partir. Todos a bordo!$"

VermilionCity_EventScript_SailToHoenn::
	setrespawn HEAL_LOCATION_SLATEPORT_CITY
	warp MAP_SLATEPORT_CITY_HARBOR, 4, 13
	waitstate
	end

VermilionCity_Text_HoennFerry::
	.string "Quer pegar o barco pra Slateport,\n"
	.string "em Hoenn?$"
#endif

VermilionCity_EventScript_CheckHasMysticTicket::
	goto_if_unset FLAG_ENABLE_SHIP_NAVEL_ROCK, EventScript_SetResultFalse
	checkitem ITEM_MYSTIC_TICKET
	goto_if_eq VAR_RESULT, FALSE, EventScript_SetResultFalse
	goto EventScript_SetResultTrue
	end

VermilionCity_EventScript_CheckHasAuroraTicket::
	goto_if_unset FLAG_ENABLE_SHIP_BIRTH_ISLAND, EventScript_SetResultFalse
	checkitem ITEM_AURORA_TICKET
	goto_if_eq VAR_RESULT, FALSE, EventScript_SetResultFalse
	goto EventScript_SetResultTrue
	end

VermilionCity_EventScript_CheckSeagallopPresent::
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
	goto_if_ge VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 5, VermilionCity_EventScript_ChooseSeagallopDestRainbowPass
	goto_if_ge VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 1, VermilionCity_EventScript_ChooseSeagallopDestTriPass
	msgbox VermilionCity_Text_TheShipSetSail
	release
	end

VermilionCity_EventScript_ChooseSeagallopDestRainbowPass::
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
	call VermilionCity_EventScript_CheckHasMysticTicket
	goto_if_eq VAR_RESULT, TRUE, VermilionCity_EventScript_HasMysticTicket
	call VermilionCity_EventScript_CheckHasAuroraTicket
	goto_if_eq VAR_RESULT, TRUE, VermilionCity_EventScript_HasAuroraTicket
	message VermilionCity_Text_BoardSeagallopRainbowPass
	waitmessage
	goto EventScript_SeviiDestinationsPage1
	end

VermilionCity_EventScript_HasMysticTicket::
	call VermilionCity_EventScript_CheckHasAuroraTicket
	goto_if_eq VAR_RESULT, TRUE, VermilionCity_EventScript_HasMysticAndAuroraTickets
	call_if_unset FLAG_SHOWN_MYSTIC_TICKET, VermilionCity_EventScript_ShowMysticTicket
	message VermilionCity_Text_BoardSeagallopFerry
	waitmessage
	multichoice 17, 6, MULTI_SEVII_NAVEL, FALSE
	switch VAR_RESULT
	case 0, EventScript_SeviiDestinationsPage1
	case 1, EventScript_SailToNavelRock
	case 2, EventScript_CancelSail
	case 127, EventScript_CancelSail
	end

VermilionCity_EventScript_ShowMysticTicket::
	setflag FLAG_SHOWN_MYSTIC_TICKET
	msgbox VermilionCity_Text_OhMysticTicketTakeYouToNavelRock
	return

VermilionCity_EventScript_HasAuroraTicket::
	call_if_unset FLAG_SHOWN_AURORA_TICKET, VermilionCity_EventScript_ShowAuroraTicket
	message VermilionCity_Text_BoardSeagallopFerry
	waitmessage
	multichoice 13, 6, MULTI_SEVII_BIRTH, FALSE
	switch VAR_RESULT
	case 0, EventScript_SeviiDestinationsPage1
	case 1, EventScript_SailToBirthIsland
	case 2, EventScript_CancelSail
	case 127, EventScript_CancelSail
	end

VermilionCity_EventScript_ShowAuroraTicket::
	setflag FLAG_SHOWN_AURORA_TICKET
	msgbox VermilionCity_Text_OhAuroraTicketTakeYouToBirthIsland
	return

VermilionCity_EventScript_HasMysticAndAuroraTickets::
	call_if_unset FLAG_SHOWN_MYSTIC_TICKET, VermilionCity_EventScript_ShowMysticTicket
	call_if_unset FLAG_SHOWN_AURORA_TICKET, VermilionCity_EventScript_ShowAuroraTicket
	message VermilionCity_Text_BoardSeagallopFerry
	waitmessage
	multichoice 13, 5, MULTI_SEVII_NAVEL_BIRTH, FALSE
	switch VAR_RESULT
	case 0, EventScript_SeviiDestinationsPage1
	case 1, EventScript_SailToNavelRock
	case 2, EventScript_SailToBirthIsland
	case 3, EventScript_CancelSail
	case 127, EventScript_CancelSail
	end

EventScript_SailToNavelRock::
	msgbox VermilionCity_Text_Seagallop10Departing
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
	setvar VAR_0x8006, SEAGALLOP_NAVEL_ROCK
	goto EventScript_SetSail
	end

EventScript_SailToBirthIsland::
	msgbox VermilionCity_Text_Seagallop12Departing
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
	setvar VAR_0x8006, SEAGALLOP_BIRTH_ISLAND
	goto EventScript_SetSail
	end

VermilionCity_EventScript_ChooseSeagallopDestTriPass::
	message VermilionCity_Text_BoardSeagallopTriPass
	waitmessage
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
	multichoice 19, 5, MULTI_SEAGALLOP_123, FALSE
	switch VAR_RESULT
	case 0, EventScript_SailToOneIsland2
	case 1, EventScript_SailToTwoIsland2
	case 2, EventScript_SailToThreeIsland2
	case 3, EventScript_CancelSail
	case 127, EventScript_CancelSail
	end

@ Unreachable
Vermilion_EventScript_Unused::
	release
	end

VermilionCity_EventScript_CheckTicketLeft::
	lockall
	goto VermilionCity_EventScript_CheckTicket
	end

VermilionCity_EventScript_CheckTicketRight::
	lockall
	goto VermilionCity_EventScript_CheckTicket
	end

VermilionCity_EventScript_ExitedTicketCheck::
	lockall
	setvar VAR_VERMILION_CITY_TICKET_CHECK_TRIGGER, 0
	releaseall
	end

VermilionCity_EventScript_CheckTicket::
	textcolor NPC_TEXT_COLOR_MALE
	applymovement LOCALID_VERMILION_FERRY_SAILOR, Common_Movement_WalkInPlaceFasterLeft
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	goto_if_eq VAR_MAP_SCENE_VERMILION_CITY, 3, VermilionCity_EventScript_CheckSeagallopPresentTrigger
	msgbox VermilionCity_Text_DoYouHaveATicket
	goto_if_unset FLAG_GOT_SS_TICKET, VermilionCity_EventScript_DontHaveSSTicket
	msgbox VermilionCity_Text_FlashedSSTicket
	setvar VAR_VERMILION_CITY_TICKET_CHECK_TRIGGER, 1
	releaseall
	end

VermilionCity_EventScript_DontHaveSSTicket::
	msgbox VermilionCity_Text_DontHaveNeededSSTicket
	closemessage
	goto VermilionCity_EventScript_WalkUpPier
	end

VermilionCity_EventScript_CheckSeagallopPresentTrigger::
	setvar VAR_0x8004, SEAGALLOP_VERMILION_CITY
	goto_if_ge VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 5, VermilionCity_EventScript_ChooseSeagallopDestRainbowPass
	goto_if_ge VAR_MAP_SCENE_ONE_ISLAND_POKEMON_CENTER_1F, 1, VermilionCity_EventScript_ChooseSeagallopDestTriPass
	msgbox VermilionCity_Text_TheShipSetSail
	closemessage
	goto VermilionCity_EventScript_WalkUpPier
	end

VermilionCity_EventScript_Sailor::
	msgbox VermilionCity_Text_SSAnneVisitsOnceAYear, MSGBOX_NPC
	end

VermilionCity_EventScript_OaksAide::
	lock
	faceplayer
	setflag FLAG_TALKED_TO_OAKS_AIDE_IN_VERMILION
	msgbox VermilionCity_Text_Route2AideHasPackageForYou
	release
	end

VermilionCity_EventScript_OldMan2::
	msgbox VermilionCity_Text_BuildingOnThisLand, MSGBOX_NPC
	end

VermilionCity_EventScript_Machop::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MACHOP, CRY_MODE_NORMAL
	msgbox VermilionCity_Text_Machop
	waitmoncry
	msgbox VermilionCity_Text_MachopStompingLandFlat
	release
	end

VermilionCity_EventScript_CitySign::
	msgbox VermilionCity_Text_CitySign, MSGBOX_SIGN
	end

VermilionCity_EventScript_SnorlaxNotice::
	msgbox VermilionCity_Text_SnorlaxBlockingRoute12, MSGBOX_SIGN
	end

VermilionCity_EventScript_PokemonFanClubSign::
	msgbox VermilionCity_Text_PokemonFanClubSign, MSGBOX_SIGN
	end

VermilionCity_EventScript_GymSign::
	lockall
	famechecker FAMECHECKER_LTSURGE, 0
	msgbox VermilionCity_Text_GymSign
	releaseall
	end

VermilionCity_EventScript_HarborSign::
	msgbox VermilionCity_Text_VermilionHarbor, MSGBOX_SIGN
	end

VermilionCity_Text_GrimerMultipliesInSludge::
	.string "A gente toma cuidado com a poluição\n"
	.string "por aqui.\p"
	.string "Ouvi dizer que Grimer se multiplica em\n"
	.string "lama tóxica.$"

VermilionCity_Text_DidYouSeeSSAnneInHarbor::
	.string "Viu o S.S. Anne ancorado no porto?$"

VermilionCity_Text_SSAnneHasDepartedForYear::
	.string "Então o S.S. Anne já partiu?\p"
	.string "Ele volta a Vermilion mais ou menos\n"
	.string "nesta época no ano que vem.$"

VermilionCity_Text_BuildingOnThisLand::
	.string "Vou construir um prédio neste\n"
	.string "terreno. É todo meu.\p"
	.string "Meu Pokémon tá batendo a terra pra\n"
	.string "preparar a base.$"

VermilionCity_Text_Machop::
	.string "Machop: Guoh! Gogogoh!$"

VermilionCity_Text_MachopStompingLandFlat::
	.string "Um Machop tá batendo a terra pra\n"
	.string "deixar plana.$"

VermilionCity_Text_SSAnneVisitsOnceAYear::
	.string "O S.S. Anne é um navio de cruzeiro\n"
	.string "luxuoso e famoso.\p"
	.string "Ele visita Vermilion uma vez por ano.$"

VermilionCity_Text_CitySign::
	.string "VERMILION CITY\n"
	.string "O porto dos pores do sol mais lindos$"

VermilionCity_Text_SnorlaxBlockingRoute12::
	.string "AVISO!\p"
	.string "A Rota 12 pode estar bloqueada por um\n"
	.string "Pokémon dormindo.\p"
	.string "Passe pelo Túnel Rochoso pra chegar a\n"
	.string "Lavender Town.\p"
	.string "POLÍCIA DE VERMILION$"

VermilionCity_Text_PokemonFanClubSign::
	.string "FÃ-CLUBE POKÉMON\n"
	.string "Todo fã de Pokémon é bem-vindo!$"

VermilionCity_Text_GymSign::
	.string "GINÁSIO DE VERMILION CITY\n"
	.string "LÍDER: LT. SURGE\p"
	.string "O Relâmpago Americano!$"

VermilionCity_Text_VermilionHarbor::
	.string "PORTO DE VERMILION$"

VermilionCity_Text_WelcomeToTheSSAnne::
	.string "Bem-vindo ao S.S. Anne!$"

VermilionCity_Text_DoYouHaveATicket::
	.string "Bem-vindo ao S.S. Anne!\p"
	.string "Com licença, tem passagem?$"

VermilionCity_Text_FlashedSSTicket::
	.string "{FONT_NORMAL}{PLAYER} mostrou o S.S. Ticket!\p"
	.string "{FONT_MALE}Ótimo! Bem-vindo ao S.S. Anne!$"

VermilionCity_Text_DontHaveNeededSSTicket::
	.string "{FONT_NORMAL}{PLAYER} não tem o S.S. Ticket.\p"
	.string "{FONT_MALE}Sinto muito!\p"
	.string "Precisa de passagem pra embarcar.$"

VermilionCity_Text_TheShipSetSail::
	.string "O navio zarpou.$"

VermilionCity_Text_BoardSeagallopTriPass::
	.string "Ah, você tem um Tri-Pass.\p"
	.string "Quer embarcar no Seagallop?$"

VermilionCity_Text_Seagallop7Departing::
	.string "Certo, tudo em ordem.\p"
	.string "O Seagallop 7 vai partir agora.$"

VermilionCity_Text_BoardSeagallopRainbowPass::
	.string "Ah, você tem um Rainbow Pass.\p"
	.string "Quer embarcar no Seagallop?$"

VermilionCity_Text_OhMysticTicketTakeYouToNavelRock::
	.string "Ah! É um MysticTicket! Que raro.\p"
	.string "Podemos levar você a Navel Rock\n"
	.string "quando quiser.$"

VermilionCity_Text_OhAuroraTicketTakeYouToBirthIsland::
	.string "Ah! É um AuroraTicket! Que raro.\p"
	.string "Podemos levar você à Ilha Birth\n"
	.string "quando quiser.$"

VermilionCity_Text_BoardSeagallopFerry::
	.string "Quer embarcar no Seagallop?$"

VermilionCity_Text_Seagallop10Departing::
	.string "Certo, tudo em ordem pra embarcar no\n"
	.string "barco especial.\p"
	.string "O Seagallop 10 vai partir agora.$"

VermilionCity_Text_Seagallop12Departing::
	.string "Certo, tudo em ordem pra embarcar no\n"
	.string "barco especial.\p"
	.string "O Seagallop 12 vai partir agora.$"

VermilionCity_Text_Route2AideHasPackageForYou::
	.string "Ah, oi, {PLAYER}! Tudo bem?\p"
	.string "Sou um dos ajudantes do Prof.\n"
	.string "Carvalho.\p"
	.string "Encontrou o outro ajudante?\p"
	.string "Ele tava com um pacote do Prof.\n"
	.string "Carvalho pra você, {PLAYER}.\p"
	.string "Disse que ia te procurar perto da Rota\n"
	.string "2, {PLAYER}.\p"
	.string "Se passar pela Rota 2, procure por ele.$"


VermilionCity_EventScript_SquirtleGift::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_KANTO_SQUIRTLE, KantoStarterGift_EventScript_AlreadyReceived
	msgbox VermilionCity_Text_OfferSquirtle, MSGBOX_YESNO
	goto_if_ne VAR_RESULT, YES, KantoStarterGift_EventScript_End
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_SQUIRTLE
	call KantoStarterGift_EventScript_Give
	setflag FLAG_RECEIVED_KANTO_SQUIRTLE
	removeobject LOCALID_SQUIRTLE_GIFT
	goto KantoStarterGift_EventScript_Received

VermilionCity_Text_OfferSquirtle::
	.string "Este Squirtle sempre vem me ver\n"
	.string "quando faço ronda no porto.\p"
	.string "Que tal levar ele com você na\n"
	.string "próxima aventura?$"
