VermilionCity_House1_Frlg_MapScripts::
	.byte 0

VermilionCity_House1_EventScript_FishingGuru::
	lock
	faceplayer
	goto_if_set FLAG_GOT_OLD_ROD, VermilionCity_House1_EventScript_AlreadyGotOldRod
	msgbox VermilionCity_House1_Text_ImFishingGuruDoYouLikeToFish, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, VermilionCity_House1_EventScript_GiveOldRod
	msgbox VermilionCity_House1_Text_OhThatsSoDisappointing
	release
	end

VermilionCity_House1_EventScript_AlreadyGotOldRod::
	msgbox VermilionCity_House1_Text_HowAreTheFishBiting
	release
	end

VermilionCity_House1_EventScript_GiveOldRod::
	checkitemspace ITEM_OLD_ROD
	goto_if_eq VAR_RESULT, FALSE, VermilionCity_House1_EventScript_NoRoomForOldRod
	additem ITEM_OLD_ROD
	msgbox VermilionCity_House1_Text_TakeThisAndFish
	msgreceiveditem VermilionCity_House1_Text_ReceivedOldRodFromFishingGuru, ITEM_OLD_ROD
	setflag FLAG_GOT_OLD_ROD
	msgbox VermilionCity_House1_Text_FishingIsAWayOfLife
	release
	end

VermilionCity_House1_EventScript_NoRoomForOldRod::
	msgbox VermilionCity_House1_Text_NoRoomForNiceGift
	release
	end

VermilionCity_House1_Text_ImFishingGuruDoYouLikeToFish::
	.string "Sou o mestre da pesca!\p"
	.string "Eu aaamo pescar! Não fico sem.\p"
	.string "Me conta, você gosta de pescar?$"

VermilionCity_House1_Text_TakeThisAndFish::
	.string "Ótimo! Gostei de você. Acho que a\n"
	.string "gente vai se dar bem.\p"
	.string "Pegue isto e vá pescar, jovem!$"

VermilionCity_House1_Text_ReceivedOldRodFromFishingGuru::
	.string "{PLAYER} recebeu uma Old Rod do mestre\n"
	.string "da pesca.$"

VermilionCity_House1_Text_FishingIsAWayOfLife::
	.string "Pescar é um jeito de viver! É pura\n"
	.string "poesia.\p"
	.string "Vá aos mares e rios atrás dos maiores\n"
	.string "peixes!$"

VermilionCity_House1_Text_OhThatsSoDisappointing::
	.string "Ah… Que decepção…$"

VermilionCity_House1_Text_HowAreTheFishBiting::
	.string "Oi, {PLAYER}!\p"
	.string "Os peixes tão mordendo a isca?$"

VermilionCity_House1_Text_NoRoomForNiceGift::
	.string "Ah, não!\p"
	.string "Tinha um presente legal pra você, mas\n"
	.string "não tem espaço!$"

