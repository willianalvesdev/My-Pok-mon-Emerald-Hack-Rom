SSAnne_1F_Room7_Frlg_MapScripts::
	.byte 0

SSAnne_1F_Room7_EventScript_Thomas::
	trainerbattle_single TRAINER_GENTLEMAN_THOMAS, SSAnne_1F_Room7_Text_ThomasIntro, SSAnne_1F_Room7_Text_ThomasDefeat
	msgbox SSAnne_1F_Room7_Text_ThomasPostBattle, MSGBOX_AUTOCLOSE
	end

SSAnne_1F_Room7_Text_ThomasIntro::
	.string "Sou só um viajante solitário…\p"
	.string "Meus únicos amigos são os Pokémon que\n"
	.string "peguei nas viagens…$"

SSAnne_1F_Room7_Text_ThomasDefeat::
	.string "Meus… meus amigos…$"

SSAnne_1F_Room7_Text_ThomasPostBattle::
	.string "Trate seus amigos bem!$"

