SSAnne_B1F_Room2_Frlg_MapScripts::
	.byte 0

SSAnne_B1F_Room2_EventScript_Huey::
	trainerbattle_single TRAINER_SAILOR_HUEY, SSAnne_B1F_Room2_Text_HueyIntro, SSAnne_B1F_Room2_Text_HueyDefeat
	msgbox SSAnne_B1F_Room2_Text_HueyPostBattle, MSGBOX_AUTOCLOSE
	end

SSAnne_B1F_Room2_Text_HueyIntro::
	.string "Até nós, marinheiros, temos Pokémon!$"

SSAnne_B1F_Room2_Text_HueyDefeat::
	.string "Certo, você não luta mal.$"

SSAnne_B1F_Room2_Text_HueyPostBattle::
	.string "Pegamos todos os nossos Pokémon\n"
	.string "quando estávamos no mar.$"

