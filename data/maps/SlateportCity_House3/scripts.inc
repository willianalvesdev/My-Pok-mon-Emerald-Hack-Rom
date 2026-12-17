SlateportCity_House3_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SlateportCity_House3_OnTransition
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SlateportCity_House3_OnFrame
	.byte 0

SlateportCity_House3_OnTransition:
	goto_if_set FLAG_DARKRAI_WAKE_UP_PENDING, SlateportCity_House3_PrepareWakeUp
	setvar VAR_TEMP_0, 1
	end

SlateportCity_House3_PrepareWakeUp:
	setflag FLAG_TEMP_1
	savebgm MUS_DP_OLD_CHATEAU
	setvar VAR_TEMP_0, 2
	end

SlateportCity_House3_OnFrame:
	map_script_2 VAR_TEMP_0, 1, SlateportCity_House3_BeginDream
	map_script_2 VAR_TEMP_0, 2, SlateportCity_House3_WakeUp
	.2byte 0

SlateportCity_House3_BeginDream:
	setvar VAR_TEMP_0, 0
	lockall
	playbgm MUS_DP_OLD_CHATEAU, TRUE
	msgbox SlateportCity_House3_Text_Welcome, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SLATEPORT_HOUSE3_ATTENDANT, SlateportCity_House3_Movement_AttendantToBed
	applymovement LOCALID_PLAYER, SlateportCity_House3_Movement_PlayerToBed
	waitmovement 0
	msgbox SlateportCity_House3_Text_FallAsleep, MSGBOX_DEFAULT
	closemessage
	dreamwarp MAP_NEW_MOON_EXTERIOR, 27, 18
	waitstate
	end

SlateportCity_House3_WakeUp:
	setvar VAR_TEMP_0, 0
	clearflag FLAG_DARKRAI_WAKE_UP_PENDING
	applymovement LOCALID_PLAYER, Common_Movement_FaceDown
	waitmovement 0
	releaseall
	end

SlateportCity_House3_Movement_AttendantToBed:
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	face_right
	step_end

SlateportCity_House3_Movement_PlayerToBed:
	delay_8
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	walk_right
	walk_up
	face_down
	step_end

SlateportCity_House3_Text_Welcome:
	.string "...Bem-Vindo...\p"
	.string "...KeKeKe...\p"
	.string "Nós temos uma reserva pra você.\n"
	.string "Esperamos um longo tempo...$"

SlateportCity_House3_Text_FallAsleep:
	.string "{PLAYER} deitou-se na cama como se\n"
	.string "tivesse sido chamado até ali...$"
