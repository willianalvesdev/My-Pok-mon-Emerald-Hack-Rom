LavenderTown_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, LavenderTown_OnTransition
	.byte 0

LavenderTown_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_LAVENDER_TOWN
	setvar VAR_MAP_SCENE_S_S_ANNE_2F_CORRIDOR, 1
	setflag FLAG_HIDE_SS_ANNE_RIVAL
	end

LavenderTown_EventScript_LittleGirl::
	lock
	faceplayer
	msgbox LavenderTown_Text_DoYouBelieveInGhosts, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, LavenderTown_EventScript_LittleGirlBelieve
	msgbox LavenderTown_Text_JustImaginingWhiteHand
	release
	end

LavenderTown_EventScript_LittleGirlBelieve::
	msgbox LavenderTown_Text_SoThereAreBelievers
	release
	end

LavenderTown_EventScript_WorkerM::
	msgbox LavenderTown_Text_TownKnownAsMonGraveSite, MSGBOX_NPC
	end

LavenderTown_EventScript_Boy::
	msgbox LavenderTown_Text_GhostsAppearedInTower, MSGBOX_NPC
	end

LavenderTown_EventScript_TownSign::
	msgbox LavenderTown_Text_TownSign, MSGBOX_SIGN
	end

LavenderTown_EventScript_SilphScopeNotice::
	msgbox LavenderTown_Text_SilphScopeNotice, MSGBOX_SIGN
	end

LavenderTown_EventScript_VolunteerHouseSign::
	msgbox LavenderTown_Text_VolunteerPokemonHouse, MSGBOX_SIGN
	end

LavenderTown_EventScript_PokemonTowerSign::
	msgbox LavenderTown_Text_PokemonTowerSign, MSGBOX_SIGN
	end

LavenderTown_Text_DoYouBelieveInGhosts::
	.string "Você acredita em fantasmas?$"

LavenderTown_Text_SoThereAreBelievers::
	.string "É mesmo? Tem gente que acredita,\n"
	.string "então…$"

LavenderTown_Text_JustImaginingWhiteHand::
	.string "Hahaha, imaginei.\p"
	.string "Aquela mão branca no seu ombro… Deve\n"
	.string "ser impressão minha.$"

LavenderTown_Text_TownKnownAsMonGraveSite::
	.string "Esta cidade é conhecida por ser onde\n"
	.string "enterram os Pokémon.\p"
	.string "As homenagens acontecem na Torre\n"
	.string "Pokémon.$"

LavenderTown_Text_GhostsAppearedInTower::
	.string "Apareceram fantasmas na Torre\n"
	.string "Pokémon.\p"
	.string "Acho que são os espíritos dos\n"
	.string "Pokémon que a Equipe Rocket matou.$"

LavenderTown_Text_TownSign::
	.string "LAVENDER TOWN\n"
	.string "A nobre cidade roxa$"

LavenderTown_Text_SilphScopeNotice::
	.string "Novo Silph Scope! Veja o que ninguém\n"
	.string "consegue ver!\p"
	.string "SILPH CO.$"

LavenderTown_Text_VolunteerPokemonHouse::
	.string "CASA DOS VOLUNTÁRIOS DE LAVENDER$"

LavenderTown_Text_PokemonTowerSign::
	.string "TORRE POKÉMON\n"
	.string "Dê paz aos espíritos dos Pokémon$"

