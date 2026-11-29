Route124_GoldsmithHouse_MapScripts::
	.byte 0

Route124_GoldsmithHouse_EventScript_Goldsmith::
	lock
	faceplayer
	checkitem ITEM_BIG_NUGGET
	goto_if_eq VAR_RESULT, FALSE, Route124_GoldsmithHouse_CheckNugget
	checkitem ITEM_NUGGET
	goto_if_eq VAR_RESULT, FALSE, Route124_GoldsmithHouse_BuyBigNugget
	message Route124_GoldsmithHouse_Text_Choose
	waitmessage
	dynmultichoice 15, 0, FALSE, 3, 0, DYN_MULTICHOICE_CB_NONE, Route124_GoldsmithHouse_Text_MenuNugget, Route124_GoldsmithHouse_Text_MenuBigNugget, gText_Exit
	switch VAR_RESULT
	case 0, Route124_GoldsmithHouse_BuyNugget
	case 1, Route124_GoldsmithHouse_BuyBigNugget
	goto Route124_GoldsmithHouse_End

Route124_GoldsmithHouse_CheckNugget:
	checkitem ITEM_NUGGET
	goto_if_eq VAR_RESULT, FALSE, Route124_GoldsmithHouse_NoNugget

Route124_GoldsmithHouse_BuyNugget:
	msgbox Route124_GoldsmithHouse_Text_Offer, MSGBOX_YESNO
	goto_if_ne VAR_RESULT, YES, Route124_GoldsmithHouse_End
	checkmoney (MAX_MONEY - NUGGET_EXCHANGE_VALUE + 1)
	goto_if_eq VAR_RESULT, TRUE, Route124_GoldsmithHouse_WalletFull
	removeitem ITEM_NUGGET
	goto_if_eq VAR_RESULT, FALSE, Route124_GoldsmithHouse_NoNugget
	addmoney NUGGET_EXCHANGE_VALUE
	goto Route124_GoldsmithHouse_Sold

Route124_GoldsmithHouse_BuyBigNugget:
	msgbox Route124_GoldsmithHouse_Text_OfferBigNugget, MSGBOX_YESNO
	goto_if_ne VAR_RESULT, YES, Route124_GoldsmithHouse_End
	checkmoney (MAX_MONEY - BIG_NUGGET_EXCHANGE_VALUE + 1)
	goto_if_eq VAR_RESULT, TRUE, Route124_GoldsmithHouse_WalletFull
	removeitem ITEM_BIG_NUGGET
	goto_if_eq VAR_RESULT, FALSE, Route124_GoldsmithHouse_NoNugget
	addmoney BIG_NUGGET_EXCHANGE_VALUE

Route124_GoldsmithHouse_Sold:
	playse SE_SHOP
	msgbox Route124_GoldsmithHouse_Text_Sold, MSGBOX_DEFAULT
	goto Route124_GoldsmithHouse_End

Route124_GoldsmithHouse_NoNugget:
	msgbox Route124_GoldsmithHouse_Text_NoNugget, MSGBOX_DEFAULT
	goto Route124_GoldsmithHouse_End

Route124_GoldsmithHouse_WalletFull:
	msgbox Route124_GoldsmithHouse_Text_WalletFull, MSGBOX_DEFAULT

Route124_GoldsmithHouse_End:
	release
	end

Route124_GoldsmithHouse_Text_Offer:
	.string "Sou ourives. Pago ¥10.000 por um\n"
	.string "Nugget. Quer vender?$"

Route124_GoldsmithHouse_Text_OfferBigNugget:
	.string "Pago ¥20.000 por um Big Nugget.\n"
	.string "Quer vender?$"

Route124_GoldsmithHouse_Text_Choose:
	.string "Qual você quer vender?$"

Route124_GoldsmithHouse_Text_MenuNugget:
	.string "Nugget$"

Route124_GoldsmithHouse_Text_MenuBigNugget:
	.string "Big Nugget$"

Route124_GoldsmithHouse_Text_Sold:
	.string "Aqui está seu pagamento. Valeu!$"

Route124_GoldsmithHouse_Text_NoNugget:
	.string "Pago ¥10.000 por um Nugget e\n"
	.string "¥20.000 por um Big Nugget.$"

Route124_GoldsmithHouse_Text_WalletFull:
	.string "Sua carteira ta quase cheia. Volta\n"
	.string "quando tiver espaço pra receber\l"
	.string "tudo.$"
