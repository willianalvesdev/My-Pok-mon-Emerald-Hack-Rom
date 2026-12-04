SilphCo_2F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SilphCo_2F_OnLoad
	.byte 0

SilphCo_2F_OnLoad::
	call_if_unset FLAG_SILPH_2F_DOOR_1, EventScript_Close2FDoor1
	call_if_unset FLAG_SILPH_2F_DOOR_2, EventScript_Close2FDoor2
	end

SilphCo_2F_EventScript_ThunderWaveTutor::
	goto EventScript_ThunderWaveTutor
	end

SilphCo_2F_EventScript_FloorSign::
	msgbox SilphCo_2F_Text_FloorSign, MSGBOX_SIGN
	end

SilphCo_2F_EventScript_Connor::
	trainerbattle_single TRAINER_SCIENTIST_CONNOR, SilphCo_2F_Text_ConnorIntro, SilphCo_2F_Text_ConnorDefeat
	msgbox SilphCo_2F_Text_ConnorPostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_2F_EventScript_Jerry::
	trainerbattle_single TRAINER_SCIENTIST_JERRY, SilphCo_2F_Text_JerryIntro, SilphCo_2F_Text_JerryDefeat
	msgbox SilphCo_2F_Text_JerryPostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_2F_EventScript_Grunt1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_23, SilphCo_2F_Text_Grunt1Intro, SilphCo_2F_Text_Grunt1Defeat
	msgbox SilphCo_2F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_2F_EventScript_Grunt2::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_24, SilphCo_2F_Text_Grunt2Intro, SilphCo_2F_Text_Grunt2Defeat
	msgbox SilphCo_2F_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_2F_Text_ConnorIntro::
	.string "Socorro! Trabalho na Silph.$"

SilphCo_2F_Text_ConnorDefeat::
	.string "Como soube que sou da Equipe Rocket?$"

SilphCo_2F_Text_ConnorPostBattle::
	.string "Trabalho pra Silph e pra Equipe\n"
	.string "Rocket.$"

SilphCo_2F_Text_JerryIntro::
	.string "A entrada é proibida! Vá pra casa!$"

SilphCo_2F_Text_JerryDefeat::
	.string "Você manda bem.$"

SilphCo_2F_Text_JerryPostBattle::
	.string "Consegue passar pelo labirinto daqui?\n"
	.string "Vou avisando que não é fácil!$"

SilphCo_2F_Text_Grunt1Intro::
	.string "Criança não entra aqui!$"

SilphCo_2F_Text_Grunt1Defeat::
	.string "Que dureza!$"

SilphCo_2F_Text_Grunt1PostBattle::
	.string "Os pisos em forma de losango são\n"
	.string "teletransportadores.\p"
	.string "Eles levam você pra outras salas\n"
	.string "deste prédio.$"

SilphCo_2F_Text_Grunt2Intro::
	.string "Ei, criança! O que tá fazendo andando\n"
	.string "por aqui?$"

SilphCo_2F_Text_Grunt2Defeat::
	.string "Vacilei!$"

SilphCo_2F_Text_Grunt2PostBattle::
	.string "A Silph Co. vai se juntar à Equipe\n"
	.string "Rocket!$"

Text_ThunderWaveTeach::
	.string "Ai! Não! Pare! Socorro!\p"
	.string "Ah, você não é da Equipe Rocket. Foi\n"
	.string "mal, achei que…\p"
	.string "Me perdoa se eu te ensinar Thunder\n"
	.string "Wave?$"

Text_ThunderWaveDeclined::
	.string "Ah… Mas Thunder Wave é tão útil…$"

Text_ThunderWaveWhichMon::
	.string "Qual Pokémon devo ensinar Thunder\n"
	.string "Wave?$"

Text_ThunderWaveTaught::
	.string "Thunder Wave paralisa o Pokémon\n"
	.string "atingido.\p"
	.string "Às vezes, um Pokémon paralisado não\n"
	.string "consegue se mexer na batalha.\p"
	.string "É um golpe Elétrico, então não\n"
	.string "funciona em alguns Pokémon.$"

SilphCo_2F_Text_FloorSign::
	.string "SEDE DA SILPH CO.\n"
	.string "2º ANDAR$"

