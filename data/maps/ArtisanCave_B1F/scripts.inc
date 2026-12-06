ArtisanCave_B1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, ArtisanCave_B1F_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, ArtisanCave_B1F_OnFrame
	.byte 0

ArtisanCave_B1F_OnTransition:
	setflag FLAG_LANDMARK_ARTISAN_CAVE
	end

ArtisanCave_B1F_OnFrame:
	map_script_2 VAR_TEMP_0, 0, ArtisanCave_B1F_EventScript_CheckCynthiaEntrance
	.2byte 0

ArtisanCave_B1F_EventScript_CheckCynthiaEntrance::
	setvar VAR_TEMP_0, 1
	goto_if_defeated TRAINER_CYNTHIA, ArtisanCave_B1F_EventScript_SkipCynthia
	goto_if_set FLAG_MET_CYNTHIA, ArtisanCave_B1F_EventScript_SkipCynthia
	getplayerxy VAR_TEMP_1, VAR_TEMP_2
	goto_if_ne VAR_TEMP_1, 8, ArtisanCave_B1F_EventScript_SkipCynthia
	goto_if_ne VAR_TEMP_2, 48, ArtisanCave_B1F_EventScript_SkipCynthia
	lockall
	turnobject LOCALID_PLAYER, DIR_NORTH
	setvar VAR_LAST_TALKED, LOCALID_ARTISAN_CAVE_CYNTHIA
	special SpawnCameraObject
	applymovement LOCALID_CAMERA, Common_Movement_WalkUp2
	waitmovement LOCALID_CAMERA
	call ArtisanCave_B1F_EventScript_CynthiaGreeting
	applymovement LOCALID_ARTISAN_CAVE_CYNTHIA, ArtisanCave_B1F_Movement_CynthiaApproach
	applymovement LOCALID_CAMERA, ArtisanCave_B1F_Movement_CameraBack
	waitmovement LOCALID_CAMERA
	waitmovement LOCALID_ARTISAN_CAVE_CYNTHIA
	special RemoveCameraObject
	goto ArtisanCave_B1F_EventScript_CynthiaChallenge

ArtisanCave_B1F_EventScript_SkipCynthia:
	end

ArtisanCave_B1F_EventScript_Cynthia::
	lockall
	faceplayer
	goto_if_defeated TRAINER_CYNTHIA, ArtisanCave_B1F_EventScript_CynthiaAfterBattle
	goto_if_set FLAG_MET_CYNTHIA, ArtisanCave_B1F_EventScript_CynthiaReturn
	call ArtisanCave_B1F_EventScript_CynthiaGreeting
	goto ArtisanCave_B1F_EventScript_CynthiaChallenge

ArtisanCave_B1F_EventScript_CynthiaGreeting:
	playbgm MUS_DP_ENCOUNTER_CHAMPION, FALSE
	playse SE_PIN
	applymovement LOCALID_ARTISAN_CAVE_CYNTHIA, Common_Movement_ExclamationMark
	waitmovement 0
	delay 24
	msgbox ArtisanCave_B1F_Text_CynthiaGreeting, MSGBOX_DEFAULT
	closemessage
	return

ArtisanCave_B1F_Movement_CynthiaApproach:
	walk_down
ArtisanCave_B1F_Movement_CameraBack:
	walk_down
	walk_down
	step_end

ArtisanCave_B1F_EventScript_CynthiaChallenge:
	msgbox ArtisanCave_B1F_Text_CynthiaIntro, MSGBOX_DEFAULT
	setflag FLAG_MET_CYNTHIA
	msgbox ArtisanCave_B1F_Text_CynthiaChallenge, MSGBOX_YESNO
	goto ArtisanCave_B1F_EventScript_CynthiaAnswer

ArtisanCave_B1F_EventScript_CynthiaReturn:
	playbgm MUS_DP_ENCOUNTER_CHAMPION, FALSE
	msgbox ArtisanCave_B1F_Text_CynthiaReturn, MSGBOX_YESNO

ArtisanCave_B1F_EventScript_CynthiaAnswer:
	goto_if_ne VAR_RESULT, YES, ArtisanCave_B1F_EventScript_CynthiaDecline
	msgbox ArtisanCave_B1F_Text_CynthiaAccept, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_CYNTHIA, ArtisanCave_B1F_Text_CynthiaDefeated
	msgbox ArtisanCave_B1F_Text_CynthiaAfterBattle, MSGBOX_DEFAULT
	goto ArtisanCave_B1F_EventScript_CynthiaReward

ArtisanCave_B1F_EventScript_CynthiaDecline:
	msgbox ArtisanCave_B1F_Text_CynthiaDecline, MSGBOX_DEFAULT
	fadedefaultbgm
	goto ArtisanCave_B1F_EventScript_CynthiaEnd

ArtisanCave_B1F_EventScript_CynthiaAfterBattle:
	msgbox ArtisanCave_B1F_Text_CynthiaLater, MSGBOX_DEFAULT
	goto_if_set FLAG_RECEIVED_CYNTHIA_REWARD, ArtisanCave_B1F_EventScript_CynthiaEnd

ArtisanCave_B1F_EventScript_CynthiaReward:
	checkitemspace ITEM_GOLD_BOTTLE_CAP
	goto_if_eq VAR_RESULT, FALSE, ArtisanCave_B1F_EventScript_CynthiaBagFull
	checkitemspace ITEM_CHERISH_BALL, 10
	goto_if_eq VAR_RESULT, FALSE, ArtisanCave_B1F_EventScript_CynthiaBagFull
	giveitem ITEM_GOLD_BOTTLE_CAP
	giveitem ITEM_CHERISH_BALL, 10
	setflag FLAG_RECEIVED_CYNTHIA_REWARD
	goto ArtisanCave_B1F_EventScript_CynthiaEnd

ArtisanCave_B1F_EventScript_CynthiaBagFull:
	call Common_EventScript_BagIsFull

ArtisanCave_B1F_EventScript_CynthiaEnd:
	releaseall
	end

ArtisanCave_B1F_Text_CynthiaGreeting:
	.string "???: Hm? O que temos aqui?$"

ArtisanCave_B1F_Text_CynthiaIntro:
	.string "Qual é o seu nome?\p"
	.string "…\p"
	.string "{PLAYER}? Prazer. Eu sou Cynthia.\n"
	.string "Também treino Pokémon.\p"
	.string "Adoro investigar os mitos sobre\n"
	.string "eles. Foi isso que me trouxe até\l"
	.string "esta caverna.$"

ArtisanCave_B1F_Text_CynthiaChallenge:
	.string "Quero ver como você batalha.\n"
	.string "Aceita o desafio?$"

ArtisanCave_B1F_Text_CynthiaAccept:
	.string "Meu coração sempre dispara antes\n"
	.string "de uma batalha…\p"
	.string "E hoje parece que meus Pokémon\n"
	.string "estão tão animados quanto eu.\p"
	.string "Vamos lá, {PLAYER}!$"

ArtisanCave_B1F_Text_CynthiaDecline:
	.string "Haha. Você prefere ir com calma,\n"
	.string "né?\p"
	.string "Quando estiver pronto, venha falar\n"
	.string "comigo. Vou gostar de te ver.$"

ArtisanCave_B1F_Text_CynthiaReturn:
	.string "Ainda quero batalhar com você.\n"
	.string "Vamos?$"

ArtisanCave_B1F_Text_CynthiaDefeated:
	.string "Que batalha!$"

ArtisanCave_B1F_Text_CynthiaAfterBattle:
	.string "Valeu a pena vir até Hoenn.\p"
	.string "Sabe o que eu gosto numa batalha?\n"
	.string "Dá pra conhecer alguém pelo jeito\l"
	.string "que escolhe os Pokémon, os golpes\l"
	.string "e até os itens.\p"
	.string "E se quiser saber mais sobre mim…\n"
	.string "venha a Sinnoh!$"

ArtisanCave_B1F_Text_CynthiaLater:
	.string "Gosto muito deste lugar, mas não\n"
	.string "posso ficar para sempre.\p"
	.string "Ainda há muito a investigar em\n"
	.string "Sinnoh.\p"
	.string "Você tem um grande talento.\n"
	.string "Nunca se esqueça disso!$"
