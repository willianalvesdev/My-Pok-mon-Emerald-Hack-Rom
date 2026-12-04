FuchsiaCity_WardensHouse_Frlg_MapScripts::
	.byte 0

FuchsiaCity_WardensHouse_EventScript_Warden::
	lock
	faceplayer
	goto_if_set FLAG_GOT_HM04, FuchsiaCity_WardensHouse_EventScript_ExplainStrength
	goto_if_set FLAG_HIDE_SAFARI_ZONE_WEST_GOLD_TEETH, FuchsiaCity_WardensHouse_EventScript_GiveGoldTeeth
	msgbox FuchsiaCity_WardensHouse_Text_HifFuffHefifoo, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, FuchsiaCity_WardensHouse_EventScript_WardenYes
	call_if_eq VAR_RESULT, NO, FuchsiaCity_WardensHouse_EventScript_WardenNo
	release
	end

FuchsiaCity_WardensHouse_EventScript_GiveGoldTeeth::
	textcolor NPC_TEXT_COLOR_NEUTRAL
	playfanfare MUS_OBTAIN_TMHM
	message FuchsiaCity_WardensHouse_Text_GaveGoldTeethToWarden
	waitmessage
	waitfanfare
	msgbox FuchsiaCity_WardensHouse_Text_WardenPoppedInHisTeeth
	call EventScript_RestorePrevTextColor
	checkplayergender
	call_if_eq VAR_RESULT, MALE, FuchsiaCity_WardensHouse_EventScript_WardenThanksMale
	call_if_eq VAR_RESULT, FEMALE, FuchsiaCity_WardensHouse_EventScript_WardenThanksFemale
	giveitem_msg FuchsiaCity_WardensHouse_Text_ReceivedHM04FromWarden, ITEM_HM04
	setflag FLAG_GOT_HM04
	removeitem ITEM_GOLD_TEETH
	release
	end

FuchsiaCity_WardensHouse_EventScript_WardenThanksMale::
	msgbox FuchsiaCity_WardensHouse_Text_ThanksSonGiveYouSomething
	return

FuchsiaCity_WardensHouse_EventScript_WardenThanksFemale::
	msgbox FuchsiaCity_WardensHouse_Text_ThanksLassieGiveYouSomething
	return

FuchsiaCity_WardensHouse_EventScript_WardenYes::
	msgbox FuchsiaCity_WardensHouse_Text_AhHowheeHoHoo
	return

FuchsiaCity_WardensHouse_EventScript_WardenNo::
	msgbox FuchsiaCity_WardensHouse_Text_HeOhayHeHaHoo
	return

FuchsiaCity_WardensHouse_EventScript_ExplainStrength::
	msgbox FuchsiaCity_WardensHouse_Text_ExplainStrength
	release
	end

FuchsiaCity_WardensHouse_EventScript_DisplaySign1::
	msgbox FuchsiaCity_WardensHouse_Text_MonPhotosFossilsOnDisplay, MSGBOX_SIGN
	end

FuchsiaCity_WardensHouse_EventScript_DisplaySign2::
	msgbox FuchsiaCity_WardensHouse_Text_OldMonMerchandiseOnDisplay, MSGBOX_SIGN
	end

FuchsiaCity_WardensHouse_Text_HifFuffHefifoo::
	.string "GUARDA: Me afhuda, pofavô!\p"
	.string "Pehdi os dente no Safáhi. Traz pá mim!$"

FuchsiaCity_WardensHouse_Text_AhHowheeHoHoo::
	.string "Eu contu com vofê! É no Safáhi!$"

FuchsiaCity_WardensHouse_Text_HeOhayHeHaHoo::
	.string "Hã? Pofe sê que é iço que eu pehdi!$"

FuchsiaCity_WardensHouse_Text_GaveGoldTeethToWarden::
	.string "{PLAYER} entregou os Gold Teeth ao\n"
	.string "guarda.$"

FuchsiaCity_WardensHouse_Text_WardenPoppedInHisTeeth::
	.string "O guarda colocou os dentes!$"

FuchsiaCity_WardensHouse_Text_ThanksSonGiveYouSomething::
	.string "GUARDA: Valeu, rapaz! Você me salvou!\p"
	.string "Ninguém entendia uma palavra do que\n"
	.string "eu dizia!\p"
	.string "Tava com tanta vergonha que nem\n"
	.string "aparecia no escritório.\p"
	.string "Deixa eu te dar algo pelo trabalho.$"

FuchsiaCity_WardensHouse_Text_ThanksLassieGiveYouSomething::
	.string "GUARDA: Valeu, moça! Você me salvou!\p"
	.string "Ninguém entendia uma palavra do que\n"
	.string "eu dizia!\p"
	.string "Tava com tanta vergonha que nem\n"
	.string "aparecia no escritório.\p"
	.string "Deixa eu te dar algo pelo trabalho.$"

FuchsiaCity_WardensHouse_Text_ReceivedHM04FromWarden::
	.string "{PLAYER} recebeu a HM04 do guarda.$"

FuchsiaCity_WardensHouse_Text_ExplainStrength::
	.string "GUARDA: A HM04 ensina Strength.\p"
	.string "Com ela, seu Pokémon pode empurrar\n"
	.string "pedras grandes fora de batalha.\p"
	.string "Ah, você achou a casa secreta na Zona\n"
	.string "Safári?$"

@ Unused
FuchsiaCity_WardensHouse_Text_YouHaveTooMuchStuff::
	.string "なんや　にもつ\n"
	.string "いっぱいやんけ！$"

FuchsiaCity_WardensHouse_Text_MonPhotosFossilsOnDisplay::
	.string "Fotos e fósseis de Pokémon em\n"
	.string "exposição.$"

FuchsiaCity_WardensHouse_Text_OldMonMerchandiseOnDisplay::
	.string "Produtos antigos de Pokémon em\n"
	.string "exposição.$"

