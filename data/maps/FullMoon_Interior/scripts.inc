FullMoon_Interior_MapScripts::
	.byte 0

FullMoon_Interior_EventScript_Cresselia::
	lockall
	faceplayer
	waitse
	playmoncry SPECIES_CRESSELIA, CRY_MODE_ENCOUNTER
	delay 30
	waitmoncry
	seteventmon SPECIES_CRESSELIA, 50
	special BattleSetup_StartLegendaryBattle
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_WON, FullMoon_Interior_EventScript_FinishCresselia
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, FullMoon_Interior_EventScript_FinishCresselia
	releaseall
	end

FullMoon_Interior_EventScript_FinishCresselia:
	setflag FLAG_FINISHED_FULL_MOON_CRESSELIA
	removeobject LOCALID_FULL_MOON_CRESSELIA
	releaseall
	end
