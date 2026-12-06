SnowTemple_Bottom_MapScripts::
	.byte 0

SnowTemple_Bottom_EventScript_Regigigas::
	lockall
	faceplayer
	waitse
	playmoncry SPECIES_REGIGIGAS, CRY_MODE_ENCOUNTER
	delay 30
	waitmoncry
	seteventmon SPECIES_REGIGIGAS, 70
	special BattleSetup_StartLegendaryBattle
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_WON, SnowTemple_Bottom_FinishRegigigas
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, SnowTemple_Bottom_FinishRegigigas
	releaseall
	end

SnowTemple_Bottom_FinishRegigigas:
	setflag FLAG_FINISHED_SNOW_TEMPLE_REGIGIGAS
	removeobject LOCALID_SNOW_TEMPLE_REGIGIGAS
	releaseall
	end
