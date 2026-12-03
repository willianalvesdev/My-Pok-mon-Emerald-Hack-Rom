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
	lock
	faceplayer
	goto_if_defeated TRAINER_CYNTHIA, ArtisanCave_B1F_EventScript_CynthiaAfterBattle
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
	msgbox ArtisanCave_B1F_Text_CynthiaChallenge, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_CYNTHIA, ArtisanCave_B1F_Text_CynthiaDefeated

ArtisanCave_B1F_EventScript_CynthiaAfterBattle:
	msgbox ArtisanCave_B1F_Text_CynthiaAfterBattle, MSGBOX_DEFAULT
	goto BattleFrontier_OutsideWest_EventScript_OldSeaMapReward

ArtisanCave_B1F_Text_CynthiaGreeting:
	.string "Ah, você chegou!\n"
	.string "Estava te esperando.$"

ArtisanCave_B1F_Text_CynthiaChallenge:
	.string "Eu sou Cynthia. Vim de Sinnoh pra\n"
	.string "conhecer a Fronteira de Batalha.\p"
	.string "Ouvi falar de você desde que cheguei.\n"
	.string "Que tal uma batalha?$"

ArtisanCave_B1F_Text_CynthiaDefeated:
	.string "Foi uma ótima batalha!$"

ArtisanCave_B1F_Text_CynthiaAfterBattle:
	.string "Gostei de batalhar com você.\n"
	.string "Espero que a gente se veja de novo!$"

