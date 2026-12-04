SSAnne_B1F_Room4_Frlg_MapScripts::
	.byte 0

SSAnne_B1F_Room4_EventScript_Leonard::
	trainerbattle_single TRAINER_SAILOR_LEONARD, SSAnne_B1F_Room4_Text_LeonardIntro, SSAnne_B1F_Room4_Text_LeonardDefeat
	msgbox SSAnne_B1F_Room4_Text_LeonardPostBattle, MSGBOX_AUTOCLOSE
	end

SSAnne_B1F_Room4_EventScript_Duncan::
	trainerbattle_single TRAINER_SAILOR_DUNCAN, SSAnne_B1F_Room4_Text_DuncanIntro, SSAnne_B1F_Room4_Text_DuncanDefeat
	msgbox SSAnne_B1F_Room4_Text_DuncanPostBattle, MSGBOX_AUTOCLOSE
	end

SSAnne_B1F_Room4_Text_LeonardIntro::
	.string "Sabe o que falam dos marinheiros e das\n"
	.string "batalhas, né?$"

SSAnne_B1F_Room4_Text_LeonardDefeat::
	.string "Pois é! Boa batalha, amigo!$"

SSAnne_B1F_Room4_Text_LeonardPostBattle::
	.string "Hahaha! Quer virar marinheiro, amigo?$"

SSAnne_B1F_Room4_Text_DuncanIntro::
	.string "Vamos lá, então! Meu orgulho de\n"
	.string "marinheiro tá em jogo!$"

SSAnne_B1F_Room4_Text_DuncanDefeat::
	.string "Sua coragem me afundou!$"

SSAnne_B1F_Room4_Text_DuncanPostBattle::
	.string "Viu o mestre da pesca em Vermilion\n"
	.string "City?$"

