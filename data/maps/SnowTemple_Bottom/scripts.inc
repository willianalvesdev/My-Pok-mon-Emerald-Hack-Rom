SnowTemple_Bottom_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SnowTemple_Bottom_OnTransition
	.byte 0

SnowTemple_Bottom_OnTransition:
	call_if_set FLAG_FINISHED_SNOW_TEMPLE_REGIGIGAS, Common_EventScript_SetTempFlag1
	end

SnowTemple_Bottom_EventScript_Regigigas::
	lockall
	faceplayer
	playmoncry SPECIES_REGIGIGAS, CRY_MODE_ENCOUNTER
	delay 30
	waitmoncry
	seteventmon SPECIES_REGIGIGAS, 70
	special BattleSetup_StartLegendaryBattle
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_WON, SnowTemple_Bottom_FinishRegigigas
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, SnowTemple_Bottom_FinishRegigigas
	setvar VAR_0x8004, SPECIES_REGIGIGAS
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, Common_EventScript_LegendaryFlewAway
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, Common_EventScript_LegendaryFlewAway
	releaseall
	end

SnowTemple_Bottom_FinishRegigigas:
	setflag FLAG_FINISHED_SNOW_TEMPLE_REGIGIGAS
	removeobject LOCALID_SNOW_TEMPLE_REGIGIGAS
	releaseall
	end
