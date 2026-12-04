.equ RECEIVED_TOWN_MAP, VAR_TEMP_1

PalletTown_RivalsHouse_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, PalletTown_RivalsHouse_OnTransition
	.byte 0

PalletTown_RivalsHouse_OnTransition::
	call_if_lt VAR_MAP_SCENE_PALLET_TOWN_RIVALS_HOUSE, 2, PalletTown_RivalsHouse_EventScript_MoveDaisyToTable
	call_if_ge VAR_MAP_SCENE_PALLET_TOWN_RIVALS_HOUSE, 2, PalletTown_RivalsHouse_EventScript_AlreadyReceivedTownMap
	end

PalletTown_RivalsHouse_EventScript_MoveDaisyToTable::
	setobjectmovementtype LOCALID_DAISY, MOVEMENT_TYPE_FACE_RIGHT
	setobjectxyperm LOCALID_DAISY, 5, 4
	return

PalletTown_RivalsHouse_EventScript_AlreadyReceivedTownMap::
	setvar RECEIVED_TOWN_MAP, TRUE
	return

PalletTown_RivalsHouse_EventScript_Daisy::
	lock
	faceplayer
	famechecker FAMECHECKER_DAISY, FCPICKSTATE_COLORED, UpdatePickStateFromSpecialVar8005
	goto_if_set FLAG_SYS_GAME_CLEAR, PalletTown_RivalsHouse_EventScript_GroomMon
	goto_if_eq RECEIVED_TOWN_MAP, TRUE, PalletTown_RivalsHouse_EventScript_PleaseGiveMonsRest
	goto_if_eq VAR_MAP_SCENE_PALLET_TOWN_RIVALS_HOUSE, 2, PalletTown_RivalsHouse_EventScript_ExplainTownMap
	goto_if_eq VAR_MAP_SCENE_PALLET_TOWN_RIVALS_HOUSE, 1, PalletTown_RivalsHouse_EventScript_GiveTownMap
	goto_if_ge VAR_MAP_SCENE_PALLET_TOWN_PROFESSOR_OAKS_LAB, 1, PalletTown_RivalsHouse_EventScript_HeardBattledRival
	msgbox PalletTown_RivalsHouse_Text_HiBrothersAtLab
	closemessage
	applymovement LOCALID_DAISY, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

PalletTown_RivalsHouse_EventScript_HeardBattledRival::
	msgbox PalletTown_RivalsHouse_Text_HeardYouBattledRival
	release
	end

PalletTown_RivalsHouse_EventScript_GroomMon::
	goto_if_lt VAR_MASSAGE_COOLDOWN_STEP_COUNTER, 500, PalletTown_RivalsHouse_EventScript_RateMonFriendship
	msgbox PalletTown_RivalsHouse_Text_LikeMeToGroomMon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, PalletTown_RivalsHouse_EventScript_DeclineGrooming
	msgbox PalletTown_RivalsHouse_Text_GroomWhichOne
	special ChoosePartyMon
	lock
	faceplayer
	goto_if_ge VAR_0x8004, PARTY_SIZE, PalletTown_RivalsHouse_EventScript_DeclineGrooming
	specialvar VAR_RESULT, ScriptGetPartyMonSpecies
	goto_if_eq VAR_RESULT, SPECIES_EGG, PalletTown_RivalsHouse_EventScript_CantGroomEgg
	msgbox PalletTown_RivalsHouse_Text_LookingNiceInNoTime
	closemessage
	fadescreen FADE_TO_BLACK
	playfanfare MUS_HEAL
	waitfanfare
	special DaisyMassageServices
	fadescreen FADE_FROM_BLACK
	special BufferMonNickname
	msgbox PalletTown_RivalsHouse_Text_ThereYouGoAllDone
	release
	end

PalletTown_RivalsHouse_EventScript_CantGroomEgg::
	msgbox PalletTown_RivalsHouse_Text_CantGroomAnEgg
	release
	end

PalletTown_RivalsHouse_EventScript_DeclineGrooming::
	msgbox PalletTown_RivalsHouse_Text_DontNeedAnyGrooming
	release
	end

PalletTown_RivalsHouse_EventScript_RateMonFriendship::
	msgbox PalletTown_RivalsHouse_Text_MayISeeFirstMon
	specialvar VAR_RESULT, GetLeadMonFriendship
	switch VAR_RESULT
	case 0, PalletTown_RivalsHouse_EventScript_MonFriendshipLowest
	case 1, PalletTown_RivalsHouse_EventScript_MonFriendshipLower
	case 2, PalletTown_RivalsHouse_EventScript_MonFriendshipLow
	case 3, PalletTown_RivalsHouse_EventScript_MonFriendshipMid
	case 4, PalletTown_RivalsHouse_EventScript_MonFriendshipHigh
	case 5, PalletTown_RivalsHouse_EventScript_MonFriendshipHigher
	case 6, PalletTown_RivalsHouse_EventScript_MonFriendshipHighest
	end

PalletTown_RivalsHouse_EventScript_MonFriendshipLowest::
	msgbox PalletTown_RivalsHouse_Text_WhyWouldMonHateYouSoMuch
	release
	end

PalletTown_RivalsHouse_EventScript_MonFriendshipLower::
	msgbox PalletTown_RivalsHouse_Text_DontLikeWayItGlaresAtYou
	release
	end

PalletTown_RivalsHouse_EventScript_MonFriendshipLow::
	msgbox PalletTown_RivalsHouse_Text_NotFamiliarWithYouYet
	release
	end

PalletTown_RivalsHouse_EventScript_MonFriendshipMid::
	msgbox PalletTown_RivalsHouse_Text_ItsWarmingUpToYou
	release
	end

PalletTown_RivalsHouse_EventScript_MonFriendshipHigh::
	msgbox PalletTown_RivalsHouse_Text_ItsQuiteFriendly
	release
	end

PalletTown_RivalsHouse_EventScript_MonFriendshipHigher::
	msgbox PalletTown_RivalsHouse_Text_ItLooksVeryHappy
	release
	end

PalletTown_RivalsHouse_EventScript_MonFriendshipHighest::
	msgbox PalletTown_RivalsHouse_Text_CouldntLoveYouMore
	release
	end

PalletTown_RivalsHouse_EventScript_PleaseGiveMonsRest::
	msgbox PalletTown_RivalsHouse_Text_PleaseGiveMonsRest
	release
	end

PalletTown_RivalsHouse_EventScript_GiveTownMap::
	msgbox PalletTown_RivalsHouse_Text_ErrandForGrandpaThisWillHelp
	closemessage
	checkitemspace ITEM_TOWN_MAP
	goto_if_eq VAR_RESULT, FALSE, PalletTown_RivalsHouse_EventScript_NoRoomForTownMap
	applymovement LOCALID_DAISY, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	removeobject LOCALID_TOWN_MAP
	setvar VAR_MAP_SCENE_PALLET_TOWN_RIVALS_HOUSE, 2
	delay 15
	applymovement LOCALID_DAISY, Common_Movement_FacePlayer
	waitmovement 0
	delay 12
	giveitem_msg PalletTown_RivalsHouse_Text_ReceivedTownMapFromDaisy, ITEM_TOWN_MAP, 1, MUS_RG_OBTAIN_KEY_ITEM
	release
	end

PalletTown_RivalsHouse_EventScript_NoRoomForTownMap::
	msgbox PalletTown_RivalsHouse_Text_DontHaveSpaceForThis
	release
	end

PalletTown_RivalsHouse_EventScript_ExplainTownMap::
	msgbox PalletTown_RivalsHouse_Text_ExplainTownMap
	release
	end

PalletTown_RivalsHouse_EventScript_TownMap::
	msgbox PalletTown_RivalsHouse_Text_ItsBigMapOfKanto, MSGBOX_NPC
	end

PalletTown_RivalsHouse_EventScript_Bookshelf::
	msgbox PalletTown_RivalsHouse_Text_ShelvesCrammedFullOfBooks, MSGBOX_SIGN
	end

PalletTown_RivalsHouse_EventScript_Picture::
	msgbox PalletTown_RivalsHouse_Text_LovelyAndSweetClefairy, MSGBOX_SIGN
	end

PalletTown_RivalsHouse_Text_HiBrothersAtLab::
	.string "DAISY: Oi, {PLAYER}!\p"
	.string "Meu irmão, {RIVAL}, tá no laboratório\n"
	.string "do nosso avô.$"

PalletTown_RivalsHouse_Text_HeardYouBattledRival::
	.string "DAISY: {PLAYER}, ouvi dizer que você\n"
	.string "batalhou contra {RIVAL}.\p"
	.string "Queria ter visto!$"

PalletTown_RivalsHouse_Text_ErrandForGrandpaThisWillHelp::
	.string "Meu avô pediu um favor?\p"
	.string "Ah, que preguiça a dele. Toma, isso vai\n"
	.string "ajudar.$"

PalletTown_RivalsHouse_Text_ReceivedTownMapFromDaisy::
	.string "{PLAYER} recebeu um Town Map da Daisy.$"

PalletTown_RivalsHouse_Text_DontHaveSpaceForThis::
	.string "Você não tem espaço pra isso na bolsa.$"

PalletTown_RivalsHouse_Text_ExplainTownMap::
	.string "Com o Town Map, dá pra ver onde você\n"
	.string "tá e os nomes dos lugares.$"

PalletTown_RivalsHouse_Text_PleaseGiveMonsRest::
	.string "DAISY: Pokémon são seres vivos, assim\n"
	.string "como a gente.\p"
	.string "Quando cansarem, deixe que\n"
	.string "descansem.$"

PalletTown_RivalsHouse_Text_ItsBigMapOfKanto::
	.string "Um mapa enorme da região de Kanto.\n"
	.string "Isso seria útil!$"

PalletTown_RivalsHouse_Text_ShelvesCrammedFullOfBooks::
	.string "As prateleiras tão cheias de livros\n"
	.string "sobre Pokémon.$"

PalletTown_RivalsHouse_Text_LikeMeToGroomMon::
	.string "DAISY: Oi, {PLAYER}! Chegou na hora\n"
	.string "certa.\p"
	.string "Vou tomar um chá. Quer comigo?\p"
	.string "Ah, olha só. Seus Pokémon tão um pouco\n"
	.string "sujos.\p"
	.string "Quer que eu dê um trato em um deles?$"

PalletTown_RivalsHouse_Text_DontNeedAnyGrooming::
	.string "Não precisa arrumar nenhum? Certo,\n"
	.string "então vamos só tomar chá.$"

PalletTown_RivalsHouse_Text_GroomWhichOne::
	.string "Em qual Pokémon quer que eu dê um\n"
	.string "trato?$"

PalletTown_RivalsHouse_Text_LookingNiceInNoTime::
	.string "DAISY: Certo, já vai ficar uma beleza.$"

PalletTown_RivalsHouse_Text_ThereYouGoAllDone::
#ifdef BUGFIX @ The localizers missed what should be a textcolor change in the localizations.
	.string "{COLOR DARK_GRAY}{STR_VAR_1} parece feliz da vida…\p"
	.string "{COLOR RED}DAISY: Pronto! Acabei.\n"
#else @ In the JP games, gender-based text used a different font instead of different colors.
	.string "{FONT_NORMAL}{STR_VAR_1} parece feliz da vida…\p"
	.string "{FONT_FEMALE}DAISY: Pronto! Acabei.\n"
#endif
	.string "Viu só? Ficou bonito, né?\p"
	.string "Hihi… Que Pokémon fofo.$"

PalletTown_RivalsHouse_Text_CantGroomAnEgg::
	.string "Ah, desculpa. Não tem como dar um\n"
	.string "trato num ovo.$"

PalletTown_RivalsHouse_Text_MayISeeFirstMon::
	.string "DAISY: Se cuidar dos seus Pokémon com\n"
	.string "carinho, eles vão gostar de você.\p"
	.string "Por exemplo, {PLAYER}, posso ver o\n"
	.string "primeiro Pokémon da sua equipe?$"

PalletTown_RivalsHouse_Text_CouldntLoveYouMore::
	.string "Não tem como gostar de você mais do\n"
	.string "que já gosta.\p"
	.string "Seu Pokémon tá feliz demais!$"

PalletTown_RivalsHouse_Text_ItLooksVeryHappy::
	.string "Parece bem feliz.\p"
	.string "Queria que {RIVAL} visse e\n"
	.string "aprendesse alguma coisa.$"

PalletTown_RivalsHouse_Text_ItsQuiteFriendly::
	.string "Seu Pokémon gosta bastante de você.\n"
	.string "Continue cuidando bem dele!$"

PalletTown_RivalsHouse_Text_ItsWarmingUpToYou::
	.string "Tá começando a gostar de você. A\n"
	.string "confiança entre vocês tá crescendo.$"

PalletTown_RivalsHouse_Text_NotFamiliarWithYouYet::
	.string "Ainda não se acostumou com você.\p"
	.string "Todo Pokémon fica desconfiado quando\n"
	.string "é recém-capturado.$"

PalletTown_RivalsHouse_Text_DontLikeWayItGlaresAtYou::
	.string "{PLAYER}, não gostei do jeito que esse\n"
	.string "Pokémon te olha.\p"
	.string "Pode tentar tratar ele com um pouco\n"
	.string "mais de carinho?$"

PalletTown_RivalsHouse_Text_WhyWouldMonHateYouSoMuch::
	.string "…É meio difícil dizer isto, mas…\p"
	.string "Tem algum motivo pra seu Pokémon te\n"
	.string "odiar tanto?$"

PalletTown_RivalsHouse_Text_LovelyAndSweetClefairy::
	.string "“A doce e linda Clefairy”$"

