Route131_LaprasTradeHouse_MapScripts::
	.byte 0

Route131_Diver_EventScript_Bento::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_MANAPHY_QUEST_EGG, Route131_Diver_EventScript_Remember
	msgbox Route131_Diver_Text_Offer, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route131_Diver_EventScript_End
	callnative Script_GiveManaphyQuestEgg, requests_effects=1
	goto_if_ne VAR_RESULT, MON_GIVEN_TO_PARTY, Route131_Diver_EventScript_PartyFull
	playfanfare MUS_OBTAIN_ITEM
	msgbox Route131_Diver_Text_Received, MSGBOX_DEFAULT
	waitfanfare
	goto Route131_Diver_EventScript_Remember

Route131_Diver_EventScript_PartyFull:
	msgbox Route131_Diver_Text_PartyFull, MSGBOX_DEFAULT
	goto Route131_Diver_EventScript_End

Route131_Diver_EventScript_Remember:
	msgbox Route131_Diver_Text_Remember, MSGBOX_DEFAULT

Route131_Diver_EventScript_End:
	release
	end

Route131_Diver_EventScript_EggReacted::
	lockall
	msgbox Route131_Diver_Text_EggMoved, MSGBOX_DEFAULT
	goto_if_eq VAR_0x8005, TRUE, EventScript_EggHatch
	releaseall
	end

Route131_Diver_Text_Offer:
	.string "Sou Bento. Na minha família,\n"
	.string "todo mundo aprendia a mergulhar\l"
	.string "antes de aprender a pescar.\p"
	.string "Certa vez, meu avô achou um ovo\n"
	.string "preso entre as pedras de um recife.\l"
	.string "Ele o trouxe pra casa e cuidou dele.\p"
	.string "O ovo passou do meu avô pro meu\n"
	.string "pai, e do meu pai pra mim.\l"
	.string "Nunca conseguimos chocá-lo.\p"
	.string "Meu avô jurava que o ovo se mexeu\n"
	.string "quando ele voltou a entrar no mar.\l"
	.string "Anotou até onde queria levá-lo.\p"
	.string "Já não tenho muito tempo. Meus\n"
	.string "mergulhos ficaram pra trás, e não\l"
	.string "tive filhos pra passar o ovo adiante.\p"
	.string "Se quiser levá-lo nas suas viagens,\n"
	.string "eu ficaria em paz. Aceita o ovo?$"

Route131_Diver_Text_PartyFull:
	.string "Sua equipe está cheia. Pode voltar\n"
	.string "quando tiver espaço. Eu guardo o\l"
	.string "ovo aqui até lá.$"

Route131_Diver_Text_Received:
	.string "{PLAYER} recebeu o ovo de Bento!$"

Route131_Diver_Text_Remember:
	.string "No caderno do meu avô estão as\n"
	.string "Rotas 119 e 120, Meteor Falls e\l"
	.string "Shoal Cave.\p"
	.string "Use Surf com o ovo na equipe em\n"
	.string "cada um desses lugares. Em Shoal\l"
	.string "Cave, vá quando a maré estiver alta.$"

Route131_Diver_Text_EggMoved:
	.string "O ovo se mexeu!$"
