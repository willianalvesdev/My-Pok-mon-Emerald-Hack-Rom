FuchsiaCity_House2_Frlg_MapScripts::
	.byte 0

FuchsiaCity_House2_EventScript_FishingGurusBrother::
	lock
	faceplayer
	goto_if_set FLAG_GOT_GOOD_ROD, FuchsiaCity_House2_EventScript_AlreadyGotGoodRod
	msgbox FuchsiaCity_House2_Text_DoYouLikeToFish, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, FuchsiaCity_House2_EventScript_GiveGoodRod
	msgbox FuchsiaCity_House2_Text_OhThatsDisappointing
	release
	end

FuchsiaCity_House2_EventScript_AlreadyGotGoodRod::
	msgbox FuchsiaCity_House2_Text_HowAreTheFishBiting
	release
	end

FuchsiaCity_House2_EventScript_GiveGoodRod::
	msgbox FuchsiaCity_House2_Text_LikeYourStyleTakeThis
	checkitemspace ITEM_GOOD_ROD
	goto_if_eq VAR_RESULT, FALSE, FuchsiaCity_House2_EventScript_NoRoomForGoodRod
	giveitem_msg FuchsiaCity_House2_Text_ReceivedGoodRod, ITEM_GOOD_ROD
	msgbox FuchsiaCity_House2_Text_GoodRodCanCatchBetterMons
	setflag FLAG_GOT_GOOD_ROD
	release
	end

FuchsiaCity_House2_EventScript_NoRoomForGoodRod::
	msgbox FuchsiaCity_House2_Text_YouHaveNoRoomForGift
	release
	end

FuchsiaCity_House2_Text_DoYouLikeToFish::
	.string "Sou o irmão mais velho do mestre da\n"
	.string "pesca.\p"
	.string "Eu aaamo pescar! Não fico sem.\p"
	.string "Me conta, você gosta de pescar?$"

FuchsiaCity_House2_Text_LikeYourStyleTakeThis::
	.string "Ótimo! Gostei de você. Acho que a\n"
	.string "gente vai se dar bem.\p"
	.string "Pegue isto e vá pescar, jovem!$"

FuchsiaCity_House2_Text_ReceivedGoodRod::
	.string "{PLAYER} recebeu uma Good Rod do irmão\n"
	.string "do mestre da pesca.$"

FuchsiaCity_House2_Text_GoodRodCanCatchBetterMons::
	.string "Pescar é um jeito de viver! É pura\n"
	.string "poesia.\p"
	.string "Uma Old Rod velha só pega Magikarp,\n"
	.string "né?\p"
	.string "Com uma Good Rod, dá pra pegar\n"
	.string "Pokémon bem melhores.$"

FuchsiaCity_House2_Text_OhThatsDisappointing::
	.string "Ah… Que decepção…$"

FuchsiaCity_House2_Text_HowAreTheFishBiting::
	.string "Oi, {PLAYER}!\p"
	.string "Os peixes tão mordendo a isca?$"

FuchsiaCity_House2_Text_YouHaveNoRoomForGift::
	.string "Ah, não!\p"
	.string "Tinha um presente pra você, mas não\n"
	.string "tem espaço!$"

