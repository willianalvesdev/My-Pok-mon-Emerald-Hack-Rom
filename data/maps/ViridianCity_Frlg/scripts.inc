ViridianCity_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, ViridianCity_OnTransition
	.byte 0

ViridianCity_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_VIRIDIAN_CITY
	call_if_eq VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 0, ViridianCity_EventScript_SetOldManBlockingRoad
	call_if_eq VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 1, ViridianCity_EventScript_SetOldManStandingByRoad
	call_if_ge VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 2, ViridianCity_EventScript_SetOldManNormal
	call_if_eq VAR_MAP_SCENE_VIRIDIAN_CITY_GYM_DOOR, 0, ViridianCity_EventScript_TryUnlockGym
	end

ViridianCity_EventScript_SetOldManNormal::
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_OLD_MAN_1
	return

ViridianCity_EventScript_SetOldManStandingByRoad::
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_OLD_MAN_1
	setobjectxyperm LOCALID_TUTORIAL_MAN, 21, 8
	setobjectmovementtype LOCALID_TUTORIAL_MAN, MOVEMENT_TYPE_LOOK_AROUND
	return

ViridianCity_EventScript_SetOldManBlockingRoad::
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_OLD_MAN_LYING_DOWN
	setobjectxyperm LOCALID_TUTORIAL_MAN, 21, 11
	setobjectmovementtype LOCALID_TUTORIAL_MAN, MOVEMENT_TYPE_FACE_DOWN
	return

ViridianCity_EventScript_TryUnlockGym::
	goto_if_unset FLAG_BADGE02_GET, Common_EventScript_NopReturn
	goto_if_unset FLAG_BADGE03_GET, Common_EventScript_NopReturn
	goto_if_unset FLAG_BADGE04_GET, Common_EventScript_NopReturn
	goto_if_unset FLAG_BADGE05_GET, Common_EventScript_NopReturn
	goto_if_unset FLAG_BADGE06_GET, Common_EventScript_NopReturn
	goto_if_unset FLAG_BADGE07_GET, Common_EventScript_NopReturn
	setvar VAR_MAP_SCENE_VIRIDIAN_CITY_GYM_DOOR, 1
	return

ViridianCity_EventScript_GymDoorLocked::
	lockall
	textcolor NPC_TEXT_COLOR_NEUTRAL
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	delay 20
	msgbox ViridianCity_Text_GymDoorsAreLocked
	closemessage
	applymovement LOCALID_PLAYER, ViridianCity_Movement_JumpDownLedge
	waitmovement 0
	releaseall
	end

ViridianCity_Movement_JumpDownLedge::
	jump_2_down
	step_end

ViridianCity_EventScript_CitySign::
	msgbox ViridianCity_Text_CitySign, MSGBOX_SIGN
	end

ViridianCity_EventScript_TrainerTips1::
	msgbox ViridianCity_Text_CatchMonsForEasierBattles, MSGBOX_SIGN
	end

ViridianCity_EventScript_TrainerTips2::
	msgbox ViridianCity_Text_MovesLimitedByPP, MSGBOX_SIGN
	end

ViridianCity_EventScript_GymSign::
	msgbox ViridianCity_Text_GymSign, MSGBOX_SIGN
	end

ViridianCity_EventScript_GymDoor::
	msgbox ViridianCity_Text_GymDoorsAreLocked, MSGBOX_SIGN
	end

ViridianCity_EventScript_Boy::
	msgbox ViridianCity_Text_CanCarryMonsAnywhere, MSGBOX_NPC
	end

@ Other old man, not the tutorial old man
ViridianCity_EventScript_OldMan::
	lock
	faceplayer
	goto_if_eq VAR_MAP_SCENE_VIRIDIAN_CITY_GYM_DOOR, 1, ViridianCity_EventScript_OldManGymLeaderReturned
	msgbox ViridianCity_Text_GymClosedWonderWhoLeaderIs
	closemessage
	applymovement LOCALID_VIRIDIAN_OLD_MAN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

ViridianCity_EventScript_OldManGymLeaderReturned::
	msgbox ViridianCity_Text_ViridiansGymLeaderReturned
	release
	end

ViridianCity_EventScript_TutorialOldMan::
	lock
	faceplayer
	goto_if_set FLAG_BADGE01_GET, ViridianCity_EventScript_AskIfTeachyTVHelpful
	goto_if_ge VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 2, ViridianCity_EventScript_TutorialCompleted
	goto_if_eq VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 1, ViridianCity_EventScript_TutorialStart
	goto_if_eq VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 0, ViridianCity_EventScript_TutorialNotReady
	end

ViridianCity_EventScript_AskIfTeachyTVHelpful::
	msgbox ViridianCity_Text_HowsTeachyTVHelping, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ViridianCity_EventScript_TeachyTVNotHelpful
	msgbox ViridianCity_Text_MyGrandsonOnTheShow
	release
	end

ViridianCity_EventScript_TeachyTVNotHelpful::
	msgbox ViridianCity_Text_TooBusyForTeachyTV
	release
	end

ViridianCity_EventScript_TutorialCompleted::
	msgbox ViridianCity_Text_WeakenMonsFirstToCatch
	release
	end

ViridianCity_EventScript_TutorialStart::
	call ViridianCity_EventScript_DoTutorialBattle
	release
	end

@ Unused
ViridianCity_EventScript_WatchToLearnBasics::
	msgbox ViridianCity_Text_WatchThatToLearnBasics
	release
	end

@ Unused. Starts battle after the post battle text, which is odd.
ViridianCity_EventScript_TutorialUnused::
	msgbox ViridianCity_Text_ThatWasEducationalTakeThis
	special StartOldManTutorialBattle
	waitstate
	release
	end

ViridianCity_EventScript_TutorialNotReady::
	msgbox ViridianCity_Text_ThisIsPrivateProperty
	closemessage
	release
	end

ViridianCity_EventScript_Youngster::
	lock
	faceplayer
	msgbox ViridianCity_Text_WantToKnowAboutCaterpillarMons, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, ViridianCity_EventScript_YoungsterExplainCaterpillars
	goto_if_eq VAR_RESULT, NO, ViridianCity_EventScript_YoungsterDeclineExplanation
	end

ViridianCity_EventScript_YoungsterExplainCaterpillars::
	msgbox ViridianCity_Text_ExplainCaterpieWeedle
	release
	end

ViridianCity_EventScript_YoungsterDeclineExplanation::
	msgbox ViridianCity_Text_OhOkayThen
	release
	end

ViridianCity_EventScript_Woman::
	lock
	faceplayer
	goto_if_eq VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 0, ViridianCity_EventScript_WomanRoadBlocked
	msgbox ViridianCity_Text_GoShoppingInPewterOccasionally
	release
	end

ViridianCity_EventScript_WomanRoadBlocked::
	msgbox ViridianCity_Text_GrandpaHasntHadCoffeeYet
	closemessage
	applymovement LOCALID_VIRIDIAN_WOMAN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

ViridianCity_EventScript_DreamEaterTutor::
	goto EventScript_DreamEaterTutor
	end

ViridianCity_EventScript_RoadBlocked::
	lockall
	textcolor NPC_TEXT_COLOR_MALE
	msgbox ViridianCity_Text_ThisIsPrivateProperty
	closemessage
	applymovement LOCALID_PLAYER, ViridianCity_Movement_WalkDown
	waitmovement 0
	releaseall
	end

ViridianCity_Movement_WalkDown::
	walk_down
	step_end

ViridianCity_EventScript_TutorialTriggerLeft::
	lockall
	textcolor NPC_TEXT_COLOR_MALE
	applymovement LOCALID_TUTORIAL_MAN, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	call ViridianCity_EventScript_DoTutorialBattle
	release
	end

ViridianCity_EventScript_TutorialTriggerRight::
	lockall
	textcolor NPC_TEXT_COLOR_MALE
	applymovement LOCALID_TUTORIAL_MAN, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	call ViridianCity_EventScript_DoTutorialBattle
	release
	end

ViridianCity_EventScript_DoTutorialBattle::
	msgbox ViridianCity_Text_ShowYouHowToCatchMons
	closemessage
	special StartOldManTutorialBattle
	waitstate
	lock
	faceplayer
	msgbox ViridianCity_Text_ThatWasEducationalTakeThis
	setvar VAR_MAP_SCENE_VIRIDIAN_CITY_OLD_MAN, 2
	giveitem ITEM_TEACHY_TV
	msgbox ViridianCity_Text_WatchThatToLearnBasics
	return

ViridianCity_Text_CanCarryMonsAnywhere::
	.string "Essas Poké Balls na cintura! Você tem\n"
	.string "Pokémon, né?\p"
	.string "É ótimo poder levar e usar Pokémon em\n"
	.string "qualquer hora e lugar.$"

ViridianCity_Text_GymClosedWonderWhoLeaderIs::
	.string "Este Ginásio Pokémon tá sempre\n"
	.string "fechado.\p"
	.string "Quem será que é o líder?$"

ViridianCity_Text_ViridiansGymLeaderReturned::
	.string "O líder do Ginásio de Viridian voltou!$"

ViridianCity_Text_WantToKnowAboutCaterpillarMons::
	.string "Quer saber sobre as duas espécies de\n"
	.string "Pokémon lagarta?$"

ViridianCity_Text_OhOkayThen::
	.string "Ah, tudo bem então!$"

ViridianCity_Text_ExplainCaterpieWeedle::
	.string "Caterpie não tem veneno, mas Weedle\n"
	.string "tem.\p"
	.string "Cuidado com o Poison Sting do Weedle.$"

ViridianCity_Text_GrandpaHasntHadCoffeeYet::
	.string "Ah, vô! Não precisa tratar assim!\p"
	.string "Desculpa. Ele ainda não tomou café.$"

ViridianCity_Text_GoShoppingInPewterOccasionally::
	.string "De vez em quando vou fazer compras em\n"
	.string "Pewter City.\p"
	.string "Pra ir até lá, tenho que pegar a trilha\n"
	.string "cheia de curvas na Floresta de\l"
	.string "Viridian.$"

ViridianCity_Text_ThisIsPrivateProperty::
	.string "Não permito que passe por aqui de\n"
	.string "jeito nenhum!\p"
	.string "É propriedade particular!$"

ViridianCity_Text_ShowYouHowToCatchMons::
	.string "Pronto, já tomei meu café. Era o que\n"
	.string "faltava pra eu funcionar!\p"
	.string "Hm? Que caixinha vermelha é essa?\p"
	.string "Ah, tá completando a Pokédex.\p"
	.string "Então deixa eu dar uma dica.\p"
	.string "Quando você pega um Pokémon, a\n"
	.string "Pokédex atualiza os dados sozinha.\p"
	.string "…Não sabe pegar Pokémon?\p"
	.string "Acho melhor te mostrar, então!$"

ViridianCity_Text_ThatWasEducationalTakeThis::
	.string "Pronto! Deu pra aprender, não deu?\p"
	.string "Agora leve isto também.$"

ViridianCity_Text_WatchThatToLearnBasics::
	.string "Se não entender alguma coisa, assista.\p"
	.string "Vai aprender o básico de como treinar\n"
	.string "Pokémon.$"

ViridianCity_Text_WeakenMonsFirstToCatch::
	.string "Pronto, já tomei meu café. Era o que\n"
	.string "faltava pra eu funcionar!\p"
	.string "Mas fiz o café forte demais. Me deu\n"
	.string "dor de cabeça…\p"
	.string "Aliás, tá completando a Pokédex?\p"
	.string "Primeiro, tente enfraquecer os\n"
	.string "Pokémon antes de pegar.$"

ViridianCity_Text_HowsTeachyTVHelping::
	.string "Pronto, já tomei meu café. Era o que\n"
	.string "faltava pra eu funcionar!\p"
	.string "Mas fiz o café forte demais. Me deu\n"
	.string "dor de cabeça…\p"
	.string "Aliás, meu velho Teachy TV tá\n"
	.string "ajudando?$"

ViridianCity_Text_MyGrandsonOnTheShow::
	.string "Wahaha! É meu neto no programa!\p"
	.string "Com ele ensinando, você vai aprender\n"
	.string "com certeza.$"

ViridianCity_Text_TooBusyForTeachyTV::
	.string "Hm… Tá com tanta coisa pra fazer que\n"
	.string "nem tem tempo pro Teachy TV…\p"
	.string "Tempo é dinheiro, e não se deve\n"
	.string "desperdiçar nenhum dos dois…$"

ViridianCity_Text_CitySign::
	.string "VIRIDIAN CITY\n"
	.string "O paraíso sempre verde$"

ViridianCity_Text_CatchMonsForEasierBattles::
	.string "DICAS PARA TREINADORES\p"
	.string "Pegue Pokémon e aumente sua coleção.\p"
	.string "Quanto mais você tiver, mais fácil fica\n"
	.string "batalhar.$"

ViridianCity_Text_MovesLimitedByPP::
	.string "DICAS PARA TREINADORES\p"
	.string "Cada golpe tem Pontos de Poder, os PP.\p"
	.string "Pra recuperar PP, deixe seus Pokémon\n"
	.string "descansarem num Centro Pokémon.$"

ViridianCity_Text_GymSign::
	.string "GINÁSIO POKÉMON DE VIRIDIAN CITY$"

ViridianCity_Text_GymDoorsAreLocked::
	.string "As portas do Ginásio de Viridian tão\n"
	.string "trancadas…$"

