CeladonCity_Restaurant_Frlg_MapScripts::
	.byte 0

CeladonCity_Restaurant_EventScript_Chef::
	msgbox CeladonCity_Restaurant_Text_TakingBreakRightNow, MSGBOX_NPC
	end

CeladonCity_Restaurant_EventScript_Woman::
	msgbox CeladonCity_Restaurant_Text_OftenGoToDrugstore, MSGBOX_NPC
	end

CeladonCity_Restaurant_EventScript_CoinCaseMan::
	lock
	faceplayer
	goto_if_set FLAG_GOT_COIN_CASE, CeladonCity_Restaurant_EventScript_AlreadyGotCoinCase
	msgbox CeladonCity_Restaurant_Text_TakeThisImBusted
	checkitemspace ITEM_COIN_CASE
	goto_if_eq VAR_RESULT, FALSE, CeladonCity_Restaurant_EventScript_NoRoomForCoinCase
	giveitem_msg CeladonCity_Restaurant_Text_ReceivedCoinCaseFromMan, ITEM_COIN_CASE
	setflag FLAG_GOT_COIN_CASE
	release
	end

CeladonCity_Restaurant_EventScript_NoRoomForCoinCase::
	msgbox CeladonCity_Restaurant_Text_MakeRoomForThis
	release
	end

CeladonCity_Restaurant_EventScript_AlreadyGotCoinCase::
	msgbox CeladonCity_Restaurant_Text_ThoughtIdWinItBack
	release
	end

CeladonCity_Restaurant_EventScript_WorkerM::
	msgbox CeladonCity_Restaurant_Text_PsstBasementUnderGameCorner, MSGBOX_NPC
	end

CeladonCity_Restaurant_EventScript_FatMan::
	msgbox CeladonCity_Restaurant_Text_ManLostItAllAtSlots, MSGBOX_NPC
	end

CeladonCity_Restaurant_Text_TakingBreakRightNow::
	.string "Oi!\p"
	.string "Desculpa, agora estamos no intervalo.$"

CeladonCity_Restaurant_Text_OftenGoToDrugstore::
	.string "Meus Pokémon são fraquinhos, então\n"
	.string "eu sempre passo na farmácia.$"

CeladonCity_Restaurant_Text_PsstBasementUnderGameCorner::
	.string "Psiu! Ouvi dizer que tem um porão\n"
	.string "embaixo do cassino.$"

CeladonCity_Restaurant_Text_ManLostItAllAtSlots::
	.string "Nhac…\p"
	.string "O homem naquela mesa perdeu tudo nas\n"
	.string "máquinas.$"

CeladonCity_Restaurant_Text_TakeThisImBusted::
	.string "Pode rir! Tô sem um tostão!\p"
	.string "Nunca mais jogo nessas máquinas! Vou\n"
	.string "tomar jeito!\p"
	.string "Toma! Isso aqui já não serve pra mim.$"

CeladonCity_Restaurant_Text_ReceivedCoinCaseFromMan::
	.string "{PLAYER} recebeu uma Coin Case do\n"
	.string "homem.$"

CeladonCity_Restaurant_Text_MakeRoomForThis::
	.string "Abra espaço pra isso!$"

CeladonCity_Restaurant_Text_ThoughtIdWinItBack::
	.string "Eu sempre achava que ia conseguir\n"
	.string "recuperar o que perdi…$"

