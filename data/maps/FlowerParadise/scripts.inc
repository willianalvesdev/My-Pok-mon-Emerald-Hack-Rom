FlowerParadise_MapScripts::
	.byte 0

FlowerParadise_EventScript_Shaymin::
	lockall
	faceplayer
	waitse
	playmoncry SPECIES_SHAYMIN, CRY_MODE_ENCOUNTER
	delay 30
	waitmoncry
	seteventmon Scripted_FlowerParadise_Shaymin
	special BattleSetup_StartLegendaryBattle
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_WON, FlowerParadise_EventScript_FinishShaymin
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, FlowerParadise_EventScript_FinishShaymin
	releaseall
	end

FlowerParadise_EventScript_FinishShaymin:
	setflag FLAG_FINISHED_FLOWER_PARADISE_SHAYMIN
	removeobject LOCALID_FLOWER_PARADISE_SHAYMIN
	releaseall
	end
