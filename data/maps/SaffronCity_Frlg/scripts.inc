SaffronCity_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, SaffronCity_OnTransition
	.byte 0

SaffronCity_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_SAFFRON_CITY
	call_if_unset FLAG_RESCUED_MR_FUJI, SaffronCity_EventScript_MoveDoorGuardGrunt
	end

SaffronCity_EventScript_MoveDoorGuardGrunt::
	setobjectxyperm LOCALID_SAFFRON_DOOR_GUARD_GRUNT, 33, 31
	return

SaffronCity_EventScript_RocketGrunt1::
	msgbox SaffronCity_Text_WhatDoYouWantGetLost, MSGBOX_NPC
	end

SaffronCity_EventScript_RocketGrunt2::
	msgbox SaffronCity_Text_BossTakeTownForTeamRocket, MSGBOX_NPC
	end

SaffronCity_EventScript_RocketGrunt3::
	msgbox SaffronCity_Text_DontGetDefiantOrIllHurtYou, MSGBOX_NPC
	end

SaffronCity_EventScript_RocketGrunt4::
	msgbox SaffronCity_Text_SaffronBelongsToTeamRocket, MSGBOX_NPC
	end

SaffronCity_EventScript_RocketGrunt5::
	msgbox SaffronCity_Text_CriminalLifeMakesMeFeelAlive, MSGBOX_NPC
	end

SaffronCity_EventScript_RocketGrunt6::
	msgbox SaffronCity_Text_WatchWhereYoureWalking, MSGBOX_NPC
	end

SaffronCity_EventScript_RocketGrunt7::
	msgbox SaffronCity_Text_WeCanExploitMonsAroundWorld, MSGBOX_NPC
	end

SaffronCity_EventScript_DoorGuardGrunt::
	lock
	goto_if_set FLAG_RESCUED_MR_FUJI, SaffronCity_EventScript_DoorGuardAsleep
	applymovement LOCALID_SAFFRON_DOOR_GUARD_GRUNT, Common_Movement_FacePlayer
	waitmovement 0
	msgbox SaffronCity_Text_ImASecurityGuard
	release
	end

SaffronCity_EventScript_DoorGuardAsleep::
	textcolor NPC_TEXT_COLOR_NEUTRAL
	msgbox SaffronCity_Text_HesTakingASnooze
	release
	end

SaffronCity_EventScript_WorkerM::
	msgbox SaffronCity_Text_YouBeatTeamRocket, MSGBOX_NPC
	end

SaffronCity_EventScript_Youngster::
	msgbox SaffronCity_Text_SafeToGoOutAgain, MSGBOX_NPC
	end

SaffronCity_EventScript_Lass::
	msgbox SaffronCity_Text_PeopleComingBackToSaffron, MSGBOX_NPC
	end

SaffronCity_EventScript_Boy::
	msgbox SaffronCity_Text_FlewHereOnPidgeot, MSGBOX_NPC
	end

SaffronCity_EventScript_Pidgeot::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIDGEOT, CRY_MODE_NORMAL
	msgbox SaffronCity_Text_Pidgeot
	waitmoncry
	release
	end

SaffronCity_EventScript_Man::
	msgbox SaffronCity_Text_SawRocketBossEscaping, MSGBOX_NPC
	end

SaffronCity_EventScript_CitySign::
	msgbox SaffronCity_Text_CitySign, MSGBOX_SIGN
	end

SaffronCity_EventScript_DojoSign::
	msgbox SaffronCity_Text_FightingDojo, MSGBOX_SIGN
	end

SaffronCity_EventScript_GymSign::
	lockall
	famechecker FAMECHECKER_SABRINA, 0
	msgbox SaffronCity_Text_GymSign
	releaseall
	end

SaffronCity_EventScript_TrainerTips1::
	msgbox SaffronCity_Text_FullHealCuresStatus, MSGBOX_SIGN
	end

SaffronCity_EventScript_TrainerTips2::
	msgbox SaffronCity_Text_GreatBallImprovedCatchRate, MSGBOX_SIGN
	end

SaffronCity_EventScript_SilphCoSign::
	msgbox SaffronCity_Text_SilphCoSign, MSGBOX_SIGN
	end

SaffronCity_EventScript_MrPsychicsHouseSign::
	msgbox SaffronCity_Text_MrPsychicsHouse, MSGBOX_SIGN
	end

SaffronCity_EventScript_SilphProductSign::
	msgbox SaffronCity_Text_SilphsLatestProduct, MSGBOX_SIGN
	end

SaffronCity_EventScript_TrainerFanClubSign::
	msgbox SaffronCity_Text_TrainerFanClubSign, MSGBOX_SIGN
	end

SaffronCity_Text_WhatDoYouWantGetLost::
	.string "Quer o quê? Cai fora!$"

SaffronCity_Text_BossTakeTownForTeamRocket::
	.string "O chefe disse que vai tomar a cidade\n"
	.string "em nome da Equipe Rocket!$"

SaffronCity_Text_DontGetDefiantOrIllHurtYou::
	.string "Não me desafie! Ou vou ter que\n"
	.string "machucar você!$"

SaffronCity_Text_SaffronBelongsToTeamRocket::
	.string "Saffron pertence à Equipe Rocket!$"

SaffronCity_Text_CriminalLifeMakesMeFeelAlive::
	.string "Levar uma vida de criminoso me faz\n"
	.string "sentir vivo!$"

SaffronCity_Text_WatchWhereYoureWalking::
	.string "Ai! Olhe por onde anda!$"

SaffronCity_Text_WeCanExploitMonsAroundWorld::
	.string "Com a Silph sob nosso controle,\n"
	.string "podemos explorar Pokémon do mundo\l"
	.string "inteiro!\p"
	.string "Vamos ficar podres de ricos, iuhuu!$"

SaffronCity_Text_YouBeatTeamRocket::
	.string "Você venceu a Equipe Rocket sem\n"
	.string "ajuda? Que incrível!$"

SaffronCity_Text_SafeToGoOutAgain::
	.string "Boa! A Equipe Rocket foi embora! Já dá\n"
	.string "pra sair sem medo!$"

SaffronCity_Text_PeopleComingBackToSaffron::
	.string "Muita gente fugiu quando os Rockets\n"
	.string "chegaram.\p"
	.string "Agora devem estar voltando pra\n"
	.string "Saffron.$"

SaffronCity_Text_FlewHereOnPidgeot::
	.string "Vim voando no meu Pidgeot quando li\n"
	.string "sobre a Silph.\p"
	.string "Já acabou? Perdi a chance de ver a\n"
	.string "notícia acontecer…$"

SaffronCity_Text_Pidgeot::
	.string "Pidgeot: Bi bibii!$"

SaffronCity_Text_SawRocketBossEscaping::
	.string "Vi o chefe da Equipe Rocket fugindo\n"
	.string "do prédio da Silph.$"

SaffronCity_Text_ImASecurityGuard::
	.string "Sou guarda.\p"
	.string "Não deixo criança suspeita entrar!$"

SaffronCity_Text_HesTakingASnooze::
	.string "…Zzz…\p"
	.string "Ha! Ele tá tirando um cochilo!$"

SaffronCity_Text_CitySign::
	.string "SAFFRON CITY\n"
	.string "A cidade dourada do comércio$"

SaffronCity_Text_FightingDojo::
	.string "DOJO DE LUTA$"

SaffronCity_Text_GymSign::
	.string "GINÁSIO DE SAFFRON CITY\n"
	.string "LÍDER: SABRINA\p"
	.string "A mestra dos Pokémon Psíquicos!$"

SaffronCity_Text_FullHealCuresStatus::
	.string "DICAS PARA TREINADORES\p"
	.string "Full Heal cura queimadura, paralisia,\n"
	.string "veneno, congelamento e sono.\p"
	.string "Custa um pouco mais, mas poupa levar\n"
	.string "vários itens.$"

SaffronCity_Text_GreatBallImprovedCatchRate::
	.string "DICAS PARA TREINADORES\p"
	.string "A Great Ball aumenta a chance de\n"
	.string "captura.\p"
	.string "Experimente nos Pokémon mais\n"
	.string "difíceis de pegar.$"

SaffronCity_Text_SilphCoSign::
	.string "PRÉDIO DA SILPH CO.$"

SaffronCity_Text_MrPsychicsHouse::
	.string "CASA DO SR. PSÍQUICO$"

SaffronCity_Text_SilphsLatestProduct::
	.string "O novo produto da Silph! Ainda sem\n"
	.string "data de lançamento…$"

SaffronCity_Text_TrainerFanClubSign::
	.string "FÃ-CLUBE DE TREINADORES POKÉMON\p"
	.string "Muitos treinadores rabiscam o nome\n"
	.string "nesta placa.$"

SaffronCity_Text_HowCanClubNotRecognizeLance::
	.string "Esse fã-clube… Aqui ninguém entende\n"
	.string "nada!\p"
	.string "Como não veem que Lance é incrível?\p"
	.string "Ele defende a justiça! É incrível e\n"
	.string "faz tudo com vontade! O Lance é o\l"
	.string "melhor!$"

