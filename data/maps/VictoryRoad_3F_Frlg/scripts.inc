VictoryRoad_3F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, VictoryRoad_3F_OnLoad
	.byte 0

VictoryRoad_3F_OnLoad::
	call_if_ne VAR_MAP_SCENE_VICTORY_ROAD_3F, 100, VictoryRoad_3F_EventScript_SetRockBarrier
	end

VictoryRoad_3F_EventScript_SetRockBarrier::
	setmetatile 12, 12, METATILE_Cave_RockBarrier_Top, 1
	setmetatile 12, 13, METATILE_Cave_RockBarrier_Bottom, 1
	return

VictoryRoad_3F_EventScript_FloorSwitch::
	lockall
	goto_if_eq VAR_MAP_SCENE_VICTORY_ROAD_3F, 100, VictoryRoad_3F_EventScript_FloorSwitchAlreadyPressed
	setmetatile 12, 12, METATILE_Cave_Floor_Ledge_Top, 0
	setmetatile 12, 13, METATILE_Cave_Floor_Ledge_Bottom, 0
	playse SE_ICE_BREAK
	special DrawWholeMapView
	waitse
	copyobjectxytoperm LOCALID_VICTORY_ROAD_3F_BOULDER1
	copyobjectxytoperm LOCALID_VICTORY_ROAD_3F_BOULDER2
	setvar VAR_MAP_SCENE_VICTORY_ROAD_3F, 100
	releaseall
	end

VictoryRoad_3F_EventScript_FloorSwitchAlreadyPressed::
	releaseall
	end

VictoryRoad_3F_EventScript_George::
	trainerbattle_single TRAINER_COOLTRAINER_GEORGE, VictoryRoad_3F_Text_GeorgeIntro, VictoryRoad_3F_Text_GeorgeDefeat
	msgbox VictoryRoad_3F_Text_GeorgePostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_3F_EventScript_Colby::
	trainerbattle_single TRAINER_COOLTRAINER_COLBY, VictoryRoad_3F_Text_ColbyIntro, VictoryRoad_3F_Text_ColbyDefeat
	msgbox VictoryRoad_3F_Text_ColbyPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_3F_EventScript_Caroline::
	trainerbattle_single TRAINER_COOLTRAINER_CAROLINE, VictoryRoad_3F_Text_CarolineIntro, VictoryRoad_3F_Text_CarolineDefeat
	msgbox VictoryRoad_3F_Text_CarolinePostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_3F_EventScript_Alexa::
	trainerbattle_single TRAINER_COOLTRAINER_ALEXA, VictoryRoad_3F_Text_AlexaIntro, VictoryRoad_3F_Text_AlexaDefeat
	msgbox VictoryRoad_3F_Text_AlexaPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_3F_EventScript_Ray::
	trainerbattle_double TRAINER_COOL_COUPLE_RAY_TYRA, VictoryRoad_3F_Text_RayIntro, VictoryRoad_3F_Text_RayDefeat, VictoryRoad_3F_Text_RayNotEnoughMons
	msgbox VictoryRoad_3F_Text_RayPostBattle, MSGBOX_AUTOCLOSE
	end

VictoryRoad_3F_EventScript_Tyra::
	trainerbattle_double TRAINER_COOL_COUPLE_RAY_TYRA, VictoryRoad_3F_Text_TyraIntro, VictoryRoad_3F_Text_TyraDefeat, VictoryRoad_3F_Text_TyraNotEnoughMons
	msgbox VictoryRoad_3F_Text_TyraPostBattle, MSGBOX_AUTOCLOSE
	end

Text_DoubleEdgeTeach::
	.string "Pode se orgulhar de ter cruzado a\n"
	.string "Victory Road com tanta coragem.\p"
	.string "Pela sua conquista, posso ensinar\n"
	.string "Double-Edge.\p"
	.string "Quer aprender esse golpe?$"

Text_DoubleEdgeDeclined::
	.string "Posso ensinar esse golpe quando\n"
	.string "quiser.$"

Text_DoubleEdgeWhichMon::
	.string "Qual Pokémon vai aprender\n"
	.string "Double-Edge?$"

Text_DoubleEdgeTaught::
	.string "Mantenha esse ânimo pra Liga Pokémon!\p"
	.string "Vá pra cima e derrube todo mundo!$"

VictoryRoad_3F_Text_GeorgeIntro::
	.string "Ouvi boatos de uma criança muito\n"
	.string "talentosa.$"

VictoryRoad_3F_Text_GeorgeDefeat::
	.string "Os boatos eram verdade!$"

VictoryRoad_3F_Text_GeorgePostBattle::
	.string "Então foi você que venceu Giovanni,\n"
	.string "da Equipe Rocket?$"

VictoryRoad_3F_Text_AlexaIntro::
	.string "Treinadores vivem procurando\n"
	.string "adversários mais fortes.$"

VictoryRoad_3F_Text_AlexaDefeat::
	.string "Ah! Que força!$"

VictoryRoad_3F_Text_AlexaPostBattle::
	.string "Batalhas difíceis fazem você ficar\n"
	.string "mais forte.$"

VictoryRoad_3F_Text_CarolineIntro::
	.string "Vou mostrar como você é bom. Até\n"
	.string "parece!$"

VictoryRoad_3F_Text_CarolineDefeat::
	.string "Tô furioso!$"

VictoryRoad_3F_Text_CarolinePostBattle::
	.string "Você me mostrou até onde eu consigo\n"
	.string "ir…$"

VictoryRoad_3F_Text_ColbyIntro::
	.string "Só os escolhidos podem passar!$"

VictoryRoad_3F_Text_ColbyDefeat::
	.string "Não acredito!$"

VictoryRoad_3F_Text_ColbyPostBattle::
	.string "Todos os treinadores daqui vão pra\n"
	.string "Liga Pokémon.\p"
	.string "Fique de guarda.$"

VictoryRoad_3F_Text_RayIntro::
	.string "RAY: Juntos, nós dois vamos ser\n"
	.string "grandiosos!$"

VictoryRoad_3F_Text_RayDefeat::
	.string "RAY: Que absurdo! Não pode ser!$"

VictoryRoad_3F_Text_RayPostBattle::
	.string "RAY: Você venceu. A glória ainda tá\n"
	.string "longe…$"

VictoryRoad_3F_Text_RayNotEnoughMons::
	.string "RAY: Juntos, vamos tentar chegar ao\n"
	.string "topo.\p"
	.string "Pra batalhar com a gente, traga dois\n"
	.string "Pokémon.$"

VictoryRoad_3F_Text_TyraIntro::
	.string "TYRA: Estamos tentando virar\n"
	.string "campeões juntos.$"

VictoryRoad_3F_Text_TyraDefeat::
	.string "TYRA: Ah, mas…$"

VictoryRoad_3F_Text_TyraPostBattle::
	.string "TYRA: Você me mostrou que a força\n"
	.string "pode aparecer de muitas formas.$"

VictoryRoad_3F_Text_TyraNotEnoughMons::
	.string "TYRA: Não dá pra batalhar com a gente\n"
	.string "com só um Pokémon.$"

