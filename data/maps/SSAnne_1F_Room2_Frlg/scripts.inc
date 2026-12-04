SSAnne_1F_Room2_Frlg_MapScripts::
	.byte 0

SSAnne_1F_Room2_EventScript_Woman::
	msgbox SSAnne_1F_Room2_Text_CruisingAroundWorld, MSGBOX_NPC
	end

SSAnne_1F_Room2_EventScript_Ann::
	trainerbattle_single TRAINER_LASS_ANN, SSAnne_1F_Room2_Text_AnnIntro, SSAnne_1F_Room2_Text_AnnDefeat
	msgbox SSAnne_1F_Room2_Text_AnnPostBattle, MSGBOX_AUTOCLOSE
	end

SSAnne_1F_Room2_EventScript_Tyler::
	trainerbattle_single TRAINER_YOUNGSTER_TYLER, SSAnne_1F_Room2_Text_TylerIntro, SSAnne_1F_Room2_Text_TylerDefeat
	msgbox SSAnne_1F_Room2_Text_TylerPostBattle, MSGBOX_AUTOCLOSE
	end

SSAnne_1F_Room2_Text_TylerIntro::
	.string "Adoro Pokémon! E você?$"

SSAnne_1F_Room2_Text_TylerDefeat::
	.string "Nossa! Você é demais!$"

SSAnne_1F_Room2_Text_TylerPostBattle::
	.string "Escuta, escuta! Vamos ser amigos, tá?\p"
	.string "Aí podemos trocar Pokémon e fazer um\n"
	.string "monte de coisas.$"

SSAnne_1F_Room2_Text_AnnIntro::
	.string "Peguei esses Pokémon no mundo\n"
	.string "inteiro!$"

SSAnne_1F_Room2_Text_AnnDefeat::
	.string "Ah, não! Dei a volta ao mundo por eles!$"

SSAnne_1F_Room2_Text_AnnPostBattle::
	.string "Você machucou meus pobres Pokémon!\p"
	.string "Quero que leve eles pra curar num\n"
	.string "Centro Pokémon!$"

SSAnne_1F_Room2_Text_CruisingAroundWorld::
	.string "Eu e meus filhos estamos viajando de\n"
	.string "navio pelo mundo.$"

