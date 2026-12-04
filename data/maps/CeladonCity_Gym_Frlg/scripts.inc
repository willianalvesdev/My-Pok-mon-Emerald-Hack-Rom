CeladonCity_Gym_Frlg_MapScripts::
	.byte 0

CeladonCity_Gym_EventScript_Erika::
	famechecker FAMECHECKER_ERIKA, FCPICKSTATE_COLORED, UpdatePickStateFromSpecialVar8005
	trainerbattle_single TRAINER_LEADER_ERIKA, CeladonCity_Gym_Text_ErikaIntro, CeladonCity_Gym_Text_ErikaDefeat, CeladonCity_Gym_EventScript_DefeatedErika, NO_MUSIC
	goto_if_unset FLAG_GOT_TM19_FROM_ERIKA, CeladonCity_Gym_EventScript_GiveTM19
	famechecker FAMECHECKER_ERIKA, 4
	msgbox CeladonCity_Gym_Text_ErikaPostBattle
	release
	end

CeladonCity_Gym_EventScript_DefeatedErika::
	famechecker FAMECHECKER_ERIKA, 1
	clearflag FLAG_HIDE_FAME_CHECKER_ERIKA_JOURNALS
	setflag FLAG_DEFEATED_ERIKA
	setflag FLAG_BADGE04_GET
	set_gym_trainers_frlg 4
	goto CeladonCity_Gym_EventScript_GiveTM19
	end

CeladonCity_Gym_EventScript_GiveTM19::
	msgbox CeladonCity_Gym_Text_ExplainRainbowBadgeTakeThis
	checkitemspace ITEM_TM19
	goto_if_eq VAR_RESULT, FALSE, CeladonCity_Gym_EventScript_NoRoomForTM19
	giveitem_msg CeladonCity_Gym_Text_ReceivedTM19FromErika, ITEM_TM19
	setflag FLAG_GOT_TM19_FROM_ERIKA
	msgbox CeladonCity_Gym_Text_ExplainTM19
	release
	end

CeladonCity_Gym_EventScript_NoRoomForTM19::
	msgbox CeladonCity_Gym_Text_ShouldMakeRoomForThis
	release
	end

CeladonCity_Gym_EventScript_Kay::
	trainerbattle_single TRAINER_LASS_KAY, CeladonCity_Gym_Text_KayIntro, CeladonCity_Gym_Text_KayDefeat
	msgbox CeladonCity_Gym_Text_KayPostBattle, MSGBOX_AUTOCLOSE
	end

CeladonCity_Gym_EventScript_Lisa::
	trainerbattle_single TRAINER_LASS_LISA, CeladonCity_Gym_Text_LisaIntro, CeladonCity_Gym_Text_LisaDefeat
	famechecker FAMECHECKER_ERIKA, 2
	msgbox CeladonCity_Gym_Text_LisaPostBattle, MSGBOX_AUTOCLOSE
	end

CeladonCity_Gym_EventScript_Tina::
	trainerbattle_single TRAINER_PICNICKER_TINA, CeladonCity_Gym_Text_TinaIntro, CeladonCity_Gym_Text_TinaDefeat
	msgbox CeladonCity_Gym_Text_TinaPostBattle, MSGBOX_AUTOCLOSE
	end

CeladonCity_Gym_EventScript_Bridget::
	trainerbattle_single TRAINER_BEAUTY_BRIDGET, CeladonCity_Gym_Text_BridgetIntro, CeladonCity_Gym_Text_BridgetDefeat
	msgbox CeladonCity_Gym_Text_BridgetPostBattle, MSGBOX_AUTOCLOSE
	end

CeladonCity_Gym_EventScript_Tamia::
	trainerbattle_single TRAINER_BEAUTY_TAMIA, CeladonCity_Gym_Text_TamiaIntro, CeladonCity_Gym_Text_TamiaDefeat
	famechecker FAMECHECKER_ERIKA, 3
	msgbox CeladonCity_Gym_Text_TamiaPostBattle, MSGBOX_AUTOCLOSE
	end

CeladonCity_Gym_EventScript_Lori::
	trainerbattle_single TRAINER_BEAUTY_LORI, CeladonCity_Gym_Text_LoriIntro, CeladonCity_Gym_Text_LoriDefeat
	msgbox CeladonCity_Gym_Text_LoriPostBattle, MSGBOX_AUTOCLOSE
	end

CeladonCity_Gym_EventScript_Mary::
	trainerbattle_single TRAINER_COOLTRAINER_MARY, CeladonCity_Gym_Text_MaryIntro, CeladonCity_Gym_Text_MaryDefeat
	msgbox CeladonCity_Gym_Text_MaryPostBattle, MSGBOX_AUTOCLOSE
	end

CeladonCity_Gym_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_BADGE04_GET, CeladonCity_Gym_EventScript_GymStatuePostVictory
	msgbox CeladonCity_Gym_Text_GymStatue
	releaseall
	end

CeladonCity_Gym_EventScript_GymStatuePostVictory::
	msgbox CeladonCity_Gym_Text_GymStatuePlayerWon
	releaseall
	end

CeladonCity_Gym_Text_ErikaIntro::
	.string "Olá… Que tempo agradável, não acha?\p"
	.string "…Ah, perdão. Acho que cochilei. Seja\n"
	.string "bem-vindo.\p"
	.string "Me chamo Erika e sou a líder do Ginásio\n"
	.string "de Celadon.\p"
	.string "Estudo a arte dos arranjos de flores.\p"
	.string "Meus Pokémon são todos do tipo\n"
	.string "Planta.\p"
	.string "…Perdão, eu não sabia que queria me\n"
	.string "desafiar.\p"
	.string "Muito bem. Mas não vou perder.{PLAY_BGM MUS_RG_ENCOUNTER_GYM_LEADER}$"

CeladonCity_Gym_Text_ErikaDefeat::
	.string "Ah! Eu admito a derrota. Você é muito\n"
	.string "forte.\p"
	.string "A Insígnia Arco-Íris é sua.$"

CeladonCity_Gym_Text_ErikaPostBattle::
	.string "Está registrando Pokémon? Fiquei\n"
	.string "impressionada.\p"
	.string "Eu só colecionaria Pokémon se eles\n"
	.string "fossem bonitos.$"

CeladonCity_Gym_Text_ExplainRainbowBadgeTakeThis::
	.string "Com a Insígnia Arco-Íris, Pokémon até\n"
	.string "o Nv. 50 vão obedecer.\p"
	.string "Ela também permite usar Strength\n"
	.string "dentro e fora de batalha.\p"
	.string "Por favor, leve isto também.$"

CeladonCity_Gym_Text_ReceivedTM19FromErika::
	.string "{PLAYER} recebeu a TM19 da Erika.$"

CeladonCity_Gym_Text_ExplainTM19::
	.string "A TM19 ensina Giga Drain.\p"
	.string "Seu Pokémon recupera metade do dano\n"
	.string "que causar.\p"
	.string "É um ótimo golpe, não acha?$"

CeladonCity_Gym_Text_ShouldMakeRoomForThis::
	.string "É melhor abrir espaço pra isso.$"

CeladonCity_Gym_Text_KayIntro::
	.string "Vou te contar como é aqui.\p"
	.string "Só entram damas de verdade neste\n"
	.string "ginásio!$"

CeladonCity_Gym_Text_KayDefeat::
	.string "Você foi bruto demais!$"

CeladonCity_Gym_Text_KayPostBattle::
	.string "Argh! Tomara que a Erika acabe com\n"
	.string "você!$"

CeladonCity_Gym_Text_BridgetIntro::
	.string "Ah, bem-vindo. Já tava ficando\n"
	.string "entediada.$"

CeladonCity_Gym_Text_BridgetDefeat::
	.string "Minha maquiagem!$"

CeladonCity_Gym_Text_BridgetPostBattle::
	.string "Pokémon do tipo Planta são fortes\n"
	.string "contra o tipo Água.\p"
	.string "Eles também levam vantagem contra\n"
	.string "Pedra e Terra.$"

CeladonCity_Gym_Text_TinaIntro::
	.string "…Você não tava espiando aqui mais\n"
	.string "cedo?$"

CeladonCity_Gym_Text_TinaDefeat::
	.string "Agora você chamou minha atenção!$"

CeladonCity_Gym_Text_TinaPostBattle::
	.string "Ah, então você tava olhando pra\n"
	.string "Erika… E eu achando que era pra mim…$"

CeladonCity_Gym_Text_TamiaIntro::
	.string "Olha só! Vê meus Pokémon!\p"
	.string "Gosto do tipo Planta. É fácil cuidar\n"
	.string "deles.$"

CeladonCity_Gym_Text_TamiaDefeat::
	.string "Não!$"

CeladonCity_Gym_Text_TamiaPostBattle::
	.string "Aqui só usamos Pokémon do tipo\n"
	.string "Planta.\p"
	.string "Por quê? Eles também ajudam a fazer\n"
	.string "arranjos de flores!$"

CeladonCity_Gym_Text_LisaIntro::
	.string "Ah, oi!\p"
	.string "A gente não gosta de Pokémon do tipo\n"
	.string "Inseto nem Fogo por aqui!$"

CeladonCity_Gym_Text_LisaDefeat::
	.string "Ah! Você!$"

CeladonCity_Gym_Text_LisaPostBattle::
	.string "A Erika é quietinha, mas é famosa por\n"
	.string "aqui.$"

CeladonCity_Gym_Text_LoriIntro::
	.string "Prazer. Meu passatempo é treinar\n"
	.string "Pokémon.$"

CeladonCity_Gym_Text_LoriDefeat::
	.string "Ah! Muito bem!$"

CeladonCity_Gym_Text_LoriPostBattle::
	.string "Vou sair com alguém que ainda nem\n"
	.string "conheço. Preciso aprender a ter\l"
	.string "educação, ainda mais se a gente\l"
	.string "batalhar.$"

CeladonCity_Gym_Text_MaryIntro::
	.string "Bem-vindo ao Ginásio de Celadon!\p"
	.string "É melhor não subestimar as moças\n"
	.string "daqui.$"

CeladonCity_Gym_Text_MaryDefeat::
	.string "Ah! Perdi!$"

CeladonCity_Gym_Text_MaryPostBattle::
	.string "Não trouxe meus melhores Pokémon.\n"
	.string "Espere até a próxima!$"

CeladonCity_Gym_Text_GymStatue::
	.string "GINÁSIO DE CELADON\n"
	.string "LÍDER: ERIKA\p"
	.string "VENCEDORES: {RIVAL}$"

CeladonCity_Gym_Text_GymStatuePlayerWon::
	.string "GINÁSIO DE CELADON\n"
	.string "LÍDER: ERIKA\p"
	.string "VENCEDORES: {RIVAL}, {PLAYER}$"

