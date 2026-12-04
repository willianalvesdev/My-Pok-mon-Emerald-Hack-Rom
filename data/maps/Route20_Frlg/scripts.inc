Route20_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route20_OnTransition
	.byte 0

Route20_OnTransition::
	call_if_unset FLAG_STOPPED_SEAFOAM_B3F_CURRENT, Route20_EventScript_ResetSeafoamBouldersForB3F
	call_if_unset FLAG_STOPPED_SEAFOAM_B4F_CURRENT, Route20_EventScript_ResetSeafoamBouldersForB4F
	end

Route20_EventScript_ResetSeafoamBouldersForB3F::
	clearflag FLAG_HIDE_SEAFOAM_1F_BOULDER_1
	clearflag FLAG_HIDE_SEAFOAM_1F_BOULDER_2
	setflag FLAG_HIDE_SEAFOAM_B1F_BOULDER_1
	setflag FLAG_HIDE_SEAFOAM_B1F_BOULDER_2
	setflag FLAG_HIDE_SEAFOAM_B2F_BOULDER_1
	setflag FLAG_HIDE_SEAFOAM_B2F_BOULDER_2
	setflag FLAG_HIDE_SEAFOAM_B3F_BOULDER_1
	setflag FLAG_HIDE_SEAFOAM_B3F_BOULDER_2
	return

Route20_EventScript_ResetSeafoamBouldersForB4F::
	clearflag FLAG_HIDE_SEAFOAM_B3F_BOULDER_3
	clearflag FLAG_HIDE_SEAFOAM_B3F_BOULDER_4
	clearflag FLAG_HIDE_SEAFOAM_B3F_BOULDER_5
	clearflag FLAG_HIDE_SEAFOAM_B3F_BOULDER_6
	setflag FLAG_HIDE_SEAFOAM_B4F_BOULDER_1
	setflag FLAG_HIDE_SEAFOAM_B4F_BOULDER_2
	return

Route20_EventScript_SeafoamIslandsSign::
	msgbox Route20_Text_SeafoamIslands, MSGBOX_SIGN
	end

Route20_Text_BarryIntro::
	.string "A água é rasa aqui. Tem muita gente\n"
	.string "nadando.$"

Route20_Text_BarryDefeat::
	.string "Splash!$"

Route20_Text_BarryPostBattle::
	.string "Queria ir montado no meu Pokémon.\n"
	.string "Aposto que você nem tá cansado.$"

Route20_Text_ShirleyIntro::
	.string "Seafoam é um lugar tranquilo. Tô de\n"
	.string "férias aqui.$"

Route20_Text_ShirleyDefeat::
	.string "Para com isso!$"

Route20_Text_ShirleyPostBattle::
	.string "Tem uma caverna enorme embaixo desta\n"
	.string "ilha.$"

Route20_Text_TiffanyIntro::
	.string "Adoro boiar com os peixes no meio das\n"
	.string "ondas.$"

Route20_Text_TiffanyDefeat::
	.string "Ai!$"

Route20_Text_TiffanyPostBattle::
	.string "Quer boiar comigo?$"

Route20_Text_IreneIntro::
	.string "Tá de férias também?$"

Route20_Text_IreneDefeat::
	.string "Não teve pena nenhuma!$"

Route20_Text_IrenePostBattle::
	.string "Muito tempo atrás, Seafoam era uma\n"
	.string "ilha só.$"

Route20_Text_DeanIntro::
	.string "Olha só esse corpão!$"

Route20_Text_DeanDefeat::
	.string "Que fraqueza!$"

Route20_Text_DeanPostBattle::
	.string "Devia ter treinado meus Pokémon em\n"
	.string "vez de mim!$"

Route20_Text_DarrinIntro::
	.string "Por que tá montado num Pokémon? Não\n"
	.string "sabe nadar?$"

Route20_Text_DarrinDefeat::
	.string "Ai! Foi um torpedo!$"

Route20_Text_DarrinPostBattle::
	.string "Andar montado num Pokémon parece\n"
	.string "divertido!$"

Route20_Text_RogerIntro::
	.string "Vim voando num Pokémon pássaro.$"

Route20_Text_RogerDefeat::
	.string "Ah, não! O que eu faço agora?$"

Route20_Text_RogerPostBattle::
	.string "Meus pássaros tão exaustos. Não\n"
	.string "aguentam me levar de volta com Fly!$"

Route20_Text_NoraIntro::
	.string "Meu namorado me deu umas pérolas\n"
	.string "enormes.$"

Route20_Text_NoraDefeat::
	.string "Ah, não! Minhas pérolas tavam dentro\n"
	.string "deles!$"

Route20_Text_NoraPostBattle::
	.string "Será que minhas pérolas crescem mais\n"
	.string "dentro de Cloyster?$"

Route20_Text_MissyIntro::
	.string "Vim nadando da Ilha de Cinnabar. Vou\n"
	.string "te contar, não foi fácil.$"

Route20_Text_MissyDefeat::
	.string "Que decepção!$"

Route20_Text_MissyPostBattle::
	.string "Uns Pokémon tomaram conta de uma\n"
	.string "mansão abandonada em Cinnabar.\p"
	.string "Agora chamam de Mansão Pokémon.$"

Route20_Text_MelissaIntro::
	.string "Em Cinnabar, a oeste, tem um\n"
	.string "laboratório Pokémon.\p"
	.string "Meu pai trabalha lá.$"

Route20_Text_MelissaDefeat::
	.string "Espere! Era pra você esperar!$"

Route20_Text_MelissaPostBattle::
	.string "Cinnabar é uma ilha vulcânica.\p"
	.string "Ouvi dizer que surgiu do mar quando um\n"
	.string "vulcão entrou em erupção.$"

Route20_Text_SeafoamIslands::
	.string "ILHAS SEAFOAM$"

Route20_Text_MistyTrainsHere::
	.string "É comum ver treinadores fortes e\n"
	.string "Pokémon de Água por aqui.\p"
	.string "Dizem que a Misty, do Ginásio de\n"
	.string "Cerulean, treina aqui.$"
