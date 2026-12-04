SilphCo_4F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SilphCo_4F_OnLoad
	.byte 0

SilphCo_4F_OnLoad::
	call_if_unset FLAG_SILPH_4F_DOOR_1, EventScript_Close4FDoor1
	call_if_unset FLAG_SILPH_4F_DOOR_2, EventScript_Close4FDoor2
	end

SilphCo_4F_EventScript_WorkerM::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_4F_EventScript_WorkerMRocketsGone
	msgbox SilphCo_4F_Text_CantYouSeeImHiding
	release
	end

SilphCo_4F_EventScript_WorkerMRocketsGone::
	msgbox SilphCo_4F_Text_TeamRocketIsGone
	release
	end

SilphCo_4F_EventScript_FloorSign::
	msgbox SilphCo_4F_Text_FloorSign, MSGBOX_SIGN
	end

SilphCo_4F_EventScript_Rodney::
	trainerbattle_single TRAINER_SCIENTIST_RODNEY, SilphCo_4F_Text_RodneyIntro, SilphCo_4F_Text_RodneyDefeat
	msgbox SilphCo_4F_Text_RodneyPostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_4F_EventScript_Grunt1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_26, SilphCo_4F_Text_Grunt1Intro, SilphCo_4F_Text_Grunt1Defeat
	msgbox SilphCo_4F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_4F_EventScript_Grunt2::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_27, SilphCo_4F_Text_Grunt2Intro, SilphCo_4F_Text_Grunt2Defeat
	msgbox SilphCo_4F_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_4F_Text_CantYouSeeImHiding::
	.string "Psiu! Não tá vendo que tô escondido?$"

SilphCo_4F_Text_TeamRocketIsGone::
	.string "Hã? A Equipe Rocket foi embora?$"

SilphCo_4F_Text_Grunt1Intro::
	.string "A Equipe Rocket tomou o controle da\n"
	.string "Silph Co.!$"

SilphCo_4F_Text_Grunt1Defeat::
	.string "Argh!$"

SilphCo_4F_Text_Grunt1PostBattle::
	.string "Fwahahaha! Meu chefe tava de olho\n"
	.string "neste lugar!$"

SilphCo_4F_Text_RodneyIntro::
	.string "Meu Pokémon é meu servo fiel.$"

SilphCo_4F_Text_RodneyDefeat::
	.string "Droga! Pokémon fraco!$"

SilphCo_4F_Text_RodneyPostBattle::
	.string "As portas têm trancas eletrônicas.\p"
	.string "Precisa da Card Key pra abrir as\n"
	.string "portas daqui.$"

SilphCo_4F_Text_Grunt2Intro::
	.string "Invasor à vista!$"

SilphCo_4F_Text_Grunt2Defeat::
	.string "Quem é você?$"

SilphCo_4F_Text_Grunt2PostBattle::
	.string "Melhor avisar o chefe no 11º andar!$"

SilphCo_4F_Text_FloorSign::
	.string "SEDE DA SILPH CO.\n"
	.string "4º ANDAR$"

