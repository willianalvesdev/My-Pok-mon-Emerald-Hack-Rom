SSAnne_2F_Room4_Frlg_MapScripts::
	.byte 0

SSAnne_2F_Room4_EventScript_Lamar::
	trainerbattle_single TRAINER_GENTLEMAN_LAMAR, SSAnne_2F_Room4_Text_LamarIntro, SSAnne_2F_Room4_Text_LamarDefeat
	msgbox SSAnne_2F_Room4_Text_LamarPostBattle, MSGBOX_AUTOCLOSE
	end

SSAnne_2F_Room4_EventScript_Dawn::
	trainerbattle_single TRAINER_LASS_DAWN, SSAnne_2F_Room4_Text_DawnIntro, SSAnne_2F_Room4_Text_DawnDefeat
	msgbox SSAnne_2F_Room4_Text_DawnPostBattle, MSGBOX_AUTOCLOSE
	end

SSAnne_2F_Room4_Text_LamarIntro::
	.string "O que vale mais pra você: um Pokémon\n"
	.string "forte ou um raro?$"

SSAnne_2F_Room4_Text_LamarDefeat::
	.string "Eu tiro o chapéu pra você!$"

SSAnne_2F_Room4_Text_LamarPostBattle::
	.string "Eu prefiro Pokémon fortes e raros.$"

SSAnne_2F_Room4_Text_DawnIntro::
	.string "Acho que não te vi na festa, vi?$"

SSAnne_2F_Room4_Text_DawnDefeat::
	.string "Pega leve!$"

SSAnne_2F_Room4_Text_DawnPostBattle::
	.string "Que Pokémon fortes! Adorei! Dá até\n"
	.string "inveja!$"

