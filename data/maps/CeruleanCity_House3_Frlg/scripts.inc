CeruleanCity_House3_Frlg_MapScripts::
	.byte 0

CeruleanCity_House3_EventScript_OldWoman::
	msgbox CeruleanCity_House3_Text_PleaseTradeWithMyHusband, MSGBOX_NPC
	end

CeruleanCity_House3_EventScript_Dontae::
	lock
	faceplayer
	setvar VAR_0x8008, INGAME_TRADE_JYNX
	call EventScript_GetInGameTradeSpeciesInfo
	goto_if_set FLAG_DID_ZYNX_TRADE, CeruleanCity_House3_EventScript_AlreadyTraded
	msgbox Trade_Text_DoYouHaveMonWouldYouTradeForMon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, CeruleanCity_House3_EventScript_DeclineTrade
	call EventScript_ChooseMonForInGameTrade
	goto_if_ge VAR_0x8004, PARTY_SIZE, CeruleanCity_House3_EventScript_DeclineTrade
	call EventScript_GetInGameTradeSpecies
	goto_if_ne VAR_RESULT, VAR_0x8009, CeruleanCity_House3_EventScript_NotRequestedMon
	call EventScript_DoInGameTrade
	msgbox Trade_Text_Thanks
	setflag FLAG_DID_ZYNX_TRADE
	release
	end

CeruleanCity_House3_EventScript_DeclineTrade::
	msgbox Trade_Text_WellIfYouDontWantTo
	release
	end

CeruleanCity_House3_EventScript_NotRequestedMon::
	bufferspeciesname STR_VAR_1, VAR_0x8009
	msgbox Trade_Text_ThisIsntMon
	release
	end

CeruleanCity_House3_EventScript_AlreadyTraded::
	msgbox Trade_Text_HasTradedMonGrownStronger
	release
	end

CeruleanCity_House3_Text_PleaseTradeWithMyHusband::
	.string "Meu marido gosta de trocar Pokémon.\p"
	.string "Você tá juntando Pokémon pra\n"
	.string "Pokédex, né?\p"
	.string "Será que pode fazer uma troca com\n"
	.string "ele?$"


CeruleanCity_House3_EventScript_BulbasaurGift::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_KANTO_BULBASAUR, KantoStarterGift_EventScript_AlreadyReceived
	msgbox CeruleanCity_House3_Text_OfferBulbasaur, MSGBOX_YESNO
	goto_if_ne VAR_RESULT, YES, KantoStarterGift_EventScript_End
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_BULBASAUR
	call KantoStarterGift_EventScript_Give
	setflag FLAG_RECEIVED_KANTO_BULBASAUR
	removeobject LOCALID_BULBASAUR_GIFT
	goto KantoStarterGift_EventScript_Received

CeruleanCity_House3_Text_OfferBulbasaur::
	.string "Cuido desse Bulbasaur desde que\n"
	.string "ele era bem pequenininho.\p"
	.string "Acho que chegou a hora de ele\n"
	.string "conhecer o mundo. Quer levá-lo?$"
