Route16_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, Route16_OnResume
	map_script MAP_SCRIPT_ON_TRANSITION, Route16_OnTransition
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, Route16_OnWarp
	.byte 0

Route16_OnResume::
	call_if_set FLAG_SYS_CTRL_OBJ_DELETE, Route16_EventScript_RemoveSnorlax
	end

Route16_EventScript_RemoveSnorlax::
	removeobject VAR_LAST_TALKED
	return

Route16_OnTransition::
	call_if_eq VAR_MAP_SCENE_ROUTE16, 1, Route16_OnTransitionCyclingRoad
	end

Route16_OnTransitionCyclingRoad::
	setflag FLAG_SYS_ON_CYCLING_ROAD
	return

Route16_OnWarp::
	map_script_2 VAR_MAP_SCENE_ROUTE16, 1, Route16_OnWarpCyclingRoad
	.2byte 0

Route16_OnWarpCyclingRoad::
	special ForcePlayerOntoBike
	end

Route16_EventScript_Snorlax::
	lock
	faceplayer
	goto_if_unset FLAG_GOT_POKE_FLUTE, Route16_EventScript_SnorlaxNoPokeFlute
	msgbox Text_WantToUsePokeFlute, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route16_EventScript_DontUsePokeFlute
	call EventScript_AwakenSnorlax
	setwildbattle Scripted_Route16_Frlg_Snorlax
	waitse
	playmoncry SPECIES_SNORLAX, CRY_MODE_ENCOUNTER
	delay 40
	waitmoncry
	setflag FLAG_HIDE_ROUTE_16_SNORLAX
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	dowildbattle
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_WON, Route16_EventScript_FoughtSnorlax
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, Route16_EventScript_FoughtSnorlax
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, Route16_EventScript_FoughtSnorlax
	release
	end

Route16_EventScript_DontUsePokeFlute::
	release
	end

Route16_EventScript_FoughtSnorlax::
	msgbox Text_SnorlaxReturnedToMountains
	release
	end

Route16_EventScript_SnorlaxNoPokeFlute::
	msgbox Route16_Text_MonSprawledOutInSlumber
	release
	end

Route16_EventScript_CyclingRoadSign::
	msgbox Route16_Text_CyclingRoadSign, MSGBOX_SIGN
	end

Route16_EventScript_RouteSign::
	msgbox Route16_Text_RouteSign, MSGBOX_SIGN
	end

Route16_Text_LaoIntro::
	.string "Quer o quê?$"

Route16_Text_LaoDefeat::
	.string "Nem pense em rir!$"

Route16_Text_LaoPostBattle::
	.string "A gente gosta de ficar por aqui. O que\n"
	.string "você tem com isso?$"

Route16_Text_KojiIntro::
	.string "Bicicleta legal! Me passa ela!$"

Route16_Text_KojiDefeat::
	.string "Nocaute!$"

Route16_Text_KojiPostBattle::
	.string "Esquece, quem precisa da sua\n"
	.string "bicicleta?$"

Route16_Text_LukeIntro::
	.string "Vem brincar, ratinho!$"

Route16_Text_LukeDefeat::
	.string "Seu ratinho!$"

Route16_Text_LukePostBattle::
	.string "Odeio perder! Some da minha frente!$"

Route16_Text_HideoIntro::
	.string "Ei, você esbarrou em mim!$"

Route16_Text_HideoDefeat::
	.string "Cabum!$"

Route16_Text_HideoPostBattle::
	.string "A gente vai ficar por aqui, goste ou\n"
	.string "não.\p"
	.string "Dá pra ir de Fuchsia até Vermilion\n"
	.string "seguindo a costa.$"

Route16_Text_CamronIntro::
	.string "Tô com fome e de mau humor! Preciso de\n"
	.string "um saco de pancada!$"

Route16_Text_CamronDefeat::
	.string "Muito, muito ruim!$"

Route16_Text_CamronPostBattle::
	.string "Se é pra ter Pokémon, quero uns\n"
	.string "ferozes.\p"
	.string "Assim deixo meus inimigos em pedaços.$"

Route16_Text_RubenIntro::
	.string "Ei! Vamos nos divertir um pouco!$"

Route16_Text_RubenDefeat::
	.string "Não me irrite!$"

Route16_Text_RubenPostBattle::
	.string "Me divirto assustando gente com meus\n"
	.string "Pokémon fedidos.\p"
	.string "São ótimos pra dar sustos. E mordem\n"
	.string "também.$"

Route16_Text_MonSprawledOutInSlumber::
	.string "Um Pokémon tá esparramado, dormindo\n"
	.string "bem fundo.$"

Route16_Text_CyclingRoadSign::
	.string "Aproveite a descida!\n"
	.string "CICLOVIA$"

Route16_Text_RouteSign::
	.string "ROTA 16\n"
	.string "CELADON CITY - FUCHSIA CITY$"

Route16_Text_JedIntro::
	.string "JED: Nosso amor não tem limites. A\n"
	.string "gente se ama e mostra mesmo!$"

Route16_Text_JedDefeat::
	.string "JED: Ah, não! Meu amor me viu perder!$"

Route16_Text_JedPostBattle::
	.string "JED: Escuta, Lea. Você precisa parar\n"
	.string "de olhar só pra mim.$"

Route16_Text_JedNotEnoughMons::
	.string "JED: Você só tem um Pokémon? Não tem\n"
	.string "amor no coração?$"

Route16_Text_LeaIntro::
	.string "LEA: Às vezes, a força do nosso amor\n"
	.string "até me assusta.$"

Route16_Text_LeaDefeat::
	.string "LEA: Ahh! Mas o Jed é demais até\n"
	.string "quando perde!$"

Route16_Text_LeaPostBattle::
	.string "LEA: Hehehe, desculpa. É que o Jed é\n"
	.string "tão legal.$"

Route16_Text_LeaNotEnoughMons::
	.string "LEA: Ah, você não trouxe dois\n"
	.string "Pokémon?\p"
	.string "Você ou seu Pokémon não se sentem\n"
	.string "sozinhos?$"
