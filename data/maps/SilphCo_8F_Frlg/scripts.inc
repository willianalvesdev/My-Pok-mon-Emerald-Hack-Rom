SilphCo_8F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SilphCo_8F_OnLoad
	.byte 0

SilphCo_8F_OnLoad::
	call_if_unset FLAG_SILPH_8F_DOOR, EventScript_Close8FDoor
	end

SilphCo_8F_EventScript_WorkerM::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_8F_EventScript_WorkerMRocketsGone
	msgbox SilphCo_8F_Text_WonderIfSilphIsFinished
	release
	end

SilphCo_8F_EventScript_WorkerMRocketsGone::
	msgbox SilphCo_8F_Text_ThanksForSavingUs
	release
	end

SilphCo_8F_EventScript_FloorSign::
	msgbox SilphCo_8F_Text_FloorSign, MSGBOX_SIGN
	end

SilphCo_8F_EventScript_Parker::
	trainerbattle_single TRAINER_SCIENTIST_PARKER, SilphCo_8F_Text_ParkerIntro, SilphCo_8F_Text_ParkerDefeat
	msgbox SilphCo_8F_Text_ParkerPostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_8F_EventScript_Grunt1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_32, SilphCo_8F_Text_Grunt1Intro, SilphCo_8F_Text_Grunt1Defeat
	msgbox SilphCo_8F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_8F_EventScript_Grunt2::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_36, SilphCo_8F_Text_Grunt2Intro, SilphCo_8F_Text_Grunt2Defeat
	msgbox SilphCo_8F_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_8F_Text_WonderIfSilphIsFinished::
	.string "Será que é o fim da Silph…?$"

SilphCo_8F_Text_ThanksForSavingUs::
	.string "Valeu por salvar a gente!$"

SilphCo_8F_Text_Grunt1Intro::
	.string "Daqui você não passa!$"

SilphCo_8F_Text_Grunt1Defeat::
	.string "Faltou coragem!$"

SilphCo_8F_Text_Grunt1PostBattle::
	.string "Se não voltar… Vou chamar reforço!$"

SilphCo_8F_Text_ParkerIntro::
	.string "Você tá dando trabalho pra gente!$"

SilphCo_8F_Text_ParkerDefeat::
	.string "Hã? Perdi?$"

SilphCo_8F_Text_ParkerPostBattle::
	.string "E aí, o que achou do labirinto da\n"
	.string "Silph?$"

SilphCo_8F_Text_Grunt2Intro::
	.string "Sou um dos quatro irmãos da Equipe\n"
	.string "Rocket!$"

SilphCo_8F_Text_Grunt2Defeat::
	.string "Ufa! Ah, meus irmãos!$"

SilphCo_8F_Text_Grunt2PostBattle::
	.string "Vou deixar você pros meus irmãos.$"

SilphCo_8F_Text_FloorSign::
	.string "SEDE DA SILPH CO.\n"
	.string "8º ANDAR$"

SilphCo_8F_Text_ToRocketBossMonsAreTools::
	.string "O chefe da Equipe Rocket é cruel\n"
	.string "demais!\p"
	.string "Pra ele, Pokémon são só ferramentas.\p"
	.string "O que vai ser da nossa empresa se\n"
	.string "aquele tirano assumir…$"
