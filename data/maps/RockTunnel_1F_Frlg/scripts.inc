RockTunnel_1F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, RockTunnel_1F_OnTransition
	.byte 0

RockTunnel_1F_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_ROCK_TUNNEL_1F
	end

RockTunnel_1F_EventScript_RouteSign::
	msgbox RockTunnel_1F_Text_RouteSign, MSGBOX_SIGN
	end

RockTunnel_1F_EventScript_Lenny::
	trainerbattle_single TRAINER_HIKER_LENNY, RockTunnel_1F_Text_LennyIntro, RockTunnel_1F_Text_LennyDefeat
	msgbox RockTunnel_1F_Text_LennyPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_1F_EventScript_Oliver::
	trainerbattle_single TRAINER_HIKER_OLIVER, RockTunnel_1F_Text_OliverIntro, RockTunnel_1F_Text_OliverDefeat
	msgbox RockTunnel_1F_Text_OliverPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_1F_EventScript_Lucas::
	trainerbattle_single TRAINER_HIKER_LUCAS, RockTunnel_1F_Text_LucasIntro, RockTunnel_1F_Text_LucasDefeat
	msgbox RockTunnel_1F_Text_LucasPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_1F_EventScript_Ashton::
	trainerbattle_single TRAINER_POKEMANIAC_ASHTON, RockTunnel_1F_Text_AshtonIntro, RockTunnel_1F_Text_AshtonDefeat
	msgbox RockTunnel_1F_Text_AshtonPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_1F_EventScript_Leah::
	trainerbattle_single TRAINER_PICNICKER_LEAH, RockTunnel_1F_Text_LeahIntro, RockTunnel_1F_Text_LeahDefeat
	msgbox RockTunnel_1F_Text_LeahPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_1F_EventScript_Ariana::
	trainerbattle_single TRAINER_PICNICKER_ARIANA, RockTunnel_1F_Text_ArianaIntro, RockTunnel_1F_Text_ArianaDefeat
	msgbox RockTunnel_1F_Text_ArianaPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_1F_EventScript_Dana::
	trainerbattle_single TRAINER_PICNICKER_DANA, RockTunnel_1F_Text_DanaIntro, RockTunnel_1F_Text_DanaDefeat
	msgbox RockTunnel_1F_Text_DanaPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_1F_Text_LennyIntro::
	.string "Este túnel vai longe, jovem!$"

RockTunnel_1F_Text_LennyDefeat::
	.string "Droga! Você ganhou!$"

RockTunnel_1F_Text_LennyPostBattle::
	.string "Cuidado com Onix. Aparecem de vez em\n"
	.string "quando.\p"
	.string "Os de nível alto podem te apertar de\n"
	.string "verdade!$"

RockTunnel_1F_Text_OliverIntro::
	.string "Hm. Acho que me perdi aqui dentro…$"

RockTunnel_1F_Text_OliverDefeat::
	.string "Pega leve! O que tô fazendo? Cadê a\n"
	.string "saída?$"

RockTunnel_1F_Text_OliverPostBattle::
	.string "Aquele Pokémon dormindo na Rota 12 me\n"
	.string "fez dar esta volta toda.$"

RockTunnel_1F_Text_LucasIntro::
	.string "Quem vem de fora tem que me respeitar!$"

RockTunnel_1F_Text_LucasDefeat::
	.string "Me rendo!$"

RockTunnel_1F_Text_LucasPostBattle::
	.string "Você já tem talento pra andar nas\n"
	.string "montanhas!$"

RockTunnel_1F_Text_AshtonIntro::
	.string "Batalha Pokémon! Preparar, já!$"

RockTunnel_1F_Text_AshtonDefeat::
	.string "Fim de jogo!$"

RockTunnel_1F_Text_AshtonPostBattle::
	.string "Bom, vou pegar um Zubat no caminho!$"

RockTunnel_1F_Text_LeahIntro::
	.string "Ai!\p"
	.string "Nada de gracinha no escuro!$"

RockTunnel_1F_Text_LeahDefeat::
	.string "Tava escuro demais…$"

RockTunnel_1F_Text_LeahPostBattle::
	.string "Vi um Machop neste túnel.$"

RockTunnel_1F_Text_DanaIntro::
	.string "Vim até aqui atrás de Pokémon\n"
	.string "selvagens.$"

RockTunnel_1F_Text_DanaDefeat::
	.string "Fiquei sem Pokémon!$"

RockTunnel_1F_Text_DanaPostBattle::
	.string "Você parecia tão inofensivo. Eu tava\n"
	.string "bem enganada!$"

RockTunnel_1F_Text_ArianaIntro::
	.string "Você tem Pokémon! Vamos começar!$"

RockTunnel_1F_Text_ArianaDefeat::
	.string "Você joga pesado!$"

RockTunnel_1F_Text_ArianaPostBattle::
	.string "Ufa! Tô pingando de suor.$"

RockTunnel_1F_Text_RouteSign::
	.string "TÚNEL ROCHOSO\n"
	.string "CERULEAN CITY - LAVENDER TOWN$"

