LavenderTown_House1_Frlg_MapScripts::
	.byte 0

LavenderTown_House1_EventScript_CooltrainerF::
	lock
	faceplayer
	goto_if_set FLAG_RESCUED_MR_FUJI, LavenderTown_House1_EventScript_CooltrainerFGhostGone
	msgbox LavenderTown_House1_Text_RocketsKilledCubonesMother
	release
	end

LavenderTown_House1_EventScript_CooltrainerFGhostGone::
	msgbox LavenderTown_House1_Text_GhostOfPokemonTowerIsGone
	release
	end

LavenderTown_House1_EventScript_Cubone::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CUBONE, CRY_MODE_NORMAL
	msgbox LavenderTown_House1_Text_Cubone
	waitmoncry
	release
	end

LavenderTown_House1_Text_Cubone::
	.string "Cubone: Kyarugoo!$"

LavenderTown_House1_Text_RocketsKilledCubonesMother::
	.string "Aqueles Rockets horríveis! Não\n"
	.string "merecem perdão!\p"
	.string "A mãe do pobre Cubone…\p"
	.string "Mataram ela quando tentava fugir da\n"
	.string "Equipe Rocket.$"

LavenderTown_House1_Text_GhostOfPokemonTowerIsGone::
	.string "O fantasma da Torre Pokémon sumiu!\p"
	.string "Alguém deve ter dado paz ao espírito\n"
	.string "dele!$"

