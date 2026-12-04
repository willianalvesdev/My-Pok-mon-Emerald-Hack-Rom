LavenderTown_VolunteerPokemonHouse_Frlg_MapScripts::
	.byte 0

LavenderTown_VolunteerPokemonHouse_EventScript_MrFuji::
	lock
	faceplayer
	goto_if_set FLAG_GOT_POKE_FLUTE, LavenderTown_VolunteerPokemonHouse_EventScript_AlreadyHavePokeFlute
	msgbox LavenderTown_VolunteerPokemonHouse_Text_IdLikeYouToHaveThis
	checkitemspace ITEM_POKE_FLUTE
	goto_if_eq VAR_RESULT, FALSE, LavenderTown_VolunteerPokemonHouse_EventScript_NoRoomForPokeFlute
	setflag FLAG_GOT_POKE_FLUTE
	giveitem_msg LavenderTown_VolunteerPokemonHouse_Text_ReceivedPokeFluteFromMrFuji, ITEM_POKE_FLUTE, 1, MUS_RG_OBTAIN_KEY_ITEM
	msgbox LavenderTown_VolunteerPokemonHouse_Text_ExplainPokeFlute
	release
	end

LavenderTown_VolunteerPokemonHouse_EventScript_AlreadyHavePokeFlute::
	msgbox LavenderTown_VolunteerPokemonHouse_Text_HasPokeFluteHelpedYou
	release
	end

LavenderTown_VolunteerPokemonHouse_EventScript_NoRoomForPokeFlute::
	msgbox LavenderTown_VolunteerPokemonHouse_Text_MustMakeRoomForThis
	release
	end

LavenderTown_VolunteerPokemonHouse_EventScript_LittleGirl::
	lock
	faceplayer
	famechecker FAMECHECKER_MRFUJI, 0
	msgbox LavenderTown_VolunteerPokemonHouse_Text_MrFujiLooksAfterOrphanedMons
	release
	end

LavenderTown_VolunteerPokemonHouse_EventScript_LittleBoy::
	msgbox LavenderTown_VolunteerPokemonHouse_Text_MonsNiceToHug, MSGBOX_NPC
	end

LavenderTown_VolunteerPokemonHouse_EventScript_Youngster::
	lock
	faceplayer
	goto_if_set FLAG_RESCUED_MR_FUJI, LavenderTown_VolunteerPokemonHouse_EventScript_YoungsterFujiBack
	msgbox LavenderTown_VolunteerPokemonHouse_Text_WhereDidMrFujiGo
	release
	end

LavenderTown_VolunteerPokemonHouse_EventScript_YoungsterFujiBack::
	msgbox LavenderTown_VolunteerPokemonHouse_Text_MrFujiWasPrayingForCubonesMother
	release
	end

LavenderTown_VolunteerPokemonHouse_EventScript_Nidorino::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_NIDORINO, CRY_MODE_NORMAL
	msgbox LavenderTown_VolunteerPokemonHouse_Text_Nidorino
	waitmoncry
	release
	end

LavenderTown_VolunteerPokemonHouse_EventScript_Psyduck::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PSYDUCK, CRY_MODE_NORMAL
	msgbox LavenderTown_VolunteerPokemonHouse_Text_Psyduck
	waitmoncry
	release
	end

LavenderTown_VolunteerPokemonHouse_EventScript_PokemonFanMagazine::
	lockall
	famechecker FAMECHECKER_MRFUJI, 2
	msgbox LavenderTown_VolunteerPokemonHouse_Text_GrandPrizeDrawingClipped
	releaseall
	end

LavenderTown_VolunteerPokemonHouse_EventScript_Bookshelf::
	msgbox LavenderTown_VolunteerPokemonHouse_Text_PokemonMagazinesLineShelf, MSGBOX_SIGN
	end

LavenderTown_PokemonCenter_1F_Text_HearMrFujiNotFromAroundHere::
	.string "Me mudei pra cá faz pouco tempo.\p"
	.string "Ouvi dizer que o Sr. Fuji também\n"
	.string "nasceu em outro lugar.$"

LavenderTown_VolunteerPokemonHouse_Text_WhereDidMrFujiGo::
	.string "Que estranho, o Sr. Fuji não tá aqui.\n"
	.string "Pra onde ele foi?$"

LavenderTown_VolunteerPokemonHouse_Text_MrFujiWasPrayingForCubonesMother::
	.string "O Sr. Fuji tava rezando sozinho pela\n"
	.string "mãe do Cubone.$"

LavenderTown_VolunteerPokemonHouse_Text_MrFujiLooksAfterOrphanedMons::
	.string "Esta é a casa do Sr. Fuji.\p"
	.string "Ele é muito gentil.\p"
	.string "Cuida de Pokémon abandonados e\n"
	.string "órfãos.$"

LavenderTown_VolunteerPokemonHouse_Text_MonsNiceToHug::
	.string "Que quentinho! É tão bom abraçar\n"
	.string "Pokémon.$"

LavenderTown_VolunteerPokemonHouse_Text_Nidorino::
	.string "Nidorino: Gaoo!$"

LavenderTown_VolunteerPokemonHouse_Text_Psyduck::
	.string "Psyduck: Gwappa!$"

LavenderTown_VolunteerPokemonHouse_Text_IdLikeYouToHaveThis::
	.string "SR. FUJI: {PLAYER}…\p"
	.string "Completar a Pokédex exige muita\n"
	.string "dedicação.\p"
	.string "Você precisa gostar muito de Pokémon\n"
	.string "pra conseguir.\p"
	.string "Não sei se isto vai ajudar, mas queria\n"
	.string "que ficasse com ele.$"

LavenderTown_VolunteerPokemonHouse_Text_ReceivedPokeFluteFromMrFuji::
	.string "{PLAYER} recebeu uma Poké Flute do Sr.\n"
	.string "Fuji.$"

LavenderTown_VolunteerPokemonHouse_Text_ExplainPokeFlute::
	.string "Quando ouvem a Poké Flute, os Pokémon\n"
	.string "adormecidos acordam na hora.\p"
	.string "Experimente quando um Pokémon\n"
	.string "estiver dormindo no caminho.$"

LavenderTown_VolunteerPokemonHouse_Text_MustMakeRoomForThis::
	.string "Você precisa abrir espaço pra isso!$"

LavenderTown_VolunteerPokemonHouse_Text_HasPokeFluteHelpedYou::
	.string "SR. FUJI: Minha Poké Flute te ajudou?$"

LavenderTown_VolunteerPokemonHouse_Text_GrandPrizeDrawingClipped::
	.string "REVISTA FÃS DE POKÉMON\n"
	.string "Grande sorteio do mês!\p"
	.string "A ficha de inscrição tá…\p"
	.string "Sumiu! Alguém já deve ter recortado\n"
	.string "pra se inscrever.$"

LavenderTown_VolunteerPokemonHouse_Text_PokemonMagazinesLineShelf::
	.string "A estante tá cheia de revistas sobre\n"
	.string "Pokémon.\p"
	.string "MUNDO POKÉMON…\p"
	.string "FÃS DE POKÉMON…$"

