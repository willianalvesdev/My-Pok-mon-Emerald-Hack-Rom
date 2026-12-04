ScorchedSlab_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, ScorchedSlab_OnLoad
	map_script MAP_SCRIPT_ON_TRANSITION, ScorchedSlab_OnTransition
	.byte 0

ScorchedSlab_OnTransition:
	setflag FLAG_LANDMARK_SCORCHED_SLAB
	end

ScorchedSlab_OnLoad:
	goto_if_set FLAG_SYS_GAME_CLEAR, ScorchedSlab_ShowBasementLadder
	setmetatile 9, 4, METATILE_Cave_Floor, FALSE
	end

ScorchedSlab_ShowBasementLadder:
	setmetatile 9, 4, METATILE_Cave_Ladder_Down, FALSE
	end

