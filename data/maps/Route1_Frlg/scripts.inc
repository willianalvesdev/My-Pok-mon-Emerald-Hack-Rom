Route1_Frlg_MapScripts::
	.byte 0

Route1_EventScript_MartClerk::
	lock
	faceplayer
	goto_if_set FLAG_GOT_POTION_ON_ROUTE_1, Route1_EventScript_AlreadyGotPotion
	msgbox Route1_Text_WorkAtPokeMartTakeSample
	textcolor NPC_TEXT_COLOR_NEUTRAL
	checkitemspace ITEM_POTION
	goto_if_eq VAR_RESULT, FALSE, EventScript_BagIsFull
	bufferitemname STR_VAR_2, ITEM_POTION
	playfanfare MUS_LEVEL_UP
	message gText_ObtainedTheItem
	waitmessage
	waitfanfare
	additem ITEM_POTION
	msgbox Route1_Text_PutPotionAway
	call EventScript_RestorePrevTextColor
	setflag FLAG_GOT_POTION_ON_ROUTE_1
	release
	end

Route1_EventScript_AlreadyGotPotion::
	msgbox Route1_Text_ComeSeeUsIfYouNeedPokeBalls
	release
	end

Route1_EventScript_Boy::
	msgbox Route1_Text_CanJumpFromLedges, MSGBOX_NPC
	end

Route1_EventScript_RouteSign::
	msgbox Route1_Text_RouteSign, MSGBOX_SIGN
	end

Route1_Text_WorkAtPokeMartTakeSample::
	.string "Oi! Trabalho numa loja Pokémon.\p"
	.string "É uma rede de lojas que vende todo\n"
	.string "tipo de item.\p"
	.string "Venha visitar a de Viridian City.\p"
	.string "Já sei! Vou te dar uma amostra. Aqui\n"
	.string "está!$"

Route1_Text_ComeSeeUsIfYouNeedPokeBalls::
	.string "Passe na loja se precisar de Poké\n"
	.string "Balls pra pegar Pokémon.$"

Route1_Text_PutPotionAway::
	.string "{PLAYER} guardou a Potion no bolso de\n"
	.string "itens da bolsa.$"

Route1_Text_CanJumpFromLedges::
	.string "Vê aqueles barrancos do lado da\n"
	.string "estrada?\p"
	.string "Dá um pouco de medo, mas você pode\n"
	.string "pular.\p"
	.string "Assim chega mais rápido de volta a\n"
	.string "Pallet Town.$"

Route1_Text_RouteSign::
	.string "ROTA 1\n"
	.string "PALLET TOWN - VIRIDIAN CITY$"

