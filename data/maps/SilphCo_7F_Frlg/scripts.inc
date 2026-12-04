SilphCo_7F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SilphCo_7F_OnLoad
	map_script MAP_SCRIPT_ON_TRANSITION, SilphCo_7F_OnTransition
	.byte 0

SilphCo_7F_OnLoad::
	call_if_unset FLAG_SILPH_7F_DOOR_1, EventScript_Close7FDoor1
	call_if_unset FLAG_SILPH_7F_DOOR_2, EventScript_Close7FDoor2
	call_if_unset FLAG_SILPH_7F_DOOR_3, EventScript_Close7FDoor3
	end

SilphCo_7F_OnTransition::
	call_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_7F_EventScript_SetObjRocketsGone
	end

SilphCo_7F_EventScript_SetObjRocketsGone::
	setobjectmovementtype LOCALID_SILPH_CO_7F_WORKER_M2, MOVEMENT_TYPE_FACE_UP
	return

SilphCo_7F_EventScript_RivalTriggerTop::
	lockall
	setvar VAR_TEMP_1, 0
	goto SilphCo_7F_EventScript_RivalScene
	end

SilphCo_7F_EventScript_RivalTriggerBottom::
	lockall
	setvar VAR_TEMP_1, 1
	goto SilphCo_7F_EventScript_RivalScene
	end

SilphCo_7F_EventScript_RivalScene::
	textcolor NPC_TEXT_COLOR_MALE
	playbgm MUS_RG_ENCOUNTER_RIVAL, 0
	applymovement LOCALID_SILPH_CO_RIVAL, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	applymovement LOCALID_SILPH_CO_RIVAL, Common_Movement_Delay48
	waitmovement 0
	msgbox SilphCo_7F_Text_RivalWhatKeptYou
	call_if_eq VAR_TEMP_1, 0, SilphCo_7F_EventScript_RivalApproachTop
	call_if_eq VAR_TEMP_1, 1, SilphCo_7F_EventScript_RivalApproachBottom
	msgbox SilphCo_7F_Text_RivalIntro
	setvar VAR_LAST_TALKED, LOCALID_SILPH_CO_RIVAL
	call_if_eq VAR_STARTER_MON, 2, SilphCo_7F_EventScript_RivalSquirtle
	call_if_eq VAR_STARTER_MON, 1, SilphCo_7F_EventScript_RivalBulbasaur
	call_if_eq VAR_STARTER_MON, 0, SilphCo_7F_EventScript_RivalCharmander
	msgbox SilphCo_7F_Text_RivalPostBattle
	closemessage
	playbgm MUS_RG_RIVAL_EXIT, 0
	call_if_eq VAR_TEMP_1, 0, SilphCo_7F_EventScript_RivalExitTop
	call_if_eq VAR_TEMP_1, 1, SilphCo_7F_EventScript_RivalExitBottom
	playse SE_WARP_IN
	fadedefaultbgm
	removeobject LOCALID_SILPH_CO_RIVAL
	waitse
	setvar VAR_MAP_SCENE_SILPH_CO_7F, 1
	releaseall
	end

SilphCo_7F_EventScript_RivalApproachTop::
	closemessage
	applymovement LOCALID_SILPH_CO_RIVAL, SilphCo_7F_Movement_RivalApproachTop
	waitmovement 0
	return

SilphCo_7F_EventScript_RivalApproachBottom::
	return

SilphCo_7F_EventScript_RivalSquirtle::
	trainerbattle_no_intro TRAINER_RIVAL_SILPH_SQUIRTLE, SilphCo_7F_Text_RivalDefeat
	return

SilphCo_7F_EventScript_RivalBulbasaur::
	trainerbattle_no_intro TRAINER_RIVAL_SILPH_BULBASAUR, SilphCo_7F_Text_RivalDefeat
	return

SilphCo_7F_EventScript_RivalCharmander::
	trainerbattle_no_intro TRAINER_RIVAL_SILPH_CHARMANDER, SilphCo_7F_Text_RivalDefeat
	return

SilphCo_7F_EventScript_RivalExitTop::
	applymovement LOCALID_SILPH_CO_RIVAL, SilphCo_7F_Movement_RivalExitTop
	waitmovement 0
	return

SilphCo_7F_EventScript_RivalExitBottom::
	applymovement LOCALID_SILPH_CO_RIVAL, SilphCo_7F_Movement_RivalExitBottom
	waitmovement 0
	return

SilphCo_7F_Movement_RivalApproachTop::
	walk_up
	step_end

SilphCo_7F_Movement_RivalExitTop::
	walk_right
	walk_right
	walk_right
	walk_up
	delay_16
	step_end

SilphCo_7F_Movement_RivalExitBottom::
	walk_left
	walk_up
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	delay_16
	step_end

SilphCo_7F_EventScript_LaprasGuy::
	lock
	faceplayer
	goto_if_set FLAG_GOT_LAPRAS_FROM_SILPH, SilphCo_7F_EventScript_AlreadyGotLapras
	msgbox SilphCo_7F_Text_HaveMonForSavingUs
	setvar VAR_TEMP_1, SPECIES_LAPRAS
	givemon SPECIES_LAPRAS, 25
	goto_if_eq VAR_RESULT, 0, SilphCo_7F_EventScript_ReceiveLaprasParty
	goto_if_eq VAR_RESULT, 1, SilphCo_7F_EventScript_ReceiveLaprasPC
	goto_if_eq VAR_RESULT, 2, Common_EventScript_NoMoreRoomForPokemon
	release
	end

SilphCo_7F_EventScript_ReceiveLaprasParty::
	textcolor NPC_TEXT_COLOR_NEUTRAL
	playfanfare MUS_LEVEL_UP
	message SilphCo_7F_Text_ObtainedLaprasFromEmployee
	waitmessage
	waitfanfare
	bufferspeciesname STR_VAR_1, SPECIES_LAPRAS
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SilphCo_7F_EventScript_EndReceiveLapras
	call Common_EventScript_GetGiftMonPartySlot
	call Common_EventScript_NameReceivedPartyMon
	goto SilphCo_7F_EventScript_EndReceiveLapras
	end

SilphCo_7F_EventScript_ReceiveLaprasPC::
	textcolor NPC_TEXT_COLOR_NEUTRAL
	playfanfare MUS_LEVEL_UP
	message SilphCo_7F_Text_ObtainedLaprasFromEmployee
	waitmessage
	waitfanfare
	bufferspeciesname STR_VAR_1, SPECIES_LAPRAS
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, SilphCo_7F_EventScript_LaprasTransferredToPC
	call Common_EventScript_NameReceivedBoxMon
	goto SilphCo_7F_EventScript_LaprasTransferredToPC
	end

SilphCo_7F_EventScript_LaprasTransferredToPC::
	call Common_EventScript_TransferredToPC
	goto SilphCo_7F_EventScript_EndReceiveLapras
	end

SilphCo_7F_EventScript_EndReceiveLapras::
	textcolor NPC_TEXT_COLOR_MALE
	msgbox SilphCo_7F_Text_ExplainLapras
	setflag FLAG_GOT_LAPRAS_FROM_SILPH
	release
	end

SilphCo_7F_EventScript_AlreadyGotLapras::
	msgbox SilphCo_7F_Text_RocketBossWentToBoardroom
	release
	end

SilphCo_7F_EventScript_WorkerM1::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_7F_EventScript_WorkerM1RocketsGone
	msgbox SilphCo_7F_Text_RocketsAfterMasterBall
	release
	end

SilphCo_7F_EventScript_WorkerM1RocketsGone::
	msgbox SilphCo_7F_Text_CanceledMasterBallProject
	release
	end

SilphCo_7F_EventScript_WorkerM2::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_7F_EventScript_WorkerM2RocketsGone
	msgbox SilphCo_7F_Text_BadIfTeamRocketTookOver
	release
	end

SilphCo_7F_EventScript_WorkerM2RocketsGone::
	msgbox SilphCo_7F_Text_WowYouChasedOffTeamRocket
	release
	end

SilphCo_7F_EventScript_WorkerF::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_7F_EventScript_WorkerFRocketsGone
	msgbox SilphCo_7F_Text_ReallyDangerousHere
	release
	end

SilphCo_7F_EventScript_WorkerFRocketsGone::
	msgbox SilphCo_7F_Text_ThankYouSoMuch
	release
	end

SilphCo_7F_EventScript_FloorSign::
	msgbox SilphCo_7F_Text_FloorSign, MSGBOX_SIGN
	end

SilphCo_7F_EventScript_Joshua::
	trainerbattle_single TRAINER_SCIENTIST_JOSHUA, SilphCo_7F_Text_JoshuaIntro, SilphCo_7F_Text_JoshuaDefeat
	msgbox SilphCo_7F_Text_JoshuaPostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_7F_EventScript_Grunt1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_33, SilphCo_7F_Text_Grunt1Intro, SilphCo_7F_Text_Grunt1Defeat
	msgbox SilphCo_7F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_7F_EventScript_Grunt2::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_34, SilphCo_7F_Text_Grunt2Intro, SilphCo_7F_Text_Grunt2Defeat
	msgbox SilphCo_7F_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_7F_EventScript_Grunt3::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_35, SilphCo_7F_Text_Grunt3Intro, SilphCo_7F_Text_Grunt3Defeat
	msgbox SilphCo_7F_Text_Grunt3PostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_7F_Text_HaveMonForSavingUs::
	.string "Ah, oi! Você não é da Equipe Rocket!\n"
	.string "Veio salvar a gente? Valeu!\p"
	.string "Quero que fique com este Pokémon por\n"
	.string "ter nos salvado.$"

SilphCo_7F_Text_ObtainedLaprasFromEmployee::
	.string "{PLAYER} recebeu um Lapras do\n"
	.string "funcionário da Silph!$"

SilphCo_7F_Text_ExplainLapras::
	.string "É um Lapras. É um Pokémon muito\n"
	.string "inteligente.\p"
	.string "Ele vivia no nosso laboratório, mas vai\n"
	.string "ficar melhor com você.\p"
	.string "Acho que você vai cuidar bem dele!\p"
	.string "Ele nada bem. Pode levar você pela\n"
	.string "água!$"

SilphCo_7F_Text_RocketBossWentToBoardroom::
	.string "O chefe da Equipe Rocket foi pra sala\n"
	.string "de reuniões!\p"
	.string "Será que nosso presidente tá bem? Tô\n"
	.string "preocupado.$"

SilphCo_7F_Text_RocketsAfterMasterBall::
	.string "A Equipe Rocket queria a Master Ball,\n"
	.string "que pega qualquer Pokémon.$"

SilphCo_7F_Text_CanceledMasterBallProject::
	.string "Cancelamos o projeto da Master Ball\n"
	.string "por causa da Equipe Rocket.$"

SilphCo_7F_Text_BadIfTeamRocketTookOver::
	.string "Seria ruim se a Equipe Rocket tomasse\n"
	.string "a Silph ou nossos Pokémon.$"

SilphCo_7F_Text_WowYouChasedOffTeamRocket::
	.string "Nossa!\p"
	.string "Você expulsou a Equipe Rocket sem\n"
	.string "ajuda?$"

SilphCo_7F_Text_ReallyDangerousHere::
	.string "Você! Aqui é perigoso demais!\p"
	.string "Veio me salvar? Não dá!$"

SilphCo_7F_Text_ThankYouSoMuch::
	.string "Muito obrigado!$"

SilphCo_7F_Text_Grunt3Intro::
	.string "Ih! Tô sentindo cheiro de ratinho!$"

SilphCo_7F_Text_Grunt3Defeat::
	.string "Luz apagada!$"

SilphCo_7F_Text_Grunt3PostBattle::
	.string "Não vai achar meu chefe só correndo\n"
	.string "sem rumo!$"

SilphCo_7F_Text_JoshuaIntro::
	.string "Hehe!\p"
	.string "Me confundiu com um funcionário da\n"
	.string "Silph?$"

SilphCo_7F_Text_JoshuaDefeat::
	.string "Tô acabado!$"

SilphCo_7F_Text_JoshuaPostBattle::
	.string "Apesar da idade, você batalha muito\n"
	.string "bem!$"

SilphCo_7F_Text_Grunt1Intro::
	.string "Sou um dos quatro irmãos da Equipe\n"
	.string "Rocket!$"

SilphCo_7F_Text_Grunt1Defeat::
	.string "Aah! Irmãos, eu perdi!$"

SilphCo_7F_Text_Grunt1PostBattle::
	.string "Não importa. Meus irmãos vão dar o\n"
	.string "troco!$"

SilphCo_7F_Text_Grunt2Intro::
	.string "Uma criança invadiu? Só pode ser você!$"

SilphCo_7F_Text_Grunt2Defeat::
	.string "Tá bom! Perdi!$"

SilphCo_7F_Text_Grunt2PostBattle::
	.string "Vá pra casa antes que meu chefe fique\n"
	.string "bravo!$"

SilphCo_7F_Text_RivalWhatKeptYou::
	.string "{RIVAL}: Por que demorou tanto,\n"
	.string "{PLAYER}?$"

SilphCo_7F_Text_RivalIntro::
	.string "{RIVAL}: Hahaha! Imaginei que você ia\n"
	.string "aparecer se eu esperasse aqui!\p"
	.string "A Equipe Rocket te atrasou, né? Nem\n"
	.string "ligo!\p"
	.string "Te vi em Saffron e resolvi descobrir\n"
	.string "se você melhorou!$"

SilphCo_7F_Text_RivalDefeat::
	.string "Puxa! Você já tá pronto pra enfrentar\n"
	.string "o chefe da Equipe Rocket!$"

SilphCo_7F_Text_RivalPostBattle::
	.string "Bem, {PLAYER}! Eu só melhoro!\p"
	.string "Olhando a Pokédex, tô descobrindo\n"
	.string "quais Pokémon são fortes e como\l"
	.string "evoluem!\p"
	.string "Sou um gênio, né?\p"
	.string "Vou à Liga Pokémon derrubar a Elite\n"
	.string "Four.\p"
	.string "Vou virar o treinador mais forte do\n"
	.string "mundo!\p"
	.string "{PLAYER}, boa sorte! Não se preocupe!\n"
	.string "Até!$"

SilphCo_7F_Text_FloorSign::
	.string "SEDE DA SILPH CO.\n"
	.string "7º ANDAR$"

