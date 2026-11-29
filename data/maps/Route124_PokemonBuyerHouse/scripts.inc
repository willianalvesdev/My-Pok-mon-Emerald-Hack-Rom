Route124_PokemonBuyerHouse_MapScripts::
	.byte 0

Route124_PokemonBuyerHouse_EventScript_Sign::
	msgbox Route124_PokemonBuyerHouse_Text_Sign, MSGBOX_SIGN
	end

Route124_PokemonBuyerHouse_EventScript_Buyer::
	lock
	faceplayer
	specialvar VAR_RESULT, CalculatePlayerPartyCount
	goto_if_eq VAR_RESULT, 0, Route124_PokemonBuyerHouse_Invalid
	msgbox Route124_PokemonBuyerHouse_Text_Offer, MSGBOX_YESNO
	goto_if_ne VAR_RESULT, YES, Route124_PokemonBuyerHouse_End
	special ChoosePartyMon
	goto_if_ge VAR_0x8004, PARTY_SIZE, Route124_PokemonBuyerHouse_End
	setvar VAR_0x8005, FALSE
	callnative Script_TrySellPartyMon, requests_effects=1
	goto_if_ne VAR_RESULT, MON_DONATION_OK, Route124_PokemonBuyerHouse_Refuse
	bufferpartymonnick STR_VAR_1, VAR_0x8004
	msgbox Route124_PokemonBuyerHouse_Text_Confirm, MSGBOX_YESNO
	goto_if_ne VAR_RESULT, YES, Route124_PokemonBuyerHouse_End
	setvar VAR_0x8005, TRUE
	callnative Script_TrySellPartyMon, requests_effects=1
	goto_if_ne VAR_RESULT, MON_DONATION_OK, Route124_PokemonBuyerHouse_Refuse
	playse SE_SHOP
	goto_if_ne VAR_0x8006, FALSE, Route124_PokemonBuyerHouse_PaidInGold
	msgbox Route124_PokemonBuyerHouse_Text_PaidCash, MSGBOX_DEFAULT
	goto Route124_PokemonBuyerHouse_End

Route124_PokemonBuyerHouse_PaidInGold:
	msgbox Route124_PokemonBuyerHouse_Text_PaidGold, MSGBOX_DEFAULT
	goto Route124_PokemonBuyerHouse_End

Route124_PokemonBuyerHouse_Refuse:
	switch VAR_RESULT
	case MON_DONATION_HAS_ITEM, Route124_PokemonBuyerHouse_HasItem
	case MON_DONATION_NEEDS_PARTNER, Route124_PokemonBuyerHouse_NeedsPartner
	case MON_DONATION_BAG_FULL, Route124_PokemonBuyerHouse_BagFull
	case MON_SALE_WALLET_FULL, Route124_PokemonBuyerHouse_WalletFull

Route124_PokemonBuyerHouse_Invalid:
	msgbox Route124_PokemonBuyerHouse_Text_Invalid, MSGBOX_DEFAULT
	goto Route124_PokemonBuyerHouse_End

Route124_PokemonBuyerHouse_HasItem:
	msgbox Route124_PokemonBuyerHouse_Text_HasItem, MSGBOX_DEFAULT
	goto Route124_PokemonBuyerHouse_End

Route124_PokemonBuyerHouse_NeedsPartner:
	msgbox Route124_PokemonBuyerHouse_Text_NeedsPartner, MSGBOX_DEFAULT
	goto Route124_PokemonBuyerHouse_End

Route124_PokemonBuyerHouse_BagFull:
	msgbox Route124_PokemonBuyerHouse_Text_BagFull, MSGBOX_DEFAULT
	goto Route124_PokemonBuyerHouse_End

Route124_PokemonBuyerHouse_WalletFull:
	msgbox Route124_PokemonBuyerHouse_Text_WalletFull, MSGBOX_DEFAULT

Route124_PokemonBuyerHouse_End:
	release
	end

Route124_PokemonBuyerHouse_Text_Sign:
	.string "Comprador de Pokémon$"

Route124_PokemonBuyerHouse_Text_Offer:
	.string "Compro Pokémon. Se o dinheiro\n"
	.string "não couber todo na carteira,\l"
	.string "pago parte em ouro.\p"
	.string "Quer escolher um do seu time?$"

Route124_PokemonBuyerHouse_Text_Confirm:
	.string "Pago ¥{STR_VAR_2} por {STR_VAR_1}.\p"
	.string "Quer vender? Depois da venda,\n"
	.string "ele fica comigo.$"

Route124_PokemonBuyerHouse_Text_PaidCash:
	.string "Pronto! Aqui estão seus ¥{STR_VAR_1}.$"

Route124_PokemonBuyerHouse_Text_PaidGold:
	.string "Seu pagamento ficou assim:\n"
	.string "¥{STR_VAR_1} em dinheiro\l"
	.string "Big Nugget ×{STR_VAR_2}\l"
	.string "Nugget ×{STR_VAR_3}.$"

Route124_PokemonBuyerHouse_Text_Invalid:
	.string "Só compro Pokémon do seu time.\n"
	.string "Ovos não valem.$"

Route124_PokemonBuyerHouse_Text_HasItem:
	.string "Tira o item que ele está\n"
	.string "segurando antes de vender.$"

Route124_PokemonBuyerHouse_Text_NeedsPartner:
	.string "Deixa no time outro Pokémon\n"
	.string "que possa batalhar.$"

Route124_PokemonBuyerHouse_Text_BagFull:
	.string "Libera espaço na Bolsa pra\n"
	.string "receber o ouro.$"

Route124_PokemonBuyerHouse_Text_WalletFull:
	.string "Ainda falta espaço na carteira\n"
	.string "pra pagar a parte em dinheiro.$"
