RocketHideout_B3F_Frlg_MapScripts::
	.byte 0

RocketHideout_B3F_EventScript_Grunt1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_14, RocketHideout_B3F_Text_Grunt1Intro, RocketHideout_B3F_Text_Grunt1Defeat
	msgbox RocketHideout_B3F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

RocketHideout_B3F_EventScript_Grunt2::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_15, RocketHideout_B3F_Text_Grunt2Intro, RocketHideout_B3F_Text_Grunt2Defeat
	msgbox RocketHideout_B3F_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

RocketHideout_B3F_Text_Grunt1Intro::
	.string "Pare de se meter com a Equipe Rocket,\n"
	.string "senão…$"

RocketHideout_B3F_Text_Grunt1Defeat::
	.string "Ufa! Fui derrubado!$"

RocketHideout_B3F_Text_Grunt1PostBattle::
	.string "Silph Scope? Ah, aquela máquina que o\n"
	.string "chefe roubou.\p"
	.string "Tá por aqui em algum lugar.$"

RocketHideout_B3F_Text_Grunt2Intro::
	.string "O pessoal lá de cima avisou que você\n"
	.string "vinha!$"

RocketHideout_B3F_Text_Grunt2Defeat::
	.string "O quê? Perdi? Não!$"

RocketHideout_B3F_Text_Grunt2PostBattle::
	.string "Pode passar!\p"
	.string "Mas sem a Lift Key, o elevador não\n"
	.string "funciona.$"

