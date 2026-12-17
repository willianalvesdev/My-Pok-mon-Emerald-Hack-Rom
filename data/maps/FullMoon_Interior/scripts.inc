FullMoon_Interior_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FullMoon_Interior_OnTransition
	.byte 0

FullMoon_Interior_OnTransition:
	setflag FLAG_TEMP_2
	goto_if_set FLAG_RETURNED_TO_FULL_MOON, FullMoon_Interior_PrepareBattle
	goto_if_unset FLAG_CRESSELIA_LEFT_LUNAR_WING, FullMoon_Interior_End
	setflag FLAG_TEMP_1
	goto_if_set FLAG_COLLECTED_LUNAR_WING, FullMoon_Interior_End
	clearflag FLAG_TEMP_2
FullMoon_Interior_End:
	end

FullMoon_Interior_PrepareBattle:
	call_if_set FLAG_FINISHED_FULL_MOON_CRESSELIA, Common_EventScript_SetTempFlag1
	end

FullMoon_Interior_EventScript_Cresselia::
	lockall
	faceplayer
	goto_if_unset FLAG_RETURNED_TO_FULL_MOON, FullMoon_Interior_EventScript_LeaveWing
	waitse
	playmoncry SPECIES_CRESSELIA, CRY_MODE_ENCOUNTER
	delay 30
	waitmoncry
	seteventmon Scripted_FullMoon_Interior_Cresselia
	special BattleSetup_StartLegendaryBattle
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_WON, FullMoon_Interior_EventScript_FinishCresselia
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, FullMoon_Interior_EventScript_FinishCresselia
	setvar VAR_0x8004, SPECIES_CRESSELIA
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, Common_EventScript_LegendaryFlewAway
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, Common_EventScript_LegendaryFlewAway
	releaseall
	end

FullMoon_Interior_EventScript_FinishCresselia:
	setflag FLAG_FINISHED_FULL_MOON_CRESSELIA
	removeobject LOCALID_FULL_MOON_CRESSELIA
	releaseall
	end

FullMoon_Interior_EventScript_LeaveWing:
	playmoncry SPECIES_CRESSELIA, CRY_MODE_ENCOUNTER
	msgbox FullMoon_Interior_Text_CresseliaCry, MSGBOX_DEFAULT
	closemessage
	setvar VAR_0x8004, 4
FullMoon_Interior_FlickerCresselia:
	hideobjectat LOCALID_FULL_MOON_CRESSELIA, MAP_FULL_MOON_INTERIOR
	delay 7
	showobjectat LOCALID_FULL_MOON_CRESSELIA, MAP_FULL_MOON_INTERIOR
	delay 7
	subvar VAR_0x8004, 1
	goto_if_ne VAR_0x8004, 0, FullMoon_Interior_FlickerCresselia
	removeobject LOCALID_FULL_MOON_CRESSELIA
	setflag FLAG_CRESSELIA_LEFT_LUNAR_WING
	clearflag FLAG_TEMP_2
	addobject LOCALID_FULL_MOON_LUNAR_WING
	msgbox FullMoon_Interior_Text_LunarWingShine, MSGBOX_DEFAULT
	releaseall
	end

FullMoon_Interior_EventScript_LunarWing::
	finditem ITEM_LUNAR_WING
	checkitem ITEM_LUNAR_WING
	goto_if_eq VAR_RESULT, FALSE, FullMoon_Interior_End
	setflag FLAG_COLLECTED_LUNAR_WING
	end

FullMoon_Interior_Text_CresseliaCry:
	.string "Grrooo...!$"

FullMoon_Interior_Text_LunarWingShine:
	.string "Há algo brilhando onde o\n"
	.string "Pokémon estava...$"
