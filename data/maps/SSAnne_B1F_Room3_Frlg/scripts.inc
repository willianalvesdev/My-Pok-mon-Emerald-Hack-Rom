SSAnne_B1F_Room3_Frlg_MapScripts::
	.byte 0

SSAnne_B1F_Room3_EventScript_Dylan::
	trainerbattle_single TRAINER_SAILOR_DYLAN, SSAnne_B1F_Room3_Text_DylanIntro, SSAnne_B1F_Room3_Text_DylanDefeat
	msgbox SSAnne_B1F_Room3_Text_DylanPostBattle, MSGBOX_AUTOCLOSE
	end

SSAnne_B1F_Room3_Text_DylanIntro::
	.string "Gosto de criança valente como você!$"

SSAnne_B1F_Room3_Text_DylanDefeat::
	.string "Argh! Perdi!$"

SSAnne_B1F_Room3_Text_DylanPostBattle::
	.string "Pokémon do mar vivem em águas fundas.\n"
	.string "Vai precisar de uma vara pra pescar!$"

