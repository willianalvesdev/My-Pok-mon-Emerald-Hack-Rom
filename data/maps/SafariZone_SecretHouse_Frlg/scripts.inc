SafariZone_SecretHouse_Frlg_MapScripts::
	.byte 0

SafariZone_SecretHouse_EventScript_Attendant::
	lock
	faceplayer
	goto_if_set FLAG_GOT_HM03, SafariZone_SecretHouse_EventScript_ExplainSurf
	msgbox SafariZone_SecretHouse_Text_CongratsYouveWon
	checkitemspace ITEM_HM03
	goto_if_eq VAR_RESULT, FALSE, SafariZone_SecretHouse_EventScript_NoRoomForHM03
	giveitem_msg SafariZone_SecretHouse_Text_ReceivedHM03FromAttendant, ITEM_HM03
	msgbox SafariZone_SecretHouse_Text_ExplainSurf
	setflag FLAG_GOT_HM03
	release
	end

SafariZone_SecretHouse_EventScript_NoRoomForHM03::
	msgbox SafariZone_SecretHouse_Text_DontHaveRoomForPrize
	release
	end

SafariZone_SecretHouse_EventScript_ExplainSurf::
	msgbox SafariZone_SecretHouse_Text_ExplainSurf
	release
	end

SafariZone_SecretHouse_Text_CongratsYouveWon::
	.string "Ah! Finalmente!\p"
	.string "Você é a primeira pessoa a chegar à\n"
	.string "casa secreta!\p"
	.string "Criei um desafio pra nossa\n"
	.string "inauguração.\p"
	.string "Já tava com medo de ninguém ganhar o\n"
	.string "prêmio.\p"
	.string "Parabéns! Você ganhou!$"

SafariZone_SecretHouse_Text_ReceivedHM03FromAttendant::
	.string "{PLAYER} recebeu a HM03 do atendente!$"

SafariZone_SecretHouse_Text_ExplainSurf::
	.string "A HM03 ensina Surf.\p"
	.string "Com ele, os Pokémon podem levar você\n"
	.string "pela água.\p"
	.string "Dá pra usar a mesma HM várias vezes.\p"
	.string "Que sorte ganhar esse prêmio\n"
	.string "incrível!$"

SafariZone_SecretHouse_Text_DontHaveRoomForPrize::
	.string "Você não tem espaço pra este prêmio!$"

