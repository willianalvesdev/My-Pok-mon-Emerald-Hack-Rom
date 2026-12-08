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
	.string "Pode me chamar de Bento. Lá em\n"
	.string "casa, todo mundo era mergulhador.\p"
	.string "Meu avô trouxe este ovo pra casa\n"
	.string "quando meu pai ainda era menino.\l"
	.string "Ele jurava que um dia ia chocar.\p"
	.string "Meu pai guardou o ovo a vida toda.\n"
	.string "Me entregou no último dia em que\l"
	.string "a gente conversou.\p"
	.string "Às vezes me pego falando com o ovo.\n"
	.string "Conto as mesmas histórias que meu\l"
	.string "pai contava pra mim. Dá saudade.\p"
	.string "Já tô velho, e não tive filhos pra\n"
	.string "passar o ovo adiante. Só de pensar\l"
	.string "nele ficando aqui sozinho…\p"
	.string "Você aceita cuidar dele pra mim?$"

Route131_Diver_Text_PartyFull:
	.string "Ah, seu time tá cheio. Tudo bem.\n"
	.string "Volta quando tiver espaço. Eu fico\l"
	.string "com ele mais um pouquinho.$"

Route131_Diver_Text_Received:
	.string "{PLAYER} recebeu o ovo de Bento!$"

Route131_Diver_Text_Remember:
	.string "Obrigado por cuidar dele. Hoje\n"
	.string "eu acho que vou dormir em paz.$"

Route131_Diver_Text_EggMoved:
	.string "O ovo se mexeu!$"
