PewterCity_Gym_Frlg_MapScripts::
	.byte 0

PewterCity_Gym_EventScript_Brock::
	famechecker FAMECHECKER_BROCK, FCPICKSTATE_COLORED, UpdatePickStateFromSpecialVar8005
	trainerbattle_single TRAINER_LEADER_BROCK, PewterCity_Gym_Text_BrockIntro, PewterCity_Gym_Text_BrockDefeat, PewterCity_Gym_EventScript_DefeatedBrock, NO_MUSIC
	goto_if_unset FLAG_GOT_TM39_FROM_BROCK, PewterCity_Gym_EventScript_GiveTM39
	msgbox PewterCity_Gym_Text_BrockPostBattle
	release
	end

PewterCity_Gym_EventScript_DefeatedBrock::
	famechecker FAMECHECKER_BROCK, 1
	setflag FLAG_DEFEATED_BROCK
	setflag FLAG_BADGE01_GET
	setvar VAR_MAP_SCENE_PEWTER_CITY, 1
	setflag FLAG_HIDE_PEWTER_CITY_GYM_GUIDE
	clearflag FLAG_HIDE_PEWTER_CITY_RUNNING_SHOES_GUY
	set_gym_trainers_frlg 1
	goto PewterCity_Gym_EventScript_GiveTM39
	end

PewterCity_Gym_EventScript_GiveTM39::
	msgbox PewterCity_Gym_Text_TakeThisWithYou
	checkitemspace ITEM_TM39
	goto_if_eq VAR_RESULT, FALSE, PewterCity_Gym_EventScript_NoRoomForTM39
	giveitem_msg PewterCity_Gym_Text_ReceivedTM39FromBrock, ITEM_TM39
	setflag FLAG_GOT_TM39_FROM_BROCK
	msgbox PewterCity_Gym_Text_ExplainTM39
	release
	end

PewterCity_Gym_EventScript_NoRoomForTM39::
	msgbox PewterCity_Gym_Text_DontHaveRoomForThis
	release
	end

PewterCity_Gym_EventScript_Liam::
	trainerbattle_single TRAINER_CAMPER_LIAM, PewterCity_Gym_Text_LiamIntro, PewterCity_Gym_Text_LiamDefeat
	msgbox PewterCity_Gym_Text_LiamPostBattle, MSGBOX_AUTOCLOSE
	end

PewterCity_Gym_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_BROCK, PewterCity_Gym_EventScript_GymGuyPostVictory
	msgbox PewterCity_Gym_Text_LetMeTakeYouToTheTop, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, PewterCity_Gym_EventScript_GymGuyTakeMeToTop
	goto_if_eq VAR_RESULT, NO, PewterCity_Gym_EventScript_GymGuyDontTakeMeToTop
	end

PewterCity_Gym_EventScript_GymGuyPostVictory::
	msgbox PewterCity_Gym_Text_YoureChampMaterial
	release
	end

PewterCity_Gym_EventScript_GymGuyTakeMeToTop::
	msgbox PewterCity_Gym_Text_LetsGetHappening
	goto PewterCity_Gym_EventScript_GymGuyAdvice
	end

PewterCity_Gym_EventScript_GymGuyDontTakeMeToTop::
	msgbox PewterCity_Gym_Text_ItsFreeLetsGetHappening
	goto PewterCity_Gym_EventScript_GymGuyAdvice
	end

PewterCity_Gym_EventScript_GymGuyAdvice::
	msgbox PewterCity_Gym_Text_TryDifferentPartyOrders
	release
	end

PewterCity_Gym_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_BADGE01_GET, PewterCity_Gym_EventScript_GymStatuePostVictory
	msgbox PewterCity_Gym_Text_GymStatue
	releaseall
	end

PewterCity_Gym_EventScript_GymStatuePostVictory::
	msgbox PewterCity_Gym_Text_GymStatuePlayerWon
	releaseall
	end

PewterCity_Gym_Text_BrockIntro::
	.string "Então você chegou. Sou Brock, líder do\n"
	.string "Ginásio de Pewter.\p"
	.string "Até meus Pokémon mostram que minha\n"
	.string "vontade é firme como pedra.\p"
	.string "Meus Pokémon são duros e nunca\n"
	.string "desistem.\p"
	.string "Isso mesmo, todos são do tipo Pedra!\p"
	.string "Hahaha! Vai me desafiar mesmo sabendo\n"
	.string "que pode perder?\p"
	.string "É a honra de um treinador que te\n"
	.string "trouxe até mim.\p"
	.string "Muito bem! Mostre seu melhor!{PLAY_BGM}{MUS_RG_ENCOUNTER_GYM_LEADER}$"

PewterCity_Gym_Text_BrockDefeat::
	.string "Subestimei você e perdi.\p"
	.string "Como prova da sua vitória, vou\n"
	.string "entregar a Insígnia Rocha, oficial da\l"
	.string "Liga Pokémon.\p"
	.string "{FONT_NORMAL}{PLAYER} recebeu a Insígnia Rocha do\n"
	.string "Brock!{PAUSE_MUSIC}{PLAY_BGM}{MUS_OBTAIN_BADGE}{PAUSE 0xFE}{PAUSE 0x56}{RESUME_MUSIC}\p"
	.string "{FONT_MALE}Só de ter a Insígnia Rocha, seus\n"
	.string "Pokémon ficam mais fortes.\p"
	.string "Ela também permite usar Flash fora de\n"
	.string "batalha.\p"
	.string "Claro, seu Pokémon tem que saber\n"
	.string "Flash pra usar.$"

PewterCity_Gym_Text_TakeThisWithYou::
	.string "Espere! Leve isto com você.$"

PewterCity_Gym_Text_ReceivedTM39FromBrock::
	.string "{PLAYER} recebeu a TM39 do Brock.$"

PewterCity_Gym_Text_ExplainTM39::
	.string "Uma TM ensina um golpe a um Pokémon.\p"
	.string "Use a TM no Pokémon que quer ensinar.\p"
	.string "Depois de usada, ela fica danificada.\p"
	.string "Então escolha bem o Pokémon.\p"
	.string "A TM39 ensina Rock Tomb.\p"
	.string "Ela joga pedras no adversário e reduz\n"
	.string "a Velocidade dele.$"

PewterCity_Gym_Text_BrockPostBattle::
	.string "Tem todo tipo de treinador nesse\n"
	.string "mundão.\p"
	.string "Parece que você leva jeito pra treinar\n"
	.string "Pokémon.\p"
	.string "Por isso, quero sugerir uma coisa.\p"
	.string "Vá ao Ginásio de Cerulean e teste suas\n"
	.string "habilidades.$"

PewterCity_Gym_Text_DontHaveRoomForThis::
	.string "Você não tem espaço pra isso.$"

PewterCity_Gym_Text_LiamIntro::
	.string "Pare aí, jovem!\p"
	.string "Você tá a dez mil anos-luz de\n"
	.string "enfrentar o Brock!$"

PewterCity_Gym_Text_LiamDefeat::
	.string "Droga!\p"
	.string "Ano-luz não é tempo… Mede distância!$"

PewterCity_Gym_Text_LiamPostBattle::
	.string "Você manda bem. …Mas não tão bem\n"
	.string "quanto o Brock!$"

PewterCity_Gym_Text_LetMeTakeYouToTheTop::
	.string "Oi! Quer sonhar alto?\p"
	.string "Já pensou em virar campeão Pokémon?\p"
	.string "Não sou treinador, mas posso dar umas\n"
	.string "dicas pra vencer.\p"
	.string "Vamos chegar ao topo!$"

PewterCity_Gym_Text_LetsGetHappening::
	.string "Beleza! Vamos lá!$"

PewterCity_Gym_Text_TryDifferentPartyOrders::
	.string "O Pokémon na frente da equipe é o\n"
	.string "primeiro a entrar na batalha.\p"
	.string "Mudar a ordem dos Pokémon pode\n"
	.string "ajudar.\p"
	.string "Experimente ordens diferentes de\n"
	.string "acordo com a equipe do adversário.$"

PewterCity_Gym_Text_ItsFreeLetsGetHappening::
	.string "É de graça! Vamos lá!$"

PewterCity_Gym_Text_YoureChampMaterial::
	.string "Foi o que eu pensei! Você tem jeito de\n"
	.string "campeão Pokémon!$"

PewterCity_Gym_Text_GymStatue::
	.string "GINÁSIO DE PEWTER\n"
	.string "LÍDER: BROCK\p"
	.string "VENCEDORES: {RIVAL}$"

PewterCity_Gym_Text_GymStatuePlayerWon::
	.string "GINÁSIO DE PEWTER\n"
	.string "LÍDER: BROCK\p"
	.string "VENCEDORES: {RIVAL}, {PLAYER}$"

