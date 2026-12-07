MeteorFalls_StevensCave_MapScripts::
	.byte 0

MeteorFalls_StevensCave_EventScript_Steven::
	lock
	goto_if_set FLAG_DEFEATED_METEOR_FALLS_STEVEN, MeteorFalls_StevensCave_EventScript_Defeated
	waitse
	playse SE_PIN
	applymovement LOCALID_METEOR_FALLS_STEVEN, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_METEOR_FALLS_STEVEN, Common_Movement_Delay48
	waitmovement 0
	applymovement LOCALID_METEOR_FALLS_STEVEN, Common_Movement_FacePlayer
	waitmovement 0
	msgbox MeteorFalls_StevensCave_Text_ShouldKnowHowGoodIAmExpectWorst, MSGBOX_DEFAULT
	trainerbattle_no_intro TRAINER_STEVEN, MeteorFalls_StevensCave_Text_StevenDefeat
	setflag FLAG_DEFEATED_METEOR_FALLS_STEVEN
	msgbox MeteorFalls_StevensCave_Text_MyPredictionCameTrue, MSGBOX_DEFAULT
	call MeteorFalls_StevensCave_EventScript_GiveReward
	release
	end

MeteorFalls_StevensCave_EventScript_Defeated::
	applymovement LOCALID_METEOR_FALLS_STEVEN, Common_Movement_FacePlayer
	waitmovement 0
	goto_if_unset FLAG_RECEIVED_STEVEN_GOLD_BOTTLE_CAP, MeteorFalls_StevensCave_EventScript_ClaimReward
	checkitem ITEM_EON_TICKET
	goto_if_eq VAR_RESULT, FALSE, MeteorFalls_StevensCave_EventScript_ClaimReward
	goto_if_unset FLAG_ENABLE_SHIP_SOUTHERN_ISLAND, MeteorFalls_StevensCave_EventScript_ClaimReward
	msgbox MeteorFalls_StevensCave_Text_MyPredictionCameTrue, MSGBOX_DEFAULT
	release
	end

MeteorFalls_StevensCave_EventScript_ClaimReward::
	call MeteorFalls_StevensCave_EventScript_GiveReward
	release
	end

MeteorFalls_StevensCave_EventScript_GiveReward::
	call_if_unset FLAG_RECEIVED_STEVEN_GOLD_BOTTLE_CAP, MeteorFalls_StevensCave_EventScript_GiveGoldBottleCap
	checkitem ITEM_EON_TICKET
	call_if_eq VAR_RESULT, FALSE, MeteorFalls_StevensCave_EventScript_GiveEonTicket
	checkitem ITEM_EON_TICKET
	goto_if_eq VAR_RESULT, FALSE, MeteorFalls_StevensCave_EventScript_RewardBagFull
	setflag FLAG_ENABLE_SHIP_SOUTHERN_ISLAND
	goto_if_unset FLAG_RECEIVED_STEVEN_GOLD_BOTTLE_CAP, MeteorFalls_StevensCave_EventScript_RewardBagFull
	return

MeteorFalls_StevensCave_EventScript_GiveGoldBottleCap:
	msgbox MeteorFalls_StevensCave_Text_Reward, MSGBOX_DEFAULT
	giveitem ITEM_GOLD_BOTTLE_CAP
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_NopReturn
	setflag FLAG_RECEIVED_STEVEN_GOLD_BOTTLE_CAP
	return

MeteorFalls_StevensCave_EventScript_GiveEonTicket:
	giveitem ITEM_EON_TICKET
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_NopReturn
	msgbox MeteorFalls_StevensCave_Text_EonTicket, MSGBOX_DEFAULT
	return

MeteorFalls_StevensCave_EventScript_RewardBagFull::
	msgbox MeteorFalls_StevensCave_Text_RewardBagFull, MSGBOX_DEFAULT
	return

MeteorFalls_StevensCave_Text_ShouldKnowHowGoodIAmExpectWorst:
	.string "STEVEN: Nossa, {PLAYER}{KUN}. Me\n"
	.string "surpreende que tenha descoberto\l"
	.string "onde me encontrar.\p"
	.string "Você acha que eu sou só um maluco\n"
	.string "por pedras? Não pode ser.\p"
	.string "Batalhamos lado a lado no centro\n"
	.string "espacial de Sootopolis. Você sabe\l"
	.string "do que sou capaz.\p"
	.string "Então, {PLAYER}{KUN}, se veio me\n"
	.string "desafiar pra valer, prepare-se pra\l"
	.string "dar tudo de si!$"

MeteorFalls_StevensCave_Text_StevenDefeat:
	.string "Você... Não imaginava que tinha\n"
	.string "ficado tão forte...$"

MeteorFalls_StevensCave_Text_MyPredictionCameTrue:
	.string "STEVEN: Desde nosso primeiro\n"
	.string "encontro na Granite Cave, em\l"
	.string "Dewford, eu já sentia isso.\p"
	.string "Achei que você um dia chegaria ao\n"
	.string "posto de campeão.\p"
	.string "Minhas previsões costumam dar\n"
	.string "certo.\p"
	.string "E agora, pra onde você vai?\p"
	.string "...\p"
	.string "Fufufu, nem eu consigo dizer.$"

MeteorFalls_StevensCave_Text_Reward:
	.string "STEVEN: Quero que fique com isto.\n"
	.string "Você merece.$"

MeteorFalls_StevensCave_Text_RewardBagFull:
	.string "Sua Bolsa está cheia. Abra espaço\n"
	.string "e volte pra buscar seu prêmio.$"

MeteorFalls_StevensCave_Text_EonTicket:
	.string "STEVEN: Mostre esse bilhete no\n"
	.string "porto de Lilycove. O navio leva\l"
	.string "você à Ilha do Sul.$"

