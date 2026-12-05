ScorchedSlab_Bottom_Interior_MapScripts::
	.byte 0

ScorchedSlab_Bottom_Interior_EventScript_Heatran::
	lockall
	faceplayer
	waitse
	playmoncry SPECIES_HEATRAN, CRY_MODE_ENCOUNTER
	delay 30
	waitmoncry
	seteventmon SPECIES_HEATRAN, 70
	special BattleSetup_StartLegendaryBattle
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_WON, ScorchedSlab_Bottom_Interior_FinishHeatran
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, ScorchedSlab_Bottom_Interior_FinishHeatran
	releaseall
	end

ScorchedSlab_Bottom_Interior_FinishHeatran:
	setflag FLAG_FINISHED_SCORCHED_SLAB_HEATRAN
	removeobject LOCALID_SCORCHED_SLAB_HEATRAN
	releaseall
	end
