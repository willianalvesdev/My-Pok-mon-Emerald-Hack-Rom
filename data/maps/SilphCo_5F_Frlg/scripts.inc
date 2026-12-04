SilphCo_5F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SilphCo_5F_OnLoad
	.byte 0

SilphCo_5F_OnLoad::
	call_if_unset FLAG_SILPH_5F_DOOR_1, EventScript_Close5FDoor1
	call_if_unset FLAG_SILPH_5F_DOOR_2, EventScript_Close5FDoor2
	call_if_unset FLAG_SILPH_5F_DOOR_3, EventScript_Close5FDoor3
	end

SilphCo_5F_EventScript_WorkerM::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_5F_EventScript_WorkerMRocketsGone
	msgbox SilphCo_5F_Text_RocketsInUproarAboutIntruder
	release
	end

SilphCo_5F_EventScript_WorkerMRocketsGone::
	msgbox SilphCo_5F_Text_YoureOurHeroThankYou
	release
	end

SilphCo_5F_EventScript_PokemonReport1::
	msgbox SilphCo_5F_Text_PorygonFirstVRMon, MSGBOX_SIGN
	end

SilphCo_5F_EventScript_PokemonReport2::
	msgbox SilphCo_5F_Text_Over350TechniquesConfirmed, MSGBOX_SIGN
	end

SilphCo_5F_EventScript_PokemonReport3::
	msgbox SilphCo_5F_Text_SomeMonsEvolveWhenTraded, MSGBOX_SIGN
	end

SilphCo_5F_EventScript_FloorSign::
	msgbox SilphCo_5F_Text_FloorSign, MSGBOX_SIGN
	end

SilphCo_5F_EventScript_Beau::
	trainerbattle_single TRAINER_SCIENTIST_BEAU, SilphCo_5F_Text_BeauIntro, SilphCo_5F_Text_BeauDefeat
	msgbox SilphCo_5F_Text_BeauPostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_5F_EventScript_Grunt1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_28, SilphCo_5F_Text_Grunt1Intro, SilphCo_5F_Text_Grunt1Defeat
	msgbox SilphCo_5F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_5F_EventScript_Grunt2::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_29, SilphCo_5F_Text_Grunt2Intro, SilphCo_5F_Text_Grunt2Defeat
	msgbox SilphCo_5F_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_5F_EventScript_Dalton::
	trainerbattle_single TRAINER_JUGGLER_DALTON, SilphCo_5F_Text_DaltonIntro, SilphCo_5F_Text_DaltonDefeat
	msgbox SilphCo_5F_Text_DaltonPostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_5F_Text_RocketsInUproarAboutIntruder::
	.string "A Equipe Rocket tá em alvoroço por\n"
	.string "causa de um invasor.\p"
	.string "É você, né?$"

SilphCo_5F_Text_YoureOurHeroThankYou::
	.string "A Equipe Rocket fugiu! Você salvou\n"
	.string "todo mundo! Valeu!$"

SilphCo_5F_Text_Grunt1Intro::
	.string "Ouvi dizer que uma criança tava\n"
	.string "andando por aqui.$"

SilphCo_5F_Text_Grunt1Defeat::
	.string "Bum!$"

SilphCo_5F_Text_Grunt1PostBattle::
	.string "Não é boa ideia comprar briga com a\n"
	.string "Equipe Rocket!$"

SilphCo_5F_Text_BeauIntro::
	.string "Neste andar estudamos tecnologia de\n"
	.string "Poké Balls.$"

SilphCo_5F_Text_BeauDefeat::
	.string "Droga! Maldição!$"

SilphCo_5F_Text_BeauPostBattle::
	.string "A gente trabalhava na Poké Ball\n"
	.string "perfeita, que pegaria qualquer coisa.$"

SilphCo_5F_Text_DaltonIntro::
	.string "O quêêê?\p"
	.string "Não devia ter criança aqui!$"

SilphCo_5F_Text_DaltonDefeat::
	.string "Nossa!$"

SilphCo_5F_Text_DaltonPostBattle::
	.string "Você só tá no 5º andar. Ainda falta\n"
	.string "muito até o meu chefe!$"

SilphCo_5F_Text_Grunt2Intro::
	.string "Mostre um pouco de respeito pela\n"
	.string "Equipe Rocket!$"

SilphCo_5F_Text_Grunt2Defeat::
	.string "Cof… Cof…$"

SilphCo_5F_Text_Grunt2PostBattle::
	.string "Isso me lembra uma coisa.\p"
	.string "Koffing evolui pra Weezing!$"

SilphCo_5F_Text_PorygonFirstVRMon::
	.string "É um relatório Pokémon!\p"
	.string "O laboratório criou Porygon, o primeiro\n"
	.string "Pokémon de realidade virtual.$"

SilphCo_5F_Text_Over350TechniquesConfirmed::
	.string "É um relatório Pokémon!\p"
	.string "Confirmaram mais de 350 golpes de\n"
	.string "Pokémon.$"

SilphCo_5F_Text_SomeMonsEvolveWhenTraded::
	.string "É um relatório Pokémon!\p"
	.string "Confirmaram que alguns Pokémon\n"
	.string "evoluem ao serem trocados.$"

SilphCo_5F_Text_FloorSign::
	.string "SEDE DA SILPH CO.\n"
	.string "5º ANDAR$"

SilphCo_5F_Text_RocketBossLookingForStrongMons::
	.string "Aqueles bandidos que tomaram nosso\n"
	.string "prédio…\p"
	.string "O chefe deles disse que tava\n"
	.string "procurando Pokémon fortes.\p"
	.string "Tomara que nosso presidente tenha\n"
	.string "escapado dos problemas…$"
