VermilionCity_Mart_Frlg_MapScripts::
	.byte 0

VermilionCity_Mart_EventScript_CooltrainerF::
	msgbox VermilionCity_Mart_Text_MonsGoodOrBadDependingOnTrainer, MSGBOX_NPC
	end

VermilionCity_Mart_EventScript_BaldingMan::
	msgbox VermilionCity_Mart_Text_TeamRocketAreWickedPeople, MSGBOX_NPC
	end

VermilionCity_Mart_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart VermilionCity_Mart_Items
	msgbox gText_PleaseComeAgain
	release
	end

	.align 2
VermilionCity_Mart_Items::
	.2byte ITEM_POKE_BALL
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_AWAKENING
	.2byte ITEM_ICE_HEAL
	.2byte ITEM_REPEL
	.2byte ITEM_NONE
	release
	end

VermilionCity_Mart_Text_TeamRocketAreWickedPeople::
	.string "Tem gente ruim que usa Pokémon pra\n"
	.string "cometer crimes.\p"
	.string "A Equipe Rocket, por exemplo, ganha\n"
	.string "dinheiro vendendo Pokémon raros.\p"
	.string "Eles também abandonam os que acham\n"
	.string "sem graça ou inúteis.\p"
	.string "É gente horrível, essa Equipe Rocket.$"

VermilionCity_Mart_Text_MonsGoodOrBadDependingOnTrainer::
	.string "Acho que Pokémon podem ser bons ou\n"
	.string "maus. Depende de quem treina eles.$"

