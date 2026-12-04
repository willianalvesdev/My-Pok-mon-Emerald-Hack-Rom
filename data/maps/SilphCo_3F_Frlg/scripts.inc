SilphCo_3F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SilphCo_3F_OnLoad
	.byte 0

SilphCo_3F_OnLoad::
	call_if_unset FLAG_SILPH_3F_DOOR_1, EventScript_Close3FDoor1
	call_if_unset FLAG_SILPH_3F_DOOR_2, EventScript_Close3FDoor2
	end

SilphCo_3F_EventScript_WorkerM::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_3F_EventScript_WorkerMRocketsGone
	msgbox SilphCo_3F_Text_WhatAmIToDo
	release
	end

SilphCo_3F_EventScript_WorkerMRocketsGone::
	msgbox SilphCo_3F_Text_YouAndYourMonsSavedUs
	release
	end

SilphCo_3F_EventScript_FloorSign::
	msgbox SilphCo_3F_Text_FloorSign, MSGBOX_SIGN
	end

SilphCo_3F_EventScript_Jose::
	trainerbattle_single TRAINER_SCIENTIST_JOSE, SilphCo_3F_Text_JoseIntro, SilphCo_3F_Text_JoseDefeat
	msgbox SilphCo_3F_Text_JosePostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_3F_EventScript_Grunt::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_25, SilphCo_3F_Text_GruntIntro, SilphCo_3F_Text_GruntDefeat
	msgbox SilphCo_3F_Text_GruntPostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_3F_Text_WhatAmIToDo::
	.string "Trabalho na Silph Co. O que eu faço?$"

SilphCo_3F_Text_YouAndYourMonsSavedUs::
	.string "{PLAYER}! Você e seus Pokémon\n"
	.string "salvaram a gente!$"

SilphCo_3F_Text_GruntIntro::
	.string "Pare de se meter com a gente, criança!$"

SilphCo_3F_Text_GruntDefeat::
	.string "Eu desisto!$"

SilphCo_3F_Text_GruntPostBattle::
	.string "Quer uma dica? A Card Key abre as\n"
	.string "portas!$"

SilphCo_3F_Text_JoseIntro::
	.string "Apoio mais a Equipe Rocket do que a\n"
	.string "Silph Co.!$"

SilphCo_3F_Text_JoseDefeat::
	.string "Você me pegou de jeito!$"

SilphCo_3F_Text_JosePostBattle::
	.string "Hum…\p"
	.string "A Equipe Rocket disse que me deixaria\n"
	.string "estudar Pokémon se eu ajudasse.$"

SilphCo_3F_Text_FloorSign::
	.string "SEDE DA SILPH CO.\n"
	.string "3º ANDAR$"

