Route24_Frlg_MapScripts::
	.byte 0

Route24_EventScript_Rocket::
	lock
	faceplayer
	goto_if_eq VAR_MAP_SCENE_ROUTE24, 1, Route24_EventScript_RocketPostBattle
	msgbox Route24_Text_JustEarnedFabulousPrize
	checkitemspace ITEM_NUGGET
	goto_if_eq VAR_RESULT, FALSE, Route24_EventScript_NoRoomForNugget
	call Route24_EventScript_BattleRocket
	release
	end

Route24_EventScript_NoRoomForNugget::
	msgbox Route24_Text_YouDontHaveAnyRoom
	release
	end

Route24_EventScript_RocketPostBattle::
	msgbox Route24_Text_YoudBecomeTopRocketLeader
	release
	end

Route24_EventScript_RocketTriggerLeft::
	lockall
	setvar VAR_TEMP_1, 0
	goto Route24_EventScript_RocketTrigger
	end

Route24_EventScript_RocketTriggerRight::
	lockall
	setvar VAR_TEMP_1, 1
	goto Route24_EventScript_RocketTrigger
	end

Route24_EventScript_RocketTrigger::
	textcolor NPC_TEXT_COLOR_MALE
	call_if_eq VAR_TEMP_1, 0, Route24_EventScript_RocketApproachPlayer
	call_if_eq VAR_TEMP_1, 1, Route24_EventScript_RocketMotionToPlayer
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	msgbox Route24_Text_JustEarnedFabulousPrize
	checkitemspace ITEM_NUGGET
	goto_if_eq VAR_RESULT, FALSE, Route24_EventScript_NoRoomForNuggetTrigger
	call Route24_EventScript_BattleRocket
	releaseall
	end

Route24_EventScript_BattleRocket::
	giveitem_msg Route24_Text_ReceivedNuggetFromMysteryTrainer, ITEM_NUGGET
	message Route24_Text_JoinTeamRocket
	waitmessage
	playbgm MUS_RG_ENCOUNTER_ROCKET, 0
	waitbuttonpress
	setvar VAR_LAST_TALKED, LOCALID_ROUTE24_ROCKET
	trainerbattle_no_intro TRAINER_TEAM_ROCKET_GRUNT_6, Route24_Text_RocketDefeat
	msgbox Route24_Text_YoudBecomeTopRocketLeader
	setvar VAR_MAP_SCENE_ROUTE24, 1
	return

Route24_EventScript_RocketApproachPlayer::
	applymovement LOCALID_ROUTE24_ROCKET, Route24_Movement_RocketApproachPlayer
	waitmovement 0
	return

Route24_EventScript_RocketMotionToPlayer::
	applymovement LOCALID_ROUTE24_ROCKET, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	return

Route24_EventScript_NoRoomForNuggetTrigger::
	msgbox Route24_Text_YouDontHaveAnyRoom
	closemessage
	applymovement LOCALID_PLAYER, Route24_Movement_WalkDown
	waitmovement 0
	call_if_eq VAR_TEMP_1, 0, Route24_EventScript_RocketWalkBackToPos
	release
	end

Route24_EventScript_RocketWalkBackToPos::
	applymovement LOCALID_ROUTE24_ROCKET, Route24_Movement_RocketWalkBackToPos
	waitmovement 0
	return

Route24_Movement_RocketApproachPlayer::
	walk_left
	step_end

Route24_Movement_RocketWalkBackToPos::
	walk_right
	walk_in_place_faster_left
	step_end

Route24_Movement_WalkDown::
	walk_down
	step_end

Route24_Text_JustEarnedFabulousPrize::
	.string "Parabéns! Você venceu os cinco\n"
	.string "treinadores do desafio!\p"
	.string "Acabou de ganhar um prêmio incrível!$"

Route24_Text_ReceivedNuggetFromMysteryTrainer::
	.string "{PLAYER} recebeu um Nugget do\n"
	.string "treinador misterioso!$"

Route24_Text_YouDontHaveAnyRoom::
	.string "Você tá sem espaço!$"

Route24_Text_JoinTeamRocket::
	.string "Aliás, que tal entrar pra Equipe\n"
	.string "Rocket?\p"
	.string "Somos criminosos profissionais que\n"
	.string "usam Pokémon!\p"
	.string "Quer entrar?\p"
	.string "Tem certeza?\p"
	.string "Bora, venha com a gente!\p"
	.string "Tô mandando você entrar!\p"
	.string "…Certo, vou ter que te convencer!\p"
	.string "Vou fazer uma proposta que você não\n"
	.string "pode recusar!$"

Route24_Text_RocketDefeat::
	.string "Argh! Você manda bem!$"

Route24_Text_YoudBecomeTopRocketLeader::
	.string "Com seu talento, podia virar um dos\n"
	.string "chefes da Equipe Rocket.\p"
	.string "Vamos, pense na oportunidade! Não\n"
	.string "desperdice essa chance.$"

Route24_Text_ShaneIntro::
	.string "Vi o que fez lá da grama!$"

Route24_Text_ShaneDefeat::
	.string "Pensei que não!$"

Route24_Text_ShanePostBattle::
	.string "Me escondi porque o pessoal da ponte\n"
	.string "me assustou.$"

Route24_Text_EthanIntro::
	.string "Beleza! Sou o número 5! Vou te\n"
	.string "esmagar!$"

Route24_Text_EthanDefeat::
	.string "Nossa! Foi demais!$"

Route24_Text_EthanPostBattle::
	.string "Fiz o que pude. Não me arrependo!$"

Route24_Text_ReliIntro::
	.string "Sou o número 4! Já cansou?$"

Route24_Text_ReliDefeat::
	.string "Eu também perdi!$"

Route24_Text_ReliPostBattle::
	.string "Fiz o que pude. Não me arrependo!$"

Route24_Text_TimmyIntro::
	.string "Chegou o número 3! Comigo não vai ser\n"
	.string "fácil!$"

Route24_Text_TimmyDefeat::
	.string "Ai! Fui esmagado!$"

Route24_Text_TimmyPostBattle::
	.string "Fiz o que pude. Não me arrependo!$"

Route24_Text_AliIntro::
	.string "Sou o segundo! Agora é sério!$"

Route24_Text_AliDefeat::
	.string "Como eu pude perder?$"

Route24_Text_AliPostBattle::
	.string "Fiz o que pude. Não me arrependo!$"

Route24_Text_CaleIntro::
	.string "Chamam esta de Ponte Nugget!\p"
	.string "Vença nós cinco e ganhe um prêmio\n"
	.string "incrível!\p"
	.string "Acha que consegue?$"

Route24_Text_CaleDefeat::
	.string "Uau! Muito bom!$"

Route24_Text_CalePostBattle::
	.string "Fiz o que pude. Não me arrependo!$"

Route24_EventScript_CharmanderGift::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_KANTO_CHARMANDER, KantoStarterGift_EventScript_AlreadyReceived
	msgbox Route24_Text_OfferCharmander, MSGBOX_YESNO
	goto_if_ne VAR_RESULT, YES, KantoStarterGift_EventScript_End
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_CHARMANDER
	call KantoStarterGift_EventScript_Give
	setflag FLAG_RECEIVED_KANTO_CHARMANDER
	removeobject LOCALID_CHARMANDER_GIFT
	goto KantoStarterGift_EventScript_Received

Route24_Text_OfferCharmander::
	.string "Esse Charmander tem energia de sobra!\p"
	.string "Ele vai adorar viajar com você.\n"
	.string "Quer levá-lo?$"
