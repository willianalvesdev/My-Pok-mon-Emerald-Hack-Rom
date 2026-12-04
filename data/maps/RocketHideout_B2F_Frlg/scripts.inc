RocketHideout_B2F_Frlg_MapScripts::
	.byte 0

RocketHideout_B2F_EventScript_Grunt::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_13, RocketHideout_B2F_Text_GruntIntro, RocketHideout_B2F_Text_GruntDefeat
	msgbox RocketHideout_B2F_Text_GruntPostBattle, MSGBOX_AUTOCLOSE
	end

RocketHideout_B2F_Text_GruntIntro::
	.string "O chefe disse que dá pra ver\n"
	.string "fantasmas com o Silph Scope.$"

RocketHideout_B2F_Text_GruntDefeat::
	.string "Eu me rendo!$"

RocketHideout_B2F_Text_GruntPostBattle::
	.string "A sede da Equipe Rocket tem quatro\n"
	.string "andares subterrâneos.\p"
	.string "Acha que consegue chegar até o\n"
	.string "chefe?$"

