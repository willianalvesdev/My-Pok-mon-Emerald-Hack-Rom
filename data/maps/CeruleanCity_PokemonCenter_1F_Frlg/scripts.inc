CeruleanCity_PokemonCenter_1F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CeruleanCity_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

CeruleanCity_PokemonCenter_1F_OnTransition::
	setrespawn HEAL_LOCATION_CERULEAN_CITY
	end

CeruleanCity_PokemonCenter_1F_EventScript_Nurse::
	lock
	faceplayer
	call EventScript_PkmnCenterNurse_Frlg
	release
	end

CeruleanCity_PokemonCenter_1F_EventScript_Gentleman::
	msgbox CeruleanCity_PokemonCenter_1F_Text_EveryoneCallsBillPokemaniac, MSGBOX_NPC
	end

CeruleanCity_PokemonCenter_1F_EventScript_Rocker::
	msgbox CeruleanCity_PokemonCenter_1F_Text_BillDoesWhateverForRareMons, MSGBOX_NPC
	end

CeruleanCity_PokemonCenter_1F_EventScript_Youngster::
	lock
	faceplayer
	famechecker FAMECHECKER_BILL, 1
	msgbox CeruleanCity_PokemonCenter_1F_Text_BillCollectsRareMons
	release
	end

CeruleanCity_PokemonCenter_1F_EventScript_Lass::
	msgbox CeruleanCity_PokemonCenter_1F_Text_TryTradingUpstairs, MSGBOX_NPC
	end

CeruleanCity_PokemonCenter_1F_Text_BillDoesWhateverForRareMons::
	.string "Esse Bill!\p"
	.string "Ouvi que ele faz de tudo pra conseguir\n"
	.string "Pokémon raros.\p"
	.string "De tudo mesmo, pelo que dizem.$"

CeruleanCity_PokemonCenter_1F_Text_EveryoneCallsBillPokemaniac::
	.string "Já ouviu falar do Bill?\p"
	.string "Todo mundo diz que ele é louco por\n"
	.string "Pokémon!\p"
	.string "Acho que é só inveja.\p"
	.string "Quem não gosta de mostrar os próprios\n"
	.string "Pokémon?$"

CeruleanCity_PokemonCenter_1F_Text_BillCollectsRareMons::
	.string "O Bill tem um monte de Pokémon! Ele\n"
	.string "coleciona os raros também!$"

CeruleanCity_PokemonCenter_1F_Text_TryTradingUpstairs::
	.string "Que tal subir pra trocar Pokémon com\n"
	.string "seus amigos?\p"
	.string "Assim dá pra ter mais variedade.\p"
	.string "E Pokémon recebidos em trocas\n"
	.string "crescem mais rápido.$"

