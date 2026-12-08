SootopolisCity_MysteryEventsHouse_1F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SootopolisCity_MysteryEventsHouse_1F_SetStairs
	.byte 0

SootopolisCity_MysteryEventsHouse_1F_SetStairs:
	goto_if_set FLAG_SYS_GAME_CLEAR, SootopolisCity_MysteryEventsHouse_1F_OpenStairs
	setmaplayoutindex LAYOUT_SOOTOPOLIS_CITY_MYSTERY_EVENTS_HOUSE_1F
	end

SootopolisCity_MysteryEventsHouse_1F_OpenStairs:
	setmaplayoutindex LAYOUT_SOOTOPOLIS_CITY_MYSTERY_EVENTS_HOUSE_1F_STAIRS_UNBLOCKED
	end

SootopolisCity_MysteryEventsHouse_1F_EventScript_OldMan::
	lock
	faceplayer
	msgbox SootopolisCity_MysteryEventsHouse_1F_Text_OnlyAmusementWatchingBattles, MSGBOX_DEFAULT
	release
	end

SootopolisCity_MysteryEventsHouse_1F_Text_OnlyAmusementWatchingBattles:
	.string "Quando era jovem, viajei pelo\n"
	.string "mundo como treinador Pokémon.\p"
	.string "Agora que fiquei velho, minha\n"
	.string "diversão é ver os jovens\l"
	.string "batalhando.$"
