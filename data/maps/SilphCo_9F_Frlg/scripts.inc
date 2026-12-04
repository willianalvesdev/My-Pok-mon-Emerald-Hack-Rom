SilphCo_9F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SilphCo_9F_OnLoad
	.byte 0

SilphCo_9F_OnLoad::
	call_if_unset FLAG_SILPH_9F_DOOR_1, EventScript_Close9FDoor1
	call_if_unset FLAG_SILPH_9F_DOOR_2, EventScript_Close9FDoor2
	call_if_unset FLAG_SILPH_9F_DOOR_3, EventScript_Close9FDoor3
	call_if_unset FLAG_SILPH_9F_DOOR_4, EventScript_Close9FDoor4
	end

SilphCo_9F_EventScript_HealWoman::
	lock
	faceplayer
	goto_if_ge VAR_MAP_SCENE_SILPH_CO_11F, 1, SilphCo_9F_EventScript_HealWomanRocketsGone
	msgbox SilphCo_9F_Text_YouShouldTakeQuickNap
	closemessage
	call Common_EventScript_OutOfCenterPartyHeal
	msgbox SilphCo_9F_Text_DontGiveUp
	release
	end

SilphCo_9F_EventScript_HealWomanRocketsGone::
	msgbox SilphCo_9F_Text_ThankYouSoMuch
	release
	end

SilphCo_9F_EventScript_FloorSign::
	msgbox SilphCo_9F_Text_FloorSign, MSGBOX_SIGN
	end

SilphCo_9F_EventScript_Ed::
	trainerbattle_single TRAINER_SCIENTIST_ED, SilphCo_9F_Text_EdIntro, SilphCo_9F_Text_EdDefeat
	msgbox SilphCo_9F_Text_EdPostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_9F_EventScript_Grunt1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_37, SilphCo_9F_Text_Grunt1Intro, SilphCo_9F_Text_Grunt1Defeat
	msgbox SilphCo_9F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_9F_EventScript_Grunt2::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_38, SilphCo_9F_Text_Grunt2Intro, SilphCo_9F_Text_Grunt2Defeat
	msgbox SilphCo_9F_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_9F_Text_YouShouldTakeQuickNap::
	.string "Tá com cara de cansaço. Tire um\n"
	.string "cochilo.$"

SilphCo_9F_Text_DontGiveUp::
	.string "Não desista!$"

SilphCo_9F_Text_ThankYouSoMuch::
	.string "Muito obrigado.$"

SilphCo_9F_Text_Grunt1Intro::
	.string "Parece que seus Pokémon adoram você,\n"
	.string "jovem!$"

SilphCo_9F_Text_Grunt1Defeat::
	.string "Ghaaah!$"

SilphCo_9F_Text_Grunt1PostBattle::
	.string "Se eu tivesse começado a treinar na\n"
	.string "sua idade…$"

SilphCo_9F_Text_EdIntro::
	.string "Seus Pokémon têm fraquezas! Vou\n"
	.string "aproveitar!$"

SilphCo_9F_Text_EdDefeat::
	.string "Você me atropelou!$"

SilphCo_9F_Text_EdPostBattle::
	.string "Explorar fraquezas funciona, sim.\n"
	.string "Pense na vantagem dos tipos.$"

SilphCo_9F_Text_Grunt2Intro::
	.string "Sou um dos quatro irmãos da Equipe\n"
	.string "Rocket!$"

SilphCo_9F_Text_Grunt2Defeat::
	.string "Argh! Irmãos, eu perdi!$"

SilphCo_9F_Text_Grunt2PostBattle::
	.string "Meus irmãos vão me vingar!$"

SilphCo_9F_Text_FloorSign::
	.string "SEDE DA SILPH CO.\n"
	.string "9º ANDAR$"

