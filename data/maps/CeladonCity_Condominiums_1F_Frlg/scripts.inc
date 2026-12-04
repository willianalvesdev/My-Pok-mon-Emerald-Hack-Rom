CeladonCity_Condominiums_1F_Frlg_MapScripts::
	.byte 0

CeladonCity_Condominiums_1F_EventScript_TeaWoman::
	lock
	faceplayer
	goto_if_set FLAG_TALKED_TO_TEA_LADY_AFTER_HOF, CeladonCity_Condominiums_1F_EventScript_TeaWomanAfterTea
	goto_if_set FLAG_SYS_GAME_CLEAR, CeladonCity_Condominiums_1F_EventScript_TeaWomanMentionDaisy
	goto_if_set FLAG_GOT_TEA, CeladonCity_Condominiums_1F_EventScript_TeaWomanAfterTea
	msgbox CeladonCity_Condominiums_1F_Text_TryThisDrinkInstead
	setflag FLAG_GOT_TEA
	giveitem ITEM_TEA
	goto_if_eq VAR_RESULT, FALSE, EventScript_BagIsFull
	msgbox CeladonCity_Condominiums_1F_Text_NothingBeatsThirstLikeTea
	release
	end

CeladonCity_Condominiums_1F_EventScript_TeaWomanAfterTea::
	msgbox CeladonCity_Condominiums_1F_Text_MyDearMonsKeepMeCompany
	release
	end

CeladonCity_Condominiums_1F_EventScript_TeaWomanMentionDaisy::
	famechecker FAMECHECKER_DAISY, 4
	setflag FLAG_TALKED_TO_TEA_LADY_AFTER_HOF
	msgbox CeladonCity_Condominiums_1F_Text_DaisyComesToBuyTea
	release
	end

CeladonCity_Condominiums_1F_EventScript_Meowth::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_MEOWTH, CRY_MODE_NORMAL
	msgbox CeladonCity_Condominiums_1F_Text_Meowth
	waitmoncry
	release
	end

CeladonCity_Condominiums_1F_EventScript_Clefairy::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_CLEFAIRY, CRY_MODE_NORMAL
	msgbox CeladonCity_Condominiums_1F_Text_Clefairy
	waitmoncry
	release
	end

CeladonCity_Condominiums_1F_EventScript_Nidoran::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_NIDORAN_F, CRY_MODE_NORMAL
	msgbox CeladonCity_Condominiums_1F_Text_Nidoran
	waitmoncry
	release
	end

CeladonCity_Condominiums_1F_EventScript_SuiteSign::
	msgbox CeladonCity_Condominiums_1F_Text_ManagersSuite, MSGBOX_SIGN
	end

CeladonCity_Condominiums_1F_Text_Meowth::
	.string "Meowth: Miau!$"

CeladonCity_Condominiums_1F_Text_TryThisDrinkInstead::
	.string "Não gaste todo o seu dinheiro com\n"
	.string "bebidas.\p"
	.string "Experimente isso aqui.$"

CeladonCity_Condominiums_1F_Text_NothingBeatsThirstLikeTea::
	.string "Nada mata a sede como um Tea\n"
	.string "quentinho.\p"
	.string "É uma delícia.$"

CeladonCity_Condominiums_1F_Text_MyDearMonsKeepMeCompany::
	.string "Meus Pokémon me fazem companhia. O\n"
	.string "Meowth até traz dinheiro pra casa!$"

CeladonCity_Condominiums_1F_Text_DaisyComesToBuyTea::
	.string "Oi, meu bem. Gostou do Tea?\p"
	.string "Você é de Pallet Town, por acaso?\p"
	.string "Uma moça de lá, a Daisy, toma Tea todo\n"
	.string "dia.\p"
	.string "Ela passa na loja de Celadon pra\n"
	.string "comprar.$"

CeladonCity_Condominiums_1F_Text_Clefairy::
	.string "Clefairy: Pi pippippi!$"

CeladonCity_Condominiums_1F_Text_Nidoran::
	.string "Nidoran♀: Kya kyaoo!$"

CeladonCity_Condominiums_1F_Text_ManagersSuite::
	.string "MANSÃO DE CELADON\n"
	.string "Sala do gerente$"

