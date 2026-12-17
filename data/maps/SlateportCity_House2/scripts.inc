SlateportCity_House2_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SlateportCity_House2_OnTransition
	.byte 0

SlateportCity_House2_OnTransition:
	setflag FLAG_TEMP_1
	end

SlateportCity_House2_EventScript_Boy::
	lockall
	goto_if_set FLAG_RETURNED_TO_FULL_MOON, SlateportCity_House2_BoyLater
	goto_if_set FLAG_CURED_SLATEPORT_BOY, SlateportCity_House2_BoyAwake
	setflag FLAG_STARTED_LUNAR_WING_QUEST
	checkitem ITEM_LUNAR_WING
	goto_if_eq VAR_RESULT, TRUE, SlateportCity_House2_WakeBoy
	msgbox SlateportCity_House2_Text_BoyAsleep, MSGBOX_DEFAULT
	releaseall
	end

SlateportCity_House2_BoyAwake:
	faceplayer
	msgbox SlateportCity_House2_Text_BoyAwake, MSGBOX_DEFAULT
	releaseall
	end

SlateportCity_House2_BoyLater:
	faceplayer
	msgbox SlateportCity_House2_Text_BoyLater, MSGBOX_DEFAULT
	releaseall
	end

SlateportCity_House2_EventScript_Mother::
	lock
	faceplayer
	goto_if_set FLAG_RETURNED_TO_FULL_MOON, SlateportCity_House2_MotherLater
	goto_if_set FLAG_CURED_SLATEPORT_BOY, SlateportCity_House2_MotherThanks
	setflag FLAG_STARTED_LUNAR_WING_QUEST
	msgbox SlateportCity_House2_Text_MotherWorried, MSGBOX_DEFAULT
	release
	end

SlateportCity_House2_MotherThanks:
	msgbox SlateportCity_House2_Text_MotherThanks, MSGBOX_DEFAULT
	release
	end

SlateportCity_House2_MotherLater:
	msgbox SlateportCity_House2_Text_MotherLater, MSGBOX_DEFAULT
	release
	end

SlateportCity_House2_WakeBoy:
	getplayerxy VAR_0x8004, VAR_0x8005
	call_if_eq VAR_0x8004, 7, SlateportCity_House2_StandAtFootFromLeft
	call_if_eq VAR_0x8005, 3, SlateportCity_House2_StandAtFootFromAbove
	msgbox SlateportCity_House2_Text_WakeBoy, MSGBOX_DEFAULT
	closemessage
	setflag FLAG_CURED_SLATEPORT_BOY
	clearflag FLAG_TEMP_1
	addobject LOCALID_SLATEPORT_HOUSE2_FATHER
	applymovement LOCALID_SLATEPORT_HOUSE2_FATHER, SlateportCity_House2_Movement_FatherApproach
	waitmovement 0
	applymovement LOCALID_PLAYER, SlateportCity_House2_Movement_PlayerStepBack
	applymovement LOCALID_SLATEPORT_HOUSE2_FATHER, SlateportCity_House2_Movement_FatherToBoy
	waitmovement 0
	msgbox SlateportCity_House2_Text_FatherReunited, MSGBOX_DEFAULT
	closemessage
	turnobject LOCALID_SLATEPORT_HOUSE2_FATHER, DIR_SOUTH
	msgbox SlateportCity_House2_Text_FatherThanks, MSGBOX_DEFAULT
	closemessage
	turnobject LOCALID_SLATEPORT_HOUSE2_FATHER, DIR_EAST
	msgbox SlateportCity_House2_Text_FatherRecovered, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_SLATEPORT_HOUSE2_FATHER, SlateportCity_House2_Movement_FatherLeave
	waitmovement 0
	removeobject LOCALID_SLATEPORT_HOUSE2_FATHER
	releaseall
	end

SlateportCity_House2_StandAtFootFromLeft:
	applymovement LOCALID_PLAYER, SlateportCity_House2_Movement_StandAtFootFromLeft
	waitmovement 0
	return

SlateportCity_House2_StandAtFootFromAbove:
	applymovement LOCALID_PLAYER, SlateportCity_House2_Movement_StandAtFootFromAbove
	waitmovement 0
	return

SlateportCity_House2_Movement_StandAtFootFromAbove:
	walk_left
	walk_down
SlateportCity_House2_Movement_StandAtFootFromLeft:
	walk_down
	walk_right
	face_up
	step_end

SlateportCity_House2_Movement_FatherApproach:
	walk_up
	walk_right
	walk_right
	walk_right
	walk_right
	step_end

SlateportCity_House2_Movement_PlayerStepBack:
	walk_down
	face_up
	step_end

SlateportCity_House2_Movement_FatherToBoy:
	walk_up
	face_right
	step_end

SlateportCity_House2_Movement_FatherLeave:
	walk_down
	walk_left
	walk_left
	walk_left
	walk_left
	walk_down
	step_end

SlateportCity_House2_Text_BoyAsleep:
	.string "Uhn... Uhn... Darkrai...\p"
	.string "Está escuro... Onde...\n"
	.string "Onde eu estou...?\p"
	.string "Alguém... Me ajude...$"

SlateportCity_House2_Text_MotherWorried:
	.string "Ele não acorda... Está preso em\n"
	.string "um pesadelo sem fim.\p"
	.string "Isso acontece de tempos em\n"
	.string "tempos aqui em Slateport...\p"
	.string "Dizem que a única coisa capaz de\n"
	.string "despertá-lo é a Lunar Wing de\l"
	.string "uma ilha distante.\p"
	.string "Mas não podemos deixá-lo\n"
	.string "sozinho assim...$"

SlateportCity_House2_Text_WakeBoy:
	.string "O menino está se debatendo\n"
	.string "enquanto dorme...\p"
	.string "A Lunar Wing de {PLAYER}\n"
	.string "começou a brilhar!\p"
	.string "O rosto adormecido do menino\n"
	.string "ficou sereno e tranquilo.\p"
	.string "O menino acordou!$"

SlateportCity_House2_Text_FatherReunited:
	.string "Ai, meu Deus, você acordou!\n"
	.string "Ah, meu filho...$"

SlateportCity_House2_Text_FatherThanks:
	.string "Eu nem sei o que dizer... Muito\n"
	.string "obrigado! Nós nunca vamos nos\l"
	.string "esquecer do que você fez!$"

SlateportCity_House2_Text_FatherRecovered:
	.string "Ver você de volta ao normal me\n"
	.string "faz sentir ótimo!\p"
	.string "Recuperei todo o meu ânimo de\n"
	.string "marinheiro! Venha navegar\l"
	.string "comigo depois!$"

SlateportCity_House2_Text_BoyAwake:
	.string "Tá bom... Eu não conseguia acordar.\p"
	.string "Eu vi... Era um sonho assustador.\p"
	.string "Era um lugar escuro e havia um\n"
	.string "Pokémon sombrio lá...\p"
	.string "Mas, papai, mamãe, eu conseguia\n"
	.string "ouvir a voz de vocês o tempo todo.$"

SlateportCity_House2_Text_MotherThanks:
	.string "Obrigada... Não temos palavras\n"
	.string "para agradecer o suficiente,\l"
	.string "mas muito obrigada!$"

SlateportCity_House2_Text_BoyLater:
	.string "Eu tive um sonho muito assustador,\n"
	.string "mas você me salvou.\p"
	.string "Quando eu crescer, quero ser um\n"
	.string "Treinador forte como você!$"

SlateportCity_House2_Text_MotherLater:
	.string "Meu filho finalmente voltou a dormir\n"
	.string "tranquilo... Graças a você, nossa\l"
	.string "família está em paz novamente.\p"
	.string "Sempre que passar por Slateport,\n"
	.string "por favor, venha nos visitar!$"
