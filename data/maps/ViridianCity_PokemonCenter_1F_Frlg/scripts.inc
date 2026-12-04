ViridianCity_PokemonCenter_1F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, ViridianCity_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

ViridianCity_PokemonCenter_1F_OnTransition::
	setrespawn HEAL_LOCATION_VIRIDIAN_CITY
	end

ViridianCity_PokemonCenter_1F_EventScript_Nurse::
	lock
	faceplayer
	call EventScript_PkmnCenterNurse_Frlg
	release
	end

ViridianCity_PokemonCenter_1F_EventScript_Boy::
	msgbox ViridianCity_PokemonCenter_1F_Text_PokeCenterInEveryTown, MSGBOX_NPC
	end

ViridianCity_PokemonCenter_1F_EventScript_Gentleman::
	msgbox ViridianCity_PokemonCenter_1F_Text_FeelFreeToUsePC, MSGBOX_NPC
	end

ViridianCity_PokemonCenter_1F_EventScript_Youngster::
	msgbox ViridianCity_PokemonCenter_1F_Text_PokeCentersHealMons, MSGBOX_NPC
	end

ViridianCity_PokemonCenter_1F_Text_FeelFreeToUsePC::
	.string "Pode usar aquele PC no canto.\p"
	.string "A atendente disse que pode. Que\n"
	.string "gentileza!$"

ViridianCity_PokemonCenter_1F_Text_PokeCenterInEveryTown::
	.string "Tem um Centro Pokémon em cada cidade\n"
	.string "daqui pra frente.\p"
	.string "O atendimento é de graça, pode curar\n"
	.string "seus Pokémon à vontade.$"

ViridianCity_PokemonCenter_1F_Text_PokeCentersHealMons::
	.string "Os Centros Pokémon curam Pokémon\n"
	.string "cansados, machucados ou desmaiados.\p"
	.string "Deixam todos com a saúde recuperada.$"

