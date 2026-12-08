MtSilver_Summit_MapScripts::
	.byte 0

MtSilver_Summit_EventScript_Red::
	lock
	faceplayer
	playbgm MUS_DUMMY, FALSE
	trainerbattle_single TRAINER_RED, MtSilver_Summit_Text_Red, MtSilver_Summit_Text_Red, MtSilver_Summit_EventScript_RedReward, NO_MUSIC
	msgbox MtSilver_Summit_Text_Red, MSGBOX_DEFAULT

MtSilver_Summit_EventScript_RedReward:
	setflag FLAG_DEFEATED_MT_SILVER_RED
	call VermilionCity_EventScript_UnlockRedDestinations
	call_if_unset FLAG_RECEIVED_OLD_SEA_MAP, MtSilver_Summit_EventScript_GiveOldSeaMap
	checkitem ITEM_RAINBOW_PASS
	goto_if_eq VAR_RESULT, TRUE, MtSilver_Summit_EventScript_RedEnd
	giveitem ITEM_RAINBOW_PASS

MtSilver_Summit_EventScript_RedEnd:
	fadedefaultbgm
	release
	end

MtSilver_Summit_EventScript_GiveOldSeaMap:
	checkitem ITEM_OLD_SEA_MAP
	goto_if_eq VAR_RESULT, TRUE, MtSilver_Summit_EventScript_EnableFaraway
	giveitem ITEM_OLD_SEA_MAP
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_NopReturn

MtSilver_Summit_EventScript_EnableFaraway:
	setflag FLAG_ENABLE_SHIP_FARAWAY_ISLAND
	setflag FLAG_RECEIVED_OLD_SEA_MAP
	return

MtSilver_Summit_Text_Red:
	.string "...$"
