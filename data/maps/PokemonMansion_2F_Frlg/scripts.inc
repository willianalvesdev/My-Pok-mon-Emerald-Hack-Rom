PokemonMansion_2F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, PokemonMansion_2F_OnLoad
	.byte 0

PokemonMansion_2F_OnLoad::
	call_if_set FLAG_POKEMON_MANSION_SWITCH_STATE, PokemonMansion_EventScript_PressSwitch_2F
	end

PokemonMansion_2F_EventScript_Statue::
	lockall
	setvar VAR_0x8004, 1
	call PokemonMansion_EventScript_SecretSwitch
	playse SE_UNLOCK
	special DrawWholeMapView
	waitse
	releaseall
	end

PokemonMansion_2F_EventScript_DiaryJuly5th::
	msgbox PokemonMansion_1F_Text_NewMonDiscoveredInGuyanaJungle, MSGBOX_SIGN
	end

PokemonMansion_2F_EventScript_DiaryJuly10th::
	msgbox PokemonMansion_1F_Text_ChristenedDiscoveredMonMew, MSGBOX_SIGN
	end

PokemonMansion_2F_EventScript_Arnie::
	trainerbattle_single TRAINER_BURGLAR_ARNIE, PokemonMansion_1F_Text_ArnieIntro, PokemonMansion_1F_Text_ArnieDefeat
	msgbox PokemonMansion_1F_Text_ArniePostBattle, MSGBOX_AUTOCLOSE
	end

PokemonMansion_Text_PressSecretSwitch::
	.string "Um botão secreto!\p"
	.string "Apertar?$"

PokemonMansion_Text_WhoWouldnt::
	.string "Quem não apertaria?$"

PokemonMansion_Text_NotQuiteYet::
	.string "Melhor não agora!$"

PokemonMansion_1F_Text_ArnieIntro::
	.string "Não consigo sair! Este lugar velho é\n"
	.string "um labirinto.$"

PokemonMansion_1F_Text_ArnieDefeat::
	.string "Ah, não! Minha bolsa com o que roubei!$"

PokemonMansion_1F_Text_ArniePostBattle::
	.string "Os botões daqui abrem umas portas e\n"
	.string "fecham outras.$"

PokemonMansion_1F_Text_NewMonDiscoveredInGuyanaJungle::
	.string "Diário: 5 de julho\n"
	.string "Guiana, América do Sul\p"
	.string "Descobrimos um Pokémon novo no meio\n"
	.string "da floresta.$"

PokemonMansion_1F_Text_ChristenedDiscoveredMonMew::
	.string "Diário: 10 de julho\n"
	.string "Chamamos o novo Pokémon de Mew.$"

