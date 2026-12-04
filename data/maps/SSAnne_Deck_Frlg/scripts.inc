SSAnne_Deck_Frlg_MapScripts::
	.byte 0

SSAnne_Deck_EventScript_Youngster::
	msgbox SSAnne_Deck_Text_ShipDepartingSoon, MSGBOX_NPC
	end

SSAnne_Deck_EventScript_BaldingMan::
	msgbox SSAnne_Deck_Text_FeelSeasick, MSGBOX_NPC
	end

SSAnne_Deck_EventScript_Sailor::
	msgbox SSAnne_Deck_Text_ScrubbingDecksHardWork, MSGBOX_NPC
	end

SSAnne_Deck_EventScript_Edmond::
	trainerbattle_single TRAINER_SAILOR_EDMOND, SSAnne_Deck_Text_EdmondIntro, SSAnne_Deck_Text_EdmondDefeat
	msgbox SSAnne_Deck_Text_EdmondPostBattle, MSGBOX_AUTOCLOSE
	end

SSAnne_Deck_EventScript_Trevor::
	trainerbattle_single TRAINER_SAILOR_TREVOR, SSAnne_Deck_Text_TrevorIntro, SSAnne_Deck_Text_TrevorDefeat
	msgbox SSAnne_Deck_Text_TrevorPostBattle, MSGBOX_AUTOCLOSE
	end

SSAnne_Deck_Text_ShipDepartingSoon::
	.string "A festa acabou. O navio vai partir\n"
	.string "logo.$"

SSAnne_Deck_Text_ScrubbingDecksHardWork::
	.string "Ufa! Esfregar o convés dá trabalho!$"

SSAnne_Deck_Text_FeelSeasick::
	.string "Urf… Tô passando mal…\p"
	.string "Fiquei enjoado e saí pra respirar um\n"
	.string "pouco…$"

SSAnne_Deck_Text_EdmondIntro::
	.string "Ei, amigo!\p"
	.string "Vamos dançar um pouquinho!$"

SSAnne_Deck_Text_EdmondDefeat::
	.string "Você manda bem!$"

SSAnne_Deck_Text_EdmondPostBattle::
	.string "Quantas espécies de Pokémon acha que\n"
	.string "existem nesse mundo enorme?$"

SSAnne_Deck_Text_TrevorIntro::
	.string "Ahoy! Tá enjoado?$"

SSAnne_Deck_Text_TrevorDefeat::
	.string "Só perdi porque me descuidei!$"

SSAnne_Deck_Text_TrevorPostBattle::
	.string "Meu pai disse que existem 100\n"
	.string "espécies de Pokémon. Acho que tem\l"
	.string "mais.$"

