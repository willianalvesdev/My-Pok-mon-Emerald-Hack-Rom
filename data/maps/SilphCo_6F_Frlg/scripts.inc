SilphCo_6F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SilphCo_6F_OnLoad
	.byte 0

SilphCo_6F_OnLoad::
	call_if_unset FLAG_SILPH_6F_DOOR, EventScript_Close6FDoor
	end

SilphCo_6F_EventScript_WorkerM2::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_6F_EventScript_WorkerM2RocketsGone
	msgbox SilphCo_6F_Text_TargetedSilphForOurMonProducts
	release
	end

SilphCo_6F_EventScript_WorkerM2RocketsGone::
	msgbox SilphCo_6F_Text_ComeWorkForSilphWhenYoureOlder
	release
	end

SilphCo_6F_EventScript_WorkerM3::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_6F_EventScript_WorkerM3RocketsGone
	msgbox SilphCo_6F_Text_RocketsTookOverBuilding
	release
	end

SilphCo_6F_EventScript_WorkerM3RocketsGone::
	msgbox SilphCo_6F_Text_BetterGetBackToWork
	release
	end

SilphCo_6F_EventScript_WorkerM1::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_6F_EventScript_WorkerM1RocketsGone
	msgbox SilphCo_6F_Text_HelpMePlease
	release
	end

SilphCo_6F_EventScript_WorkerM1RocketsGone::
	msgbox SilphCo_6F_Text_WeGotEngaged
	release
	end

SilphCo_6F_EventScript_WorkerF1::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_6F_EventScript_WorkerF1RocketsGone
	msgbox SilphCo_6F_Text_ThatManIsSuchACoward
	release
	end

SilphCo_6F_EventScript_WorkerF1RocketsGone::
	msgbox SilphCo_6F_Text_NeedsMeToLookAfterHim
	release
	end

SilphCo_6F_EventScript_WorkerF2::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_6F_EventScript_WorkerF2RocketsGone
	msgbox SilphCo_6F_Text_RocketsTryingToConquerWorld
	release
	end

SilphCo_6F_EventScript_WorkerF2RocketsGone::
	msgbox SilphCo_6F_Text_RocketsRanAwayBecauseOfYou
	release
	end

SilphCo_6F_EventScript_FloorSign::
	msgbox SilphCo_6F_Text_FloorSign, MSGBOX_SIGN
	end

SilphCo_6F_EventScript_Taylor::
	trainerbattle_single TRAINER_SCIENTIST_TAYLOR, SilphCo_6F_Text_TaylorIntro, SilphCo_6F_Text_TaylorDefeat
	msgbox SilphCo_6F_Text_TaylorPostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_6F_EventScript_Grunt1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_30, SilphCo_6F_Text_Grunt1Intro, SilphCo_6F_Text_Grunt1Defeat
	msgbox SilphCo_6F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_6F_EventScript_Grunt2::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_31, SilphCo_6F_Text_Grunt2Intro, SilphCo_6F_Text_Grunt2Defeat
	msgbox SilphCo_6F_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_6F_Text_RocketsTookOverBuilding::
	.string "Os Rockets vieram e tomaram o prédio!$"

SilphCo_6F_Text_BetterGetBackToWork::
	.string "Bem, é melhor voltar ao trabalho.$"

SilphCo_6F_Text_HelpMePlease::
	.string "Ai, ai. Me ajude, por favor!$"

SilphCo_6F_Text_WeGotEngaged::
	.string "A gente ficou noivo. Hehe!$"

SilphCo_6F_Text_ThatManIsSuchACoward::
	.string "O homem ao meu lado… É tão covarde!$"

SilphCo_6F_Text_NeedsMeToLookAfterHim::
	.string "Ele precisava de alguém como eu pra\n"
	.string "cuidar dele.$"

SilphCo_6F_Text_RocketsTryingToConquerWorld::
	.string "A Equipe Rocket quer dominar o mundo\n"
	.string "com Pokémon.$"

SilphCo_6F_Text_RocketsRanAwayBecauseOfYou::
	.string "A Equipe Rocket fugiu, e foi tudo\n"
	.string "graças a você!$"

SilphCo_6F_Text_TargetedSilphForOurMonProducts::
	.string "Devem ter atacado a Silph por causa\n"
	.string "dos nossos produtos Pokémon.$"

SilphCo_6F_Text_ComeWorkForSilphWhenYoureOlder::
	.string "Venha trabalhar na Silph quando\n"
	.string "crescer.$"

SilphCo_6F_Text_Grunt1Intro::
	.string "Sou um dos quatro irmãos da Equipe\n"
	.string "Rocket!$"

SilphCo_6F_Text_Grunt1Defeat::
	.string "Minha chama apagou!$"

SilphCo_6F_Text_Grunt1PostBattle::
	.string "Não importa! Meus irmãos vão me\n"
	.string "vingar!$"

SilphCo_6F_Text_TaylorIntro::
	.string "Aquele presidente imprestável!\p"
	.string "Bem feito por me mandar pra filial de\n"
	.string "Tiksi!\p"
	.string "Certeza que foi por isso que a Equipe\n"
	.string "Rocket veio atrás da gente!$"

SilphCo_6F_Text_TaylorDefeat::
	.string "Droga!$"

SilphCo_6F_Text_TaylorPostBattle::
	.string "A filial de Tiksi? Fica no meio do nada,\n"
	.string "lá na Rússia!$"

SilphCo_6F_Text_Grunt2Intro::
	.string "Você ousa trair a Equipe Rocket?$"

SilphCo_6F_Text_Grunt2Defeat::
	.string "Traidor!$"

SilphCo_6F_Text_Grunt2PostBattle::
	.string "Se luta pela justiça, tá traindo nós,\n"
	.string "os vilões!$"

SilphCo_6F_Text_FloorSign::
	.string "SEDE DA SILPH CO.\n"
	.string "6º ANDAR$"

