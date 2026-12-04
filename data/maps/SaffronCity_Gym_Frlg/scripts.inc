SaffronCity_Gym_Frlg_MapScripts::
	.byte 0

SaffronCity_Gym_EventScript_Sabrina::
	famechecker FAMECHECKER_SABRINA, FCPICKSTATE_COLORED, UpdatePickStateFromSpecialVar8005
	trainerbattle_single TRAINER_LEADER_SABRINA, SaffronCity_Gym_Text_SabrinaIntro, SaffronCity_Gym_Text_SabrinaDefeat, SaffronCity_Gym_EventScript_DefeatedSabrina, NO_MUSIC
	goto_if_unset FLAG_GOT_TM04_FROM_SABRINA, SaffronCity_Gym_EventScript_GiveTM04
	msgbox SaffronCity_Gym_Text_ExplainTM04
	release
	end

SaffronCity_Gym_EventScript_DefeatedSabrina::
	famechecker FAMECHECKER_SABRINA, 2
	famechecker FAMECHECKER_SABRINA, 3
	clearflag FLAG_HIDE_SAFFRON_CITY_POKECENTER_SABRINA_JOURNALS
	setflag FLAG_DEFEATED_SABRINA
	setflag FLAG_BADGE06_GET
	set_gym_trainers_frlg 6
	goto SaffronCity_Gym_EventScript_GiveTM04
	end

SaffronCity_Gym_EventScript_GiveTM04::
	msgbox SaffronCity_Gym_Text_ExplainMarshBadgeTakeThis
	checkitemspace ITEM_TM04
	goto_if_eq VAR_RESULT, FALSE, SaffronCity_Gym_EventScript_NoRoomForTM04
	giveitem_msg SaffronCity_Gym_Text_ReceivedTM04FromSabrina, ITEM_TM04
	setflag FLAG_GOT_TM04_FROM_SABRINA
	msgbox SaffronCity_Gym_Text_SabrinaPostBattle
	release
	end

SaffronCity_Gym_EventScript_NoRoomForTM04::
	msgbox SaffronCity_Gym_Text_BagFullOfOtherItems
	release
	end

SaffronCity_Gym_EventScript_Johan::
	trainerbattle_single TRAINER_PSYCHIC_JOHAN, SaffronCity_Gym_Text_JohanIntro, SaffronCity_Gym_Text_JohanDefeat
	msgbox SaffronCity_Gym_Text_JohanPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_EventScript_Tyron::
	trainerbattle_single TRAINER_PSYCHIC_TYRON, SaffronCity_Gym_Text_TyronIntro, SaffronCity_Gym_Text_TyronDefeat
	famechecker FAMECHECKER_SABRINA, 5
	msgbox SaffronCity_Gym_Text_TyronPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_EventScript_Cameron::
	trainerbattle_single TRAINER_PSYCHIC_CAMERON, SaffronCity_Gym_Text_CameronIntro, SaffronCity_Gym_Text_CameronDefeat
	msgbox SaffronCity_Gym_Text_CameronPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_EventScript_Preston::
	trainerbattle_single TRAINER_PSYCHIC_PRESTON, SaffronCity_Gym_Text_PrestonIntro, SaffronCity_Gym_Text_PrestonDefeat
	msgbox SaffronCity_Gym_Text_PrestonPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_EventScript_Amanda::
	trainerbattle_single TRAINER_CHANNELER_AMANDA, SaffronCity_Gym_Text_AmandaIntro, SaffronCity_Gym_Text_AmandaDefeat
	msgbox SaffronCity_Gym_Text_AmandaPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_EventScript_Stacy::
	trainerbattle_single TRAINER_CHANNELER_STACY, SaffronCity_Gym_Text_StacyIntro, SaffronCity_Gym_Text_StacyDefeat
	msgbox SaffronCity_Gym_Text_StacyPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_EventScript_Tasha::
	trainerbattle_single TRAINER_CHANNELER_TASHA, SaffronCity_Gym_Text_TashaIntro, SaffronCity_Gym_Text_TashaDefeat
	msgbox SaffronCity_Gym_Text_TashaPostBattle, MSGBOX_AUTOCLOSE
	end

SaffronCity_Gym_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_SABRINA, SaffronCity_Gym_EventScript_GymGuyPostVictory
	msgbox SaffronCity_Gym_Text_GymGuyAdvice
	release
	end

SaffronCity_Gym_EventScript_GymGuyPostVictory::
	msgbox SaffronCity_Gym_Text_GymGuyPostVictory
	release
	end

SaffronCity_Gym_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_BADGE06_GET, SaffronCity_Gym_EventScript_GymStatuePostVictory
	msgbox SaffronCity_Gym_Text_GymStatue
	releaseall
	end

SaffronCity_Gym_EventScript_GymStatuePostVictory::
	msgbox SaffronCity_Gym_Text_GymStatuePlayerWon
	releaseall
	end

SaffronCity_Gym_Text_SabrinaIntro::
	.string "Tive uma visão de que você viria.\p"
	.string "Tenho poderes psíquicos desde\n"
	.string "criança.\p"
	.string "Tudo começou quando joguei uma\n"
	.string "colher sem pensar, e ela entortou.\p"
	.string "Não gosto de batalhar, mas, se quiser,\n"
	.string "vou mostrar meus poderes!{PLAY_BGM}{MUS_RG_ENCOUNTER_GYM_LEADER}$"

SaffronCity_Gym_Text_SabrinaDefeat::
	.string "Que choque! Mas eu perdi, fazer o quê?\p"
	.string "Admito que não me esforcei o\n"
	.string "bastante.\p"
	.string "Você ganhou a Insígnia Pântano.$"

SaffronCity_Gym_Text_SabrinaPostBattle::
	.string "Poder psíquico não é coisa de pouca\n"
	.string "gente.\p"
	.string "Todo mundo tem. Só que nem todo mundo\n"
	.string "percebe.$"

SaffronCity_Gym_Text_ExplainMarshBadgeTakeThis::
	.string "Com a Insígnia Pântano, Pokémon até o\n"
	.string "Nv. 70 vão obedecer.\p"
	.string "Pokémon de nível mais alto podem\n"
	.string "ignorar suas ordens na batalha.\p"
	.string "Pra evitar isso, tome cuidado pra não\n"
	.string "treinar demais.\p"
	.string "Espere, leve esta TM.$"

SaffronCity_Gym_Text_ReceivedTM04FromSabrina::
	.string "{PLAYER} recebeu a TM04 da Sabrina.$"

SaffronCity_Gym_Text_ExplainTM04::
	.string "A TM04 ensina Calm Mind.\p"
	.string "O Pokémon se concentra e aumenta o\n"
	.string "SP.ATQ e a SP.DEF.$"

SaffronCity_Gym_Text_BagFullOfOtherItems::
	.string "Sua bolsa já tá cheia de outros itens.$"

SaffronCity_Gym_Text_AmandaIntro::
	.string "Sabrina é bem mais nova que eu, mas\n"
	.string "conquistou meu respeito.$"

SaffronCity_Gym_Text_AmandaDefeat::
	.string "Não foi bom o bastante!$"

SaffronCity_Gym_Text_AmandaPostBattle::
	.string "Quando os dois lados são iguais, vence\n"
	.string "quem tem mais vontade.\p"
	.string "Se quer vencer a Sabrina, se\n"
	.string "concentre e acredite que pode.$"

SaffronCity_Gym_Text_JohanIntro::
	.string "Nosso poder invisível te assusta?$"

SaffronCity_Gym_Text_JohanDefeat::
	.string "Nunca previ isso!$"

SaffronCity_Gym_Text_JohanPostBattle::
	.string "Pokémon Psíquicos só têm medo de\n"
	.string "fantasmas e insetos!$"

SaffronCity_Gym_Text_StacyIntro::
	.string "Pokémon ficam parecidos com quem\n"
	.string "treina eles.\p"
	.string "Então seus Pokémon devem ser durões!$"

SaffronCity_Gym_Text_StacyDefeat::
	.string "Eu sabia!$"

SaffronCity_Gym_Text_StacyPostBattle::
	.string "Ainda tenho muito a aprender…\p"
	.string "Preciso dominar Psychic e ensinar aos\n"
	.string "meus Pokémon…$"

SaffronCity_Gym_Text_TyronIntro::
	.string "Você entende, né?\p"
	.string "Só força não basta pra vencer no\n"
	.string "mundo dos Pokémon.$"

SaffronCity_Gym_Text_TyronDefeat::
	.string "Não acredito!$"

SaffronCity_Gym_Text_TyronPostBattle::
	.string "Sabrina acabou de acabar com o mestre\n"
	.string "do caratê aqui do lado.$"

SaffronCity_Gym_Text_TashaIntro::
	.string "Eu e você, nossos Pokémon vão\n"
	.string "batalhar!$"

SaffronCity_Gym_Text_TashaDefeat::
	.string "Perdi mesmo!$"

SaffronCity_Gym_Text_TashaPostBattle::
	.string "Eu sabia que isto ia acontecer.$"

SaffronCity_Gym_Text_CameronIntro::
	.string "Sabrina é jovem, mas é uma líder muito\n"
	.string "talentosa.\p"
	.string "Não vai chegar até ela fácil!$"

SaffronCity_Gym_Text_CameronDefeat::
	.string "Ai! Já era!$"

SaffronCity_Gym_Text_CameronPostBattle::
	.string "Saffron já teve dois Ginásios\n"
	.string "Pokémon.\p"
	.string "O Dojo de Luta aqui do lado deixou de\n"
	.string "ser ginásio.\p"
	.string "A gente venceu de lavada quando só\n"
	.string "podia ficar um.$"

SaffronCity_Gym_Text_PrestonIntro::
	.string "O Ginásio Pokémon de Saffron é famoso\n"
	.string "por treinar pessoas com poderes\l"
	.string "psíquicos.\p"
	.string "Quer ver a Sabrina, né? Eu sei!$"

SaffronCity_Gym_Text_PrestonDefeat::
	.string "Arrrgh!$"

SaffronCity_Gym_Text_PrestonPostBattle::
	.string "Isso mesmo! Usei telepatia pra ler sua\n"
	.string "mente!$"

SaffronCity_Gym_Text_GymGuyAdvice::
	.string "E aí, futuro campeão!\p"
	.string "Os Pokémon da Sabrina usam poder\n"
	.string "psíquico no lugar da força.\p"
	.string "Pokémon Lutadores são bem fracos\n"
	.string "contra Psíquicos.\p"
	.string "Eles vão cair antes mesmo de poder dar\n"
	.string "um soco!$"

SaffronCity_Gym_Text_GymGuyPostVictory::
	.string "Poder psíquico, hein?\p"
	.string "Com isso, eu ganharia uma bolada nas\n"
	.string "máquinas!$"

SaffronCity_Gym_Text_GymStatue::
	.string "GINÁSIO DE SAFFRON\n"
	.string "LÍDER: SABRINA\p"
	.string "VENCEDORES: {RIVAL}$"

SaffronCity_Gym_Text_GymStatuePlayerWon::
	.string "GINÁSIO DE SAFFRON\n"
	.string "LÍDER: SABRINA\p"
	.string "VENCEDORES: {RIVAL}, {PLAYER}$"

