LavenderTown_Mart_Frlg_MapScripts::
	.byte 0

LavenderTown_Mart_EventScript_BaldingMan::
	msgbox LavenderTown_Mart_Text_SearchingForStatRaiseItems, MSGBOX_NPC
	end

LavenderTown_Mart_EventScript_Rocker::
	msgbox LavenderTown_Mart_Text_DidYouBuyRevives, MSGBOX_NPC
	end

LavenderTown_Mart_EventScript_Youngster::
	msgbox LavenderTown_Mart_Text_TrainerDuosCanChallengeYou, MSGBOX_NPC
	end

LavenderTown_Mart_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart LavenderTown_Mart_Items
	msgbox gText_PleaseComeAgain
	release
	end

	.align 2
LavenderTown_Mart_Items::
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_REVIVE
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_BURN_HEAL
	.2byte ITEM_ICE_HEAL
	.2byte ITEM_ESCAPE_ROPE
	.2byte ITEM_SUPER_REPEL
	.2byte ITEM_NONE
	release
	end

LavenderTown_Mart_Text_SearchingForStatRaiseItems::
	.string "Tô procurando itens que aumentem os\n"
	.string "atributos dos Pokémon.\p"
	.string "Eles funcionam até o fim da batalha.\p"
	.string "Quero X Attack, X Defense, X Speed e X\n"
	.string "Sp. Atk.\p"
	.string "Sabe onde encontro?$"

LavenderTown_Mart_Text_DidYouBuyRevives::
	.string "Comprou Revive? Serve pra acordar\n"
	.string "Pokémon desmaiados!$"

LavenderTown_Mart_Text_TrainerDuosCanChallengeYou::
	.string "Às vezes, uma dupla de treinadores te\n"
	.string "desafia com dois Pokémon ao mesmo\l"
	.string "tempo.\p"
	.string "Aí você também precisa mandar dois\n"
	.string "pra batalha.$"

LavenderTown_Mart_Text_SoldNuggetFromMountainsFor5000::
	.string "この　あいだ　やまおくで\n"
	.string "きんのたまを　ひろい　ましてね！\p"
	.string "つかえない　しなもの　ですが\n"
	.string "うったら　なんと　5000¥でした$"
