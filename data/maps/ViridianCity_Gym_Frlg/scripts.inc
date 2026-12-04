ViridianCity_Gym_Frlg_MapScripts::
	.byte 0

ViridianCity_Gym_EventScript_Giovanni::
	famechecker FAMECHECKER_GIOVANNI, FCPICKSTATE_COLORED, UpdatePickStateFromSpecialVar8005
	trainerbattle_single TRAINER_LEADER_GIOVANNI, ViridianCity_Gym_Text_GiovanniIntro, ViridianCity_Gym_Text_GiovanniDefeat, ViridianCity_Gym_EventScript_DefeatedGiovanni, NO_MUSIC
	goto_if_unset FLAG_GOT_TM26_FROM_GIOVANNI, ViridianCity_Gym_EventScript_GiveTM26
	msgbox ViridianCity_Gym_Text_GiovanniPostBattle
	closemessage
	fadescreen FADE_TO_BLACK
	removeobject LOCALID_VIRIDIAN_GIOVANNI
	fadescreen FADE_FROM_BLACK
	release
	end

ViridianCity_Gym_EventScript_DefeatedGiovanni::
	famechecker FAMECHECKER_GIOVANNI, 3
	setflag FLAG_HIDE_MISC_KANTO_ROCKETS
	setflag FLAG_DEFEATED_LEADER_GIOVANNI
	setflag FLAG_BADGE08_GET
	setvar VAR_MAP_SCENE_ROUTE22, 3
	set_gym_trainers_frlg 8
	goto ViridianCity_Gym_EventScript_GiveTM26
	end

ViridianCity_Gym_EventScript_GiveTM26::
	msgbox ViridianCity_Gym_Text_ExplainEarthBadgeTakeThis
	checkitemspace ITEM_TM26
	goto_if_eq VAR_RESULT, FALSE, ViridianCity_Gym_EventScript_NoRoomForTM26
	giveitem_msg ViridianCity_Gym_Text_ReceivedTM26FromGiovanni, ITEM_TM26
	setflag FLAG_GOT_TM26_FROM_GIOVANNI
	msgbox ViridianCity_Gym_Text_ExplainTM26
	release
	end

ViridianCity_Gym_EventScript_NoRoomForTM26::
	msgbox ViridianCity_Gym_Text_YouDoNotHaveSpace
	release
	end

ViridianCity_Gym_EventScript_Jason::
	trainerbattle_single TRAINER_TAMER_JASON, ViridianCity_Gym_Text_JasonIntro, ViridianCity_Gym_Text_JasonDefeat
	msgbox ViridianCity_Gym_Text_JasonPostBattle, MSGBOX_AUTOCLOSE
	end

ViridianCity_Gym_EventScript_Cole::
	trainerbattle_single TRAINER_TAMER_COLE, ViridianCity_Gym_Text_ColeIntro, ViridianCity_Gym_Text_ColeDefeat
	msgbox ViridianCity_Gym_Text_ColePostBattle, MSGBOX_AUTOCLOSE
	end

ViridianCity_Gym_EventScript_Atsushi::
	trainerbattle_single TRAINER_BLACK_BELT_ATSUSHI, ViridianCity_Gym_Text_AtsushiIntro, ViridianCity_Gym_Text_AtsushiDefeat
	msgbox ViridianCity_Gym_Text_AtsushiPostBattle, MSGBOX_AUTOCLOSE
	end

ViridianCity_Gym_EventScript_Kiyo::
	trainerbattle_single TRAINER_BLACK_BELT_KIYO, ViridianCity_Gym_Text_KiyoIntro, ViridianCity_Gym_Text_KiyoDefeat
	msgbox ViridianCity_Gym_Text_KiyoPostBattle, MSGBOX_AUTOCLOSE
	end

ViridianCity_Gym_EventScript_Takashi::
	trainerbattle_single TRAINER_BLACK_BELT_TAKASHI, ViridianCity_Gym_Text_TakashiIntro, ViridianCity_Gym_Text_TakashiDefeat
	msgbox ViridianCity_Gym_Text_TakashiPostBattle, MSGBOX_AUTOCLOSE
	end

ViridianCity_Gym_EventScript_Samuel::
	trainerbattle_single TRAINER_COOLTRAINER_SAMUEL, ViridianCity_Gym_Text_SamuelIntro, ViridianCity_Gym_Text_SamuelDefeat
	msgbox ViridianCity_Gym_Text_SamuelPostBattle, MSGBOX_AUTOCLOSE
	end

ViridianCity_Gym_EventScript_Yuji::
	trainerbattle_single TRAINER_COOLTRAINER_YUJI, ViridianCity_Gym_Text_YujiIntro, ViridianCity_Gym_Text_YujiDefeat
	msgbox ViridianCity_Gym_Text_YujiPostBattle, MSGBOX_AUTOCLOSE
	end

ViridianCity_Gym_EventScript_Warren::
	trainerbattle_single TRAINER_COOLTRAINER_WARREN, ViridianCity_Gym_Text_WarrenIntro, ViridianCity_Gym_Text_WarrenDefeat
	msgbox ViridianCity_Gym_Text_WarrenPostBattle, MSGBOX_AUTOCLOSE
	end

ViridianCity_Gym_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_LEADER_GIOVANNI, ViridianCity_Gym_EventScript_GymGuyPostVictory
	msgbox ViridianCity_Gym_Text_GymGuyAdvice
	release
	end

ViridianCity_Gym_EventScript_GymGuyPostVictory::
	famechecker FAMECHECKER_GIOVANNI, 4
	msgbox ViridianCity_Gym_Text_GymGuyPostVictory
	release
	end

ViridianCity_Gym_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_BADGE08_GET, ViridianCity_Gym_EventScript_GymStatuePostVictory
	msgbox ViridianCity_Gym_Text_GymStatue
	releaseall
	end

ViridianCity_Gym_EventScript_GymStatuePostVictory::
	msgbox ViridianCity_Gym_Text_GymStatuePlayerWon
	releaseall
	end

ViridianCity_Gym_Text_GiovanniIntro::
	.string "Fwahahaha! Bem-vindo ao meu\n"
	.string "esconderijo!\p"
	.string "Ficarei aqui até devolver a glória à\n"
	.string "Equipe Rocket.\p"
	.string "Mas você me achou de novo. Pois bem.\n"
	.string "Desta vez, vou lutar com tudo!\p"
	.string "Mais uma vez vai enfrentar Giovanni, o\n"
	.string "melhor treinador!{PLAY_BGM}{MUS_RG_ENCOUNTER_ROCKET}$"

ViridianCity_Gym_Text_GiovanniDefeat::
	.string "Ha! Foi uma batalha intensa. Você\n"
	.string "venceu!\p"
	.string "Como prova, aqui está a Insígnia\n"
	.string "Terra! {PAUSE_MUSIC}{PLAY_BGM}{MUS_OBTAIN_BADGE}{PAUSE 0xFE}{PAUSE 0x56}{RESUME_MUSIC}$"

ViridianCity_Gym_Text_GiovanniPostBattle::
	.string "Depois de perder assim, não posso\n"
	.string "encarar meus seguidores. Traí a\l"
	.string "confiança deles.\p"
	.string "A partir de hoje, a Equipe Rocket\n"
	.string "acabou de vez!\p"
	.string "Quanto a mim, vou voltar a dedicar\n"
	.string "minha vida ao treino.\p"
	.string "Vamos nos encontrar outro dia! Adeus!$"

ViridianCity_Gym_Text_ExplainEarthBadgeTakeThis::
	.string "Com a Insígnia Terra, qualquer\n"
	.string "Pokémon vai obedecer, seja qual for o\l"
	.string "nível.\p"
	.string "É a prova da sua habilidade como\n"
	.string "treinador.\p"
	.string "Com ela, pode desafiar a Liga Pokémon.\p"
	.string "Leve também esta TM.\p"
	.string "É um presente pro seu desafio na Liga.$"

ViridianCity_Gym_Text_ReceivedTM26FromGiovanni::
	.string "{PLAYER} recebeu a TM26 de Giovanni.$"

ViridianCity_Gym_Text_ExplainTM26::
	.string "A TM26 ensina Earthquake.\p"
	.string "É um ataque poderoso que causa um\n"
	.string "tremor enorme.\p"
	.string "Fiz essa TM quando comandava este\n"
	.string "ginásio, há muito tempo…$"

ViridianCity_Gym_Text_YouDoNotHaveSpace::
	.string "Você não tem espaço pra isso!$"

ViridianCity_Gym_Text_YujiIntro::
	.string "Heh! Já deve estar sem energia a esta\n"
	.string "altura!$"

ViridianCity_Gym_Text_YujiDefeat::
	.string "Acabou meu gás!$"

ViridianCity_Gym_Text_YujiPostBattle::
	.string "Vai precisar de força pra acompanhar\n"
	.string "nosso líder.$"

ViridianCity_Gym_Text_AtsushiIntro::
	.string "Rrrroar! Tô ficando cheio de raiva!$"

ViridianCity_Gym_Text_AtsushiDefeat::
	.string "Wargh!$"

ViridianCity_Gym_Text_AtsushiPostBattle::
	.string "Ainda não sou digno!$"

ViridianCity_Gym_Text_JasonIntro::
	.string "Eu e meus Pokémon fazemos uma bela\n"
	.string "música juntos!$"

ViridianCity_Gym_Text_JasonDefeat::
	.string "Vocês tão em perfeita harmonia!$"

ViridianCity_Gym_Text_JasonPostBattle::
	.string "Sabe quem é nosso líder de ginásio?$"

ViridianCity_Gym_Text_KiyoIntro::
	.string "Caratê é a melhor das artes marciais!$"

ViridianCity_Gym_Text_KiyoDefeat::
	.string "Aiyah!$"

ViridianCity_Gym_Text_KiyoPostBattle::
	.string "Se meus Pokémon fossem tão bons no\n"
	.string "caratê quanto eu…$"

ViridianCity_Gym_Text_WarrenIntro::
	.string "Quem tem talento de verdade vence\n"
	.string "com estilo.$"

ViridianCity_Gym_Text_WarrenDefeat::
	.string "Perdi o controle!$"

ViridianCity_Gym_Text_WarrenPostBattle::
	.string "O líder vai me dar bronca por perder\n"
	.string "assim…$"

ViridianCity_Gym_Text_TakashiIntro::
	.string "Sou o rei do caratê! Seu destino tá\n"
	.string "nas minhas mãos!$"

ViridianCity_Gym_Text_TakashiDefeat::
	.string "Aaaai!$"

ViridianCity_Gym_Text_TakashiPostBattle::
	.string "A Liga Pokémon? Você? Não se ache!$"

ViridianCity_Gym_Text_ColeIntro::
	.string "Seus Pokémon vão tremer quando eu\n"
	.string "estalar meu chicote!$"

ViridianCity_Gym_Text_ColeDefeat::
	.string "Ai! Levei uma chicotada!$"

ViridianCity_Gym_Text_ColePostBattle::
	.string "Espere! Só perdi porque me descuidei!$"

ViridianCity_Gym_Text_SamuelIntro::
	.string "O Ginásio de Viridian ficou fechado\n"
	.string "por muito tempo.\p"
	.string "Mas agora nosso líder voltou!$"

ViridianCity_Gym_Text_SamuelDefeat::
	.string "Eu perdi?$"

ViridianCity_Gym_Text_SamuelPostBattle::
	.string "Você só pode ir à Liga Pokémon depois\n"
	.string "de vencer nosso líder!$"

ViridianCity_Gym_Text_GymGuyAdvice::
	.string "E aí, futuro campeão!\p"
	.string "Nem eu sei quem é o líder de Viridian.\p"
	.string "Mas uma coisa é certa. Vai ser o mais\n"
	.string "difícil de todos.\p"
	.string "Também ouvi que os treinadores daqui\n"
	.string "gostam de Pokémon do tipo Terra.$"

ViridianCity_Gym_Text_GymGuyPostVictory::
	.string "Que surpresa! Giovanni era o líder do\n"
	.string "Ginásio de Viridian?$"

ViridianCity_Gym_Text_GymStatue::
	.string "GINÁSIO DE VIRIDIAN\n"
	.string "LÍDER: ?\p"
	.string "VENCEDORES: {RIVAL}$"

ViridianCity_Gym_Text_GymStatuePlayerWon::
	.string "GINÁSIO DE VIRIDIAN\n"
	.string "LÍDER: GIOVANNI\p"
	.string "VENCEDORES: {RIVAL}, {PLAYER}$"

