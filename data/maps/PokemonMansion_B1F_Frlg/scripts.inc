PokemonMansion_B1F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, PokemonMansion_B1F_OnLoad
	.byte 0

PokemonMansion_B1F_OnLoad::
	call_if_set FLAG_POKEMON_MANSION_SWITCH_STATE, PokemonMansion_EventScript_PressSwitch_B1F
	end

PokemonMansion_B1F_EventScript_Statue::
	lockall
	setvar VAR_0x8004, 3
	call PokemonMansion_EventScript_SecretSwitch
	playse SE_UNLOCK
	special DrawWholeMapView
	waitse
	releaseall
	end

PokemonMansion_B1F_EventScript_DiarySep1st::
	msgbox PokemonMansion_B1F_Text_MewtwoIsFarTooPowerful, MSGBOX_SIGN
	end

PokemonMansion_B1F_EventScript_Lewis::
	trainerbattle_single TRAINER_BURGLAR_LEWIS, PokemonMansion_B1F_Text_LewisIntro, PokemonMansion_B1F_Text_LewisDefeat
	msgbox PokemonMansion_B1F_Text_LewisPostBattle, MSGBOX_AUTOCLOSE
	end

PokemonMansion_B1F_EventScript_Ivan::
	trainerbattle_single TRAINER_SCIENTIST_IVAN, PokemonMansion_B1F_Text_IvanIntro, PokemonMansion_B1F_Text_IvanDefeat
	msgbox PokemonMansion_B1F_Text_IvanPostBattle, MSGBOX_AUTOCLOSE
	end

PokemonMansion_B1F_Text_LewisIntro::
	.string "Ih… Onde é que eu tô agora?$"

PokemonMansion_B1F_Text_LewisDefeat::
	.string "Auuuh!$"

PokemonMansion_B1F_Text_LewisPostBattle::
	.string "Tem coisas largadas por aí. Os\n"
	.string "moradores devem ter deixado.$"

PokemonMansion_B1F_Text_IvanIntro::
	.string "Este lugar serve muito bem pra um\n"
	.string "laboratório. Olhe quanto espaço.$"

PokemonMansion_B1F_Text_IvanDefeat::
	.string "Por que fez isso?$"

PokemonMansion_B1F_Text_IvanPostBattle::
	.string "Gosto daqui. É bom pros meus estudos.$"

PokemonMansion_B1F_Text_MewtwoIsFarTooPowerful::
	.string "Diário: 1 de setembro\n"
	.string "Mewtwo é poderoso demais.\p"
	.string "Não conseguimos controlar sua\n"
	.string "agressividade…$"

