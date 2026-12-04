.equ REQUIRED_OWNED_MONS, 20

Route10_PokemonCenter_1F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route10_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

Route10_PokemonCenter_1F_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_ROUTE10_POKEMON_CENTER_1F
	setrespawn HEAL_LOCATION_ROUTE10
	end

Route10_PokemonCenter_1F_EventScript_Nurse::
	lock
	faceplayer
	call EventScript_PkmnCenterNurse_Frlg
	release
	end

Route10_PokemonCenter_1F_EventScript_FatMan::
	msgbox Route10_PokemonCenter_1F_Text_NuggetUselessSoldFor5000, MSGBOX_NPC
	end

Route10_PokemonCenter_1F_EventScript_Gentleman::
	msgbox Route10_PokemonCenter_1F_Text_EveryTypeStrongerThanOthers, MSGBOX_NPC
	end

Route10_PokemonCenter_1F_EventScript_Youngster::
	msgbox Route10_PokemonCenter_1F_Text_HeardGhostsHauntLavender, MSGBOX_NPC
	end

Route10_PokemonCenter_1F_EventScript_Aide::
	lock
	faceplayer
	call Route10_PokemonCenter_1F_EventScript_GetAideRequestInfo
	goto_if_set FLAG_GOT_EVERSTONE_FROM_OAKS_AIDE, Route10_PokemonCenter_1F_EventScript_AlreadyGotEverstone
	msgbox Route10_PokemonCenter_1F_Text_GiveEverstoneIfCaught20Mons, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Aide_EventScript_DeclineCheckMons
	setvar VAR_0x8004, 0
	specialvar VAR_RESULT, GetFrlgPokedexCount
	buffernumberstring STR_VAR_3, VAR_0x8006
	call Route10_PokemonCenter_1F_EventScript_GetAideRequestInfo
	goto_if_lt VAR_0x8006, REQUIRED_OWNED_MONS, Aide_EventScript_HaventCaughtEnough
	msgbox Route10_PokemonCenter_1F_Text_GreatHereYouGo
	checkitemspace ITEM_EVERSTONE
	goto_if_eq VAR_RESULT, FALSE, Aide_EventScript_NoRoomForItem
	giveitem_msg Route10_PokemonCenter_1F_Text_ReceivedEverstoneFromAide, ITEM_EVERSTONE
	setflag FLAG_GOT_EVERSTONE_FROM_OAKS_AIDE
	msgbox Route10_PokemonCenter_1F_Text_ExplainEverstone
	release
	end

Route10_PokemonCenter_1F_EventScript_AlreadyGotEverstone::
	msgbox Route10_PokemonCenter_1F_Text_ExplainEverstone
	release
	end

Route10_PokemonCenter_1F_EventScript_GetAideRequestInfo::
	buffernumberstring STR_VAR_1, REQUIRED_OWNED_MONS
	bufferitemname STR_VAR_2, ITEM_EVERSTONE
	return

Route10_PokemonCenter_1F_Text_EveryTypeStrongerThanOthers::
	.string "A vantagem muda conforme os tipos\n"
	.string "dos Pokémon.\p"
	.string "Todo tipo é forte contra alguns e\n"
	.string "fraco contra outros.$"

Route10_PokemonCenter_1F_Text_NuggetUselessSoldFor5000::
	.string "Um Nugget não serve pra nada. Então\n"
	.string "vendi por ¥5.000.$"

Route10_PokemonCenter_1F_Text_HeardGhostsHauntLavender::
	.string "Ouvi dizer que Lavender Town é\n"
	.string "assombrada.$"

Route10_PokemonCenter_1F_Text_GiveEverstoneIfCaught20Mons::
	.string "Ah… {PLAYER}! Tava te procurando!\p"
	.string "Sou um dos ajudantes do Prof.\n"
	.string "Carvalho.\p"
	.string "Se sua Pokédex tiver dados completos\n"
	.string "de vinte espécies, tenho um prêmio do\l"
	.string "professor pra você.\p"
	.string "Ele me deixou esta Everstone.\p"
	.string "Então, {PLAYER}, me diga.\p"
	.string "Já registrou pelo menos vinte\n"
	.string "espécies de Pokémon?$"

Route10_PokemonCenter_1F_Text_GreatHereYouGo::
	.string "Ótimo! Você já teve {STR_VAR_3}\n"
	.string "espécies de Pokémon!\p"
	.string "Parabéns! Aqui está!$"

Route10_PokemonCenter_1F_Text_ReceivedEverstoneFromAide::
	.string "{PLAYER} recebeu a Everstone do\n"
	.string "ajudante.$"

Route10_PokemonCenter_1F_Text_ExplainEverstone::
	.string "Evoluir Pokémon ajuda a preencher a\n"
	.string "Pokédex.\p"
	.string "Mas às vezes você não vai querer que\n"
	.string "um Pokémon evolua.\p"
	.string "Nesse caso, dê a Everstone pra ele\n"
	.string "segurar.\p"
	.string "O professor diz que ela impede a\n"
	.string "evolução.$"

