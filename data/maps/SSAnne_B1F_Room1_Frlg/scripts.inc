SSAnne_B1F_Room1_Frlg_MapScripts::
	.byte 0

SSAnne_B1F_Room1_EventScript_Barny::
	trainerbattle_single TRAINER_FISHERMAN_BARNY, SSAnne_B1F_Room1_Text_BarnyIntro, SSAnne_B1F_Room1_Text_BarnyDefeat
	msgbox SSAnne_B1F_Room1_Text_BarnyPostBattle, MSGBOX_AUTOCLOSE
	end

SSAnne_B1F_Room1_EventScript_Phillip::
	trainerbattle_single TRAINER_SAILOR_PHILLIP, SSAnne_B1F_Room1_Text_PhillipIntro, SSAnne_B1F_Room1_Text_PhillipDefeat
	msgbox SSAnne_B1F_Room1_Text_PhillipPostBattle, MSGBOX_AUTOCLOSE
	end

SSAnne_B1F_Room1_Text_PhillipIntro::
	.string "Amigo, se perder vai andar na prancha!$"

SSAnne_B1F_Room1_Text_PhillipDefeat::
	.string "Argh! Perdi pra uma criança!$"

SSAnne_B1F_Room1_Text_PhillipPostBattle::
	.string "Quando estamos em alto-mar, às vezes\n"
	.string "vemos Pokémon águas-vivas boiando.$"

SSAnne_B1F_Room1_Text_BarnyIntro::
	.string "Oi, forasteiro!\p"
	.string "Não sei se veio do mar ou das\n"
	.string "montanhas, mas pare pra conversar.\p"
	.string "Todos os meus Pokémon vieram do mar.$"

SSAnne_B1F_Room1_Text_BarnyDefeat::
	.string "Droga! Deixei esse escapar!$"

SSAnne_B1F_Room1_Text_BarnyPostBattle::
	.string "E eu ia te chamar pra ser meu\n"
	.string "ajudante!$"

