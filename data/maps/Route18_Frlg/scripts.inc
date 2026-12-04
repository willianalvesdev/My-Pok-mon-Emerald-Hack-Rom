Route18_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route18_OnTransition
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, Route18_OnWarp
	.byte 0

Route18_OnTransition::
	call_if_eq VAR_MAP_SCENE_ROUTE16, 1, Route18_OnTransitionCyclingRoad
	end

Route18_OnTransitionCyclingRoad::
	setflag FLAG_SYS_ON_CYCLING_ROAD
	return

Route18_OnWarp::
	map_script_2 VAR_MAP_SCENE_ROUTE16, 1, Route18_OnWarpCyclingRoad
	.2byte 0

Route18_OnWarpCyclingRoad::
	special ForcePlayerOntoBike
	end

Route18_EventScript_RouteSign::
	msgbox Route18_Text_RouteSign, MSGBOX_SIGN
	end

Route18_EventScript_CyclingRoadSign::
	msgbox Route18_Text_CyclingRoadSign, MSGBOX_SIGN
	end

Route18_Text_WiltonIntro::
	.string "Sempre olho em toda grama alta atrás\n"
	.string "de Pokémon novos.$"

Route18_Text_WiltonDefeat::
	.string "Tsc!$"

Route18_Text_WiltonPostBattle::
	.string "Queria ter uma bicicleta!$"

Route18_Text_RamiroIntro::
	.string "Kurukkoo! Gostou de como imito um\n"
	.string "pássaro?$"

Route18_Text_RamiroDefeat::
	.string "Tive que te incomodar!$"

Route18_Text_RamiroPostBattle::
	.string "Pego Pokémon do mar nos fins de\n"
	.string "semana. O mar é tão perto.$"

Route18_Text_JacobIntro::
	.string "Este pedaço é meu! Cai fora!$"

Route18_Text_JacobDefeat::
	.string "Droga!$"

Route18_Text_JacobPostBattle::
	.string "Este é meu lugar preferido pra pegar\n"
	.string "Pokémon.$"

Route18_Text_RouteSign::
	.string "ROTA 18\n"
	.string "CELADON CITY - FUCHSIA CITY$"

Route18_Text_CyclingRoadSign::
	.string "CICLOVIA\n"
	.string "Proibido andar a pé!$"

