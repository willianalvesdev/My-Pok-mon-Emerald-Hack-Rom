CeruleanCity_Gym_Frlg_MapScripts::
	.byte 0

CeruleanCity_Gym_EventScript_Misty::
	famechecker FAMECHECKER_MISTY, FCPICKSTATE_COLORED, UpdatePickStateFromSpecialVar8005
	trainerbattle_single TRAINER_LEADER_MISTY, CeruleanCity_Gym_Text_MistyIntro, CeruleanCity_Gym_Text_MistyDefeat, CeruleanCity_Gym_EventScript_MistyDefeated, NO_MUSIC
	goto_if_unset FLAG_GOT_TM03_FROM_MISTY, CeruleanCity_Gym_EventScript_GiveTM03
	msgbox CeruleanCity_Gym_Text_ExplainTM03
	release
	end

CeruleanCity_Gym_EventScript_MistyDefeated::
	famechecker FAMECHECKER_MISTY, 1
	setflag FLAG_DEFEATED_MISTY
	setflag FLAG_BADGE02_GET
	setrespawn HEAL_LOCATION_CERULEAN_CITY
	set_gym_trainers_frlg 2
	goto CeruleanCity_Gym_EventScript_GiveTM03
	end

CeruleanCity_Gym_EventScript_GiveTM03::
	msgbox CeruleanCity_Gym_Text_ExplainCascadeBadge
	checkitemspace ITEM_TM03
	goto_if_eq VAR_RESULT, FALSE, CeruleanCity_Gym_EventScript_NoRoomForTM03
	giveitem_msg CeruleanCity_Gym_Text_ReceivedTM03FromMisty, ITEM_TM03
	setflag FLAG_GOT_TM03_FROM_MISTY
	msgbox CeruleanCity_Gym_Text_ExplainTM03
	release
	end

CeruleanCity_Gym_EventScript_NoRoomForTM03::
	msgbox CeruleanCity_Gym_Text_BetterMakeRoomForThis
	release
	end

CeruleanCity_Gym_EventScript_Diana::
	trainerbattle_single TRAINER_PICNICKER_DIANA, CeruleanCity_Gym_Text_DianaIntro, CeruleanCity_Gym_Text_DianaDefeat
	msgbox CeruleanCity_Gym_Text_DianaPostBattle, MSGBOX_AUTOCLOSE
	end

CeruleanCity_Gym_EventScript_Luis::
	trainerbattle_single TRAINER_SWIMMER_MALE_LUIS, CeruleanCity_Gym_Text_LuisIntro, CeruleanCity_Gym_Text_LuisDefeat
	famechecker FAMECHECKER_MISTY, 2
	msgbox CeruleanCity_Gym_Text_LuisPostBattle, MSGBOX_AUTOCLOSE
	end

CeruleanCity_Gym_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_MISTY, CeruleanCity_Gym_EventScript_GymGuyPostVictory
	msgbox CeruleanCity_Gym_Text_GymGuyAdvice
	release
	end

CeruleanCity_Gym_EventScript_GymGuyPostVictory::
	msgbox CeruleanCity_Gym_Text_WeMakePrettyGoodTeam
	release
	end

CeruleanCity_Gym_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_BADGE02_GET, CeruleanCity_Gym_EventScript_GymStatuePostVictory
	msgbox CeruleanCity_Gym_Text_GymStatue
	releaseall
	end

CeruleanCity_Gym_EventScript_GymStatuePostVictory::
	msgbox CeruleanCity_Gym_Text_GymStatuePlayerWon
	releaseall
	end

CeruleanCity_Gym_Text_MistyIntro::
	.string "Oi! Nunca te vi por aqui!\p"
	.string "Pra virar profissional, todo treinador\n"
	.string "precisa ter uma estratégia.\p"
	.string "Como você escolhe e treina seus\n"
	.string "Pokémon?\p"
	.string "A minha é partir pra cima com Pokémon\n"
	.string "do tipo Água!{PLAY_BGM}{MUS_RG_ENCOUNTER_GYM_LEADER}$"

CeruleanCity_Gym_Text_ExplainTM03::
	.string "A TM03 ensina Water Pulse.\p"
	.string "Use num Pokémon aquático!$"

CeruleanCity_Gym_Text_ExplainCascadeBadge::
	.string "Com a Insígnia Cascata, os Pokémon\n"
	.string "até o Nv. 30 vão obedecer.\p"
	.string "Até os que você recebeu em trocas.\p"
	.string "Agora também dá pra usar Cut fora de\n"
	.string "batalha.\p"
	.string "Com ele você corta árvores pequenas e\n"
	.string "abre caminho.\p"
	.string "Pode ficar com minha TM preferida.$"

CeruleanCity_Gym_Text_ReceivedTM03FromMisty::
	.string "{PLAYER} recebeu a TM03 da Misty.$"

CeruleanCity_Gym_Text_BetterMakeRoomForThis::
	.string "É melhor abrir espaço pra isso!$"

CeruleanCity_Gym_Text_MistyDefeat::
	.string "Nossa! Você joga demais!\p"
	.string "Tudo bem!\p"
	.string "Fique com a Insígnia Cascata pra\n"
	.string "mostrar que me venceu.$"

CeruleanCity_Gym_Text_DianaIntro::
	.string "O quê? Você? Eu dou conta de você!\p"
	.string "A Misty nem vai precisar se incomodar.$"

CeruleanCity_Gym_Text_DianaDefeat::
	.string "Você acabou comigo!$"

CeruleanCity_Gym_Text_DianaPostBattle::
	.string "Pra saber se você é bom mesmo, tem que\n"
	.string "enfrentar outros treinadores.$"

CeruleanCity_Gym_Text_LuisIntro::
	.string "Splash!\p"
	.string "Eu vou primeiro! Vamos lá!$"

CeruleanCity_Gym_Text_LuisDefeat::
	.string "Não pode ser!$"

CeruleanCity_Gym_Text_LuisPostBattle::
	.string "A Misty só fica mais forte.\p"
	.string "Ela não vai perder pra alguém como\n"
	.string "você!$"

CeruleanCity_Gym_Text_GymGuyAdvice::
	.string "E aí, futuro campeão!\p"
	.string "Deixa eu te dar uma dica!\p"
	.string "A líder Misty é craque com Pokémon do\n"
	.string "tipo Água.\p"
	.string "Você pode secar essa água toda com\n"
	.string "Pokémon do tipo Planta.\p"
	.string "Ou dar um choque neles com o tipo\n"
	.string "Elétrico!$"

CeruleanCity_Gym_Text_WeMakePrettyGoodTeam::
	.string "Você venceu a Misty! Viu só o que eu\n"
	.string "falei?\p"
	.string "Eu e você fazemos uma bela dupla!$"

CeruleanCity_Gym_Text_GymStatue::
	.string "GINÁSIO DE CERULEAN\n"
	.string "LÍDER: MISTY\p"
	.string "VENCEDORES: {RIVAL}$"

CeruleanCity_Gym_Text_GymStatuePlayerWon::
	.string "GINÁSIO DE CERULEAN\n"
	.string "LÍDER: MISTY\p"
	.string "VENCEDORES: {RIVAL}, {PLAYER}$"

