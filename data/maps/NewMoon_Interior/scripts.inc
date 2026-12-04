NewMoon_Interior_MapScripts::
	.byte 0


NewMoon_Interior_EventScript_Darkrai::
	lockall
	faceplayer
	waitse
	playmoncry SPECIES_DARKRAI, CRY_MODE_ENCOUNTER
	delay 30
	waitmoncry
	seteventmon SPECIES_DARKRAI, 50
	special BattleSetup_StartLegendaryBattle
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, NewMoon_Interior_WakeUp
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, NewMoon_Interior_WakeUp
	setflag FLAG_FINISHED_DREAM_DARKRAI
	call_if_eq VAR_RESULT, B_OUTCOME_LOST, NewMoon_Interior_RestoreParty
	call_if_eq VAR_RESULT, B_OUTCOME_DREW, NewMoon_Interior_RestoreParty

NewMoon_Interior_WakeUp:
	fadescreen FADE_TO_BLACK
	delay 40
	warpsilent MAP_SOOTOPOLIS_CITY_DREAM_HOUSE, 2, 4
	waitstate
	end

NewMoon_Interior_RestoreParty:
	special HealPlayerParty
	return
