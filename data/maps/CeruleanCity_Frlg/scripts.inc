CeruleanCity_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CeruleanCity_OnTransition
	.byte 0

CeruleanCity_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_CERULEAN_CITY
	call_if_unset FLAG_GOT_SS_TICKET, CeruleanCity_EventScript_BlockExits
	end

CeruleanCity_EventScript_BlockExits::
	setobjectxyperm LOCALID_CERULEAN_POLICEMAN, 30, 12
	setobjectxyperm LOCALID_CERULEAN_SLOWBRO, 26, 31
	setobjectxyperm LOCALID_CERULEAN_LASS, 27, 31
	return

CeruleanCity_EventScript_RivalTriggerLeft::
	lockall
	setvar VAR_TEMP_1, 0
	goto CeruleanCity_EventScript_Rival
	end

CeruleanCity_EventScript_RivalTriggerMid::
	lockall
	setvar VAR_TEMP_1, 1
	setobjectxyperm LOCALID_CERULEAN_RIVAL, 23, 0
	goto CeruleanCity_EventScript_Rival
	end

CeruleanCity_EventScript_RivalTriggerRight::
	lockall
	setvar VAR_TEMP_1, 2
	setobjectxyperm LOCALID_CERULEAN_RIVAL, 24, 0
	goto CeruleanCity_EventScript_Rival
	end

CeruleanCity_EventScript_Rival::
	textcolor NPC_TEXT_COLOR_MALE
	setvar VAR_MAP_SCENE_ROUTE22, 2
	playbgm MUS_RG_ENCOUNTER_RIVAL, 0
	addobject LOCALID_CERULEAN_RIVAL
	applymovement LOCALID_CERULEAN_RIVAL, CeruleanCity_Movement_RivalEnter
	waitmovement 0
	msgbox CeruleanCity_Text_RivalIntro
	setvar VAR_LAST_TALKED, LOCALID_CERULEAN_RIVAL
	call_if_eq VAR_STARTER_MON, 2, CeruleanCity_EventScript_RivalSquirtle
	call_if_eq VAR_STARTER_MON, 1, CeruleanCity_EventScript_RivalBulbasaur
	call_if_eq VAR_STARTER_MON, 0, CeruleanCity_EventScript_RivalCharmander
	famechecker FAMECHECKER_BILL, 0
	msgbox CeruleanCity_Text_RivalPostBattle
	closemessage
	playbgm MUS_RG_RIVAL_EXIT, 0
	call_if_eq VAR_TEMP_1, 0, CeruleanCity_EventScript_RivalStartExit
	call_if_eq VAR_TEMP_1, 1, CeruleanCity_EventScript_RivalStartExit
	call_if_eq VAR_TEMP_1, 2, CeruleanCity_EventScript_RivalStartExitRight
	msgbox CeruleanCity_Text_OhRightLittlePresentAsFavor
	setvar VAR_MAP_SCENE_CERULEAN_CITY_RIVAL, 1
	setflag FLAG_GOT_FAME_CHECKER
	giveitem ITEM_FAME_CHECKER
	msgbox CeruleanCity_Text_ExplainFameCheckerSmellYa
	closemessage
	applymovement LOCALID_CERULEAN_RIVAL, CeruleanCity_Movement_RivalExit
	waitmovement 0
	fadedefaultbgm
	removeobject LOCALID_CERULEAN_RIVAL
	releaseall
	end

CeruleanCity_EventScript_RivalSquirtle::
	trainerbattle_no_intro TRAINER_RIVAL_CERULEAN_SQUIRTLE, CeruleanCity_Text_RivalDefeat
	return

CeruleanCity_EventScript_RivalBulbasaur::
	trainerbattle_no_intro TRAINER_RIVAL_CERULEAN_BULBASAUR, CeruleanCity_Text_RivalDefeat
	return

CeruleanCity_EventScript_RivalCharmander::
	trainerbattle_no_intro TRAINER_RIVAL_CERULEAN_CHARMANDER, CeruleanCity_Text_RivalDefeat
	return

CeruleanCity_EventScript_RivalStartExit::
	applymovement LOCALID_PLAYER, CeruleanCity_Movement_PlayerWatchRivalExit
	applymovement LOCALID_CERULEAN_RIVAL, CeruleanCity_Movement_RivalStartExit
	waitmovement 0
	return

CeruleanCity_EventScript_RivalStartExitRight::
	applymovement LOCALID_PLAYER, CeruleanCity_Movement_PlayerWatchRivalExitRight
	applymovement LOCALID_CERULEAN_RIVAL, CeruleanCity_Movement_RivalStartExitRight
	waitmovement 0
	return

CeruleanCity_Movement_PlayerWatchRivalExit::
	delay_16
	delay_8
	walk_in_place_faster_right
	delay_16
	walk_in_place_faster_down
	step_end

CeruleanCity_Movement_PlayerWatchRivalExitRight::
	delay_16
	delay_8
	walk_in_place_faster_left
	delay_16
	walk_in_place_faster_down
	step_end

CeruleanCity_Movement_RivalEnter::
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

CeruleanCity_Movement_RivalStartExit::
	walk_right
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	delay_16
	delay_16
	walk_left
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

CeruleanCity_Movement_RivalStartExitRight::
	walk_left
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	delay_16
	delay_16
	walk_right
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

CeruleanCity_Movement_RivalExit::
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	walk_down
	step_end

CeruleanCity_EventScript_Grunt::
	lock
	faceplayer
	goto_if_defeated TRAINER_TEAM_ROCKET_GRUNT_5, CeruleanCity_EventScript_GruntDefeated
	message CeruleanCity_Text_GruntIntro
	waitmessage
	playbgm MUS_RG_ENCOUNTER_ROCKET, 0
	waitbuttonpress
	trainerbattle_no_intro TRAINER_TEAM_ROCKET_GRUNT_5, CeruleanCity_Text_GruntDefeat
	setvar VAR_MAP_SCENE_CERULEAN_CITY_ROCKET, 1
	goto CeruleanCity_EventScript_GruntDefeated
	end

CeruleanCity_EventScript_GruntDefeated::
	msgbox CeruleanCity_Text_OkayIllReturnStolenTM
	checkitemspace ITEM_TM28
	goto_if_eq VAR_RESULT, FALSE, CeruleanCity_EventScript_NoRoomForTM28
	giveitem_msg CeruleanCity_Text_RecoveredTM28FromGrunt, ITEM_TM28
	msgbox CeruleanCity_Text_BetterGetMovingBye
	closemessage
	fadescreenswapbuffers FADE_TO_BLACK
	removeobject LOCALID_CERULEAN_GRUNT
	fadescreenswapbuffers FADE_FROM_BLACK
	setflag FLAG_GOT_TM28_FROM_ROCKET
	release
	end

CeruleanCity_EventScript_NoRoomForTM28::
	textcolor NPC_TEXT_COLOR_MALE
	msgbox CeruleanCity_Text_MakeRoomForThisCantRun
	release
	end

CeruleanCity_EventScript_GruntTriggerTop::
	lockall
	setvar VAR_TEMP_1, 0
	applymovement LOCALID_CERULEAN_GRUNT, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	goto CeruleanCity_EventScript_GruntTrigger
	end

CeruleanCity_EventScript_GruntTriggerBottom::
	lockall
	setvar VAR_TEMP_1, 1
	applymovement LOCALID_CERULEAN_GRUNT, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	goto CeruleanCity_EventScript_GruntTrigger
	end

CeruleanCity_EventScript_GruntTrigger::
	textcolor NPC_TEXT_COLOR_MALE
	msgbox CeruleanCity_Text_GruntIntro
	setvar VAR_LAST_TALKED, LOCALID_CERULEAN_GRUNT
	trainerbattle_no_intro TRAINER_TEAM_ROCKET_GRUNT_5, CeruleanCity_Text_GruntDefeat
	setvar VAR_MAP_SCENE_CERULEAN_CITY_ROCKET, 1
	goto CeruleanCity_EventScript_GruntDefeated
	end

CeruleanCity_EventScript_Policeman::
	lock
	faceplayer
	msgbox CeruleanCity_Text_PeopleHereWereRobbed
	closemessage
	applymovement LOCALID_CERULEAN_POLICEMAN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

CeruleanCity_EventScript_LittleBoy::
	lock
	faceplayer
	goto_if_set FLAG_GOT_SS_TICKET, CeruleanCity_EventScript_LittleBoySlowbroMoved
	msgbox CeruleanCity_Text_IfSlowbroWasntThereCouldCutTree
	release
	end

CeruleanCity_EventScript_LittleBoySlowbroMoved::
	msgbox CeruleanCity_Text_YouCanCutDownSmallTrees
	release
	end

CeruleanCity_EventScript_BaldingMan::
	msgbox CeruleanCity_Text_PokemonEncyclopediaAmusing, MSGBOX_NPC
	end

CeruleanCity_EventScript_Youngster::
	msgbox CeruleanCity_Text_TrainerLifeIsToughIsntIt, MSGBOX_NPC
	end

CeruleanCity_EventScript_CeruleanCaveGuard::
	msgbox CeruleanCity_Text_ThisIsCeruleanCave, MSGBOX_NPC
	end

CeruleanCity_EventScript_Woman::
	lock
	faceplayer
	msgbox CeruleanCity_Text_WantBrightRedBicycle
	closemessage
	applymovement LOCALID_CERULEAN_WOMAN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

CeruleanCity_EventScript_Lass::
	lock
	random 3
	copyvar VAR_0x8008, VAR_RESULT
	call_if_eq VAR_0x8008, 0, CeruleanCity_EventScript_SlowbroCommand1
	call_if_eq VAR_0x8008, 1, CeruleanCity_EventScript_SlowbroCommand2
	call_if_eq VAR_0x8008, 2, CeruleanCity_EventScript_SlowbroCommand3
	waitmessage
	delay 40
	playse SE_PIN
	applymovement LOCALID_CERULEAN_SLOWBRO, Common_Movement_QuestionMark
	waitmovement 0
	delay 30
	call_if_eq VAR_0x8008, 0, CeruleanCity_EventScript_SlowbroFailed1
	call_if_eq VAR_0x8008, 1, CeruleanCity_EventScript_SlowbroFailed2
	call_if_eq VAR_0x8008, 2, CeruleanCity_EventScript_SlowbroFailed3
	release
	end

CeruleanCity_EventScript_SlowbroCommand1::
	message CeruleanCity_Text_SlowbroUseSonicboom
	return

CeruleanCity_EventScript_SlowbroCommand2::
	message CeruleanCity_Text_SlowbroPunch
	return

CeruleanCity_EventScript_SlowbroCommand3::
	message CeruleanCity_Text_SlowbroWithdraw
	return

CeruleanCity_EventScript_SlowbroFailed1::
	msgbox CeruleanCity_Text_SlowbroPayAttention
	return

CeruleanCity_EventScript_SlowbroFailed2::
	msgbox CeruleanCity_Text_NoYouBlewItAgain
	return

CeruleanCity_EventScript_SlowbroFailed3::
	msgbox CeruleanCity_Text_HardToControlMonsObedience
	return

CeruleanCity_EventScript_Slowbro::
	lock
	random 4
	copyvar VAR_0x8008, VAR_RESULT
	call_if_eq VAR_0x8008, 0, CeruleanCity_EventScript_SlowbroText1
	call_if_eq VAR_0x8008, 1, CeruleanCity_EventScript_SlowbroText2
	call_if_eq VAR_0x8008, 2, CeruleanCity_EventScript_SlowbroText3
	call_if_eq VAR_0x8008, 3, CeruleanCity_EventScript_SlowbroText4
	release
	end

CeruleanCity_EventScript_SlowbroText1::
	msgbox CeruleanCity_Text_SlowbroTookSnooze
	return

CeruleanCity_EventScript_SlowbroText2::
	msgbox CeruleanCity_Text_SlowbroLoafingAround
	return

CeruleanCity_EventScript_SlowbroText3::
	msgbox CeruleanCity_Text_SlowbroTurnedAway
	return

CeruleanCity_EventScript_SlowbroText4::
	msgbox CeruleanCity_Text_SlowbroIgnoredOrders
	return

CeruleanCity_EventScript_CitySign::
	msgbox CeruleanCity_Text_CitySign, MSGBOX_SIGN
	end

CeruleanCity_EventScript_TrainerTips::
	msgbox CeruleanCity_Text_TrainerTipsHeldItems, MSGBOX_SIGN
	end

CeruleanCity_EventScript_BikeShopSign::
	msgbox CeruleanCity_Text_BikeShopSign, MSGBOX_SIGN
	end

CeruleanCity_EventScript_GymSign::
	lockall
	famechecker FAMECHECKER_MISTY, 0
	msgbox CeruleanCity_Text_GymSign
	releaseall
	end

CeruleanCity_Text_RivalIntro::
	.string "{RIVAL}: E aí, {PLAYER}!\p"
	.string "Ainda tá se arrastando por aqui?\p"
	.string "Eu tô indo muito bem! Peguei um monte\n"
	.string "de Pokémon fortes e espertos!\p"
	.string "Deixa eu ver o que você pegou,\n"
	.string "{PLAYER}!$"

CeruleanCity_Text_RivalDefeat::
	.string "Ei! Pega leve! Você já ganhou!$"

CeruleanCity_Text_RivalPostBattle::
	.string "{RIVAL}: Adivinha só!\p"
	.string "Fui à casa do Bill e vi os Pokémon\n"
	.string "raros dele.\p"
	.string "Ganhei um monte de páginas na\n"
	.string "Pokédex!\p"
	.string "O Bill é famoso no mundo todo por\n"
	.string "entender de Pokémon.\p"
	.string "Foi ele também que inventou o sistema\n"
	.string "de guardar Pokémon no PC.\p"
	.string "Já que você usa o sistema dele, devia\n"
	.string "ir lá agradecer.\p"
	.string "Tô indo nessa! Até mais!$"

CeruleanCity_Text_OhRightLittlePresentAsFavor::
	.string "Ah, é mesmo.\p"
	.string "Tô com pena de você. Sério. Você tá\n"
	.string "sempre ficando pra trás.\p"
	.string "Toma, vou te dar um presente pra\n"
	.string "ajudar.$"

CeruleanCity_Text_ExplainFameCheckerSmellYa::
	.string "Isso é perfeito pra alguém fofoqueiro\n"
	.string "como você.\p"
	.string "Não preciso disso, porque nem ligo\n"
	.string "pros outros.\p"
	.string "Agora eu vou mesmo. Até!$"

CeruleanCity_Text_GruntIntro::
	.string "Ei! Fora daqui! O quintal não é seu!\p"
	.string "…Hã? Eu?\p"
	.string "Só tava passando! Não acredita em\n"
	.string "mim?{PLAY_BGM}{MUS_RG_ENCOUNTER_ROCKET}$"

CeruleanCity_Text_GruntDefeat::
	.string "RECRUTA: Para! Eu desisto! Vou embora\n"
	.string "sem fazer barulho!$"

CeruleanCity_Text_OkayIllReturnStolenTM::
	.string "…Tá bom. Vou devolver a TM que roubei.$"

CeruleanCity_Text_RecoveredTM28FromGrunt::
	.string "{PLAYER} recuperou a TM28 do recruta\n"
	.string "da Equipe Rocket.$"

CeruleanCity_Text_BetterGetMovingBye::
	.string "Melhor eu ir andando! Tchau!$"

CeruleanCity_Text_MakeRoomForThisCantRun::
	.string "Abre espaço aí! Só posso cair fora\n"
	.string "depois de te dar isso!$"

CeruleanCity_Text_TrainerLifeIsToughIsntIt::
	.string "Você também treina Pokémon?\p"
	.string "Pegar, batalhar… Dá trabalho, né?$"

CeruleanCity_Text_YouCanCutDownSmallTrees::
	.string "Sabia que Cut corta árvores\n"
	.string "pequenas?\p"
	.string "Até aquela na frente da loja dá pra\n"
	.string "cortar.\p"
	.string "Mas acho que também dá pra dar a\n"
	.string "volta.$"

CeruleanCity_Text_IfSlowbroWasntThereCouldCutTree::
	.string "Se o Slowbro saísse daí, dava pra\n"
	.string "cortar a árvore com Cut e passar pro\l"
	.string "outro lado.\p"
	.string "Mas acho que também dá pra dar a\n"
	.string "volta.$"

CeruleanCity_Text_PokemonEncyclopediaAmusing::
	.string "Tá fazendo uma enciclopédia de\n"
	.string "Pokémon? Que interessante.$"

CeruleanCity_Text_PeopleHereWereRobbed::
	.string "Roubaram os moradores daqui.\p"
	.string "É claro que foi a Equipe Rocket!\p"
	.string "Até a polícia tem dificuldade pra lidar\n"
	.string "com eles!$"

CeruleanCity_Text_SlowbroUseSonicboom::
	.string "Certo! Slowbro! Use Sonic Boom!$"

CeruleanCity_Text_SlowbroPayAttention::
	.string "Vamos, Slowbro! Presta atenção!$"

CeruleanCity_Text_SlowbroPunch::
	.string "Slowbro, dá um soco!$"

CeruleanCity_Text_NoYouBlewItAgain::
	.string "Não! Errou de novo!$"

CeruleanCity_Text_SlowbroWithdraw::
	.string "Slowbro, use Withdraw!$"

CeruleanCity_Text_HardToControlMonsObedience::
	.string "Não! Tá errado! Como é difícil\n"
	.string "controlar um Pokémon!\p"
	.string "Pra fazer seus Pokémon obedecerem,\n"
	.string "você precisa saber treinar.$"

CeruleanCity_Text_SlowbroTookSnooze::
	.string "Slowbro tirou um cochilo…$"

CeruleanCity_Text_SlowbroLoafingAround::
	.string "Slowbro tá fazendo corpo mole…$"

CeruleanCity_Text_SlowbroTurnedAway::
	.string "Slowbro virou pro outro lado…$"

CeruleanCity_Text_SlowbroIgnoredOrders::
	.string "Slowbro ignorou a ordem…$"

CeruleanCity_Text_WantBrightRedBicycle::
	.string "Quero uma bicicleta bem vermelha.\p"
	.string "Vou guardar em casa pra não sujar.$"

CeruleanCity_Text_ThisIsCeruleanCave::
	.string "Esta é a Caverna de Cerulean.\p"
	.string "Lá dentro vivem Pokémon fortes\n"
	.string "demais.\p"
	.string "Só deixo entrar um treinador muito\n"
	.string "especial.\p"
	.string "Pra começar, você precisa ter vencido\n"
	.string "a Liga Pokémon.\p"
	.string "E ainda precisa ter feito algo de\n"
	.string "grande importância.$"

CeruleanCity_Text_CitySign::
	.string "CERULEAN CITY\n"
	.string "Cercada por uma aura azul misteriosa$"

CeruleanCity_Text_TrainerTipsHeldItems::
	.string "DICAS PARA TREINADORES\p"
	.string "Um Pokémon pode segurar um item.\p"
	.string "Ele pode até usar alguns itens\n"
	.string "durante a batalha.$"

CeruleanCity_Text_BikeShopSign::
	.string "Pedale na grama e nas cavernas!\n"
	.string "LOJA DE BICICLETAS$"

CeruleanCity_Text_GymSign::
	.string "GINÁSIO DE CERULEAN CITY\n"
	.string "LÍDER: MISTY\p"
	.string "A sereia que encara qualquer desafio!$"

