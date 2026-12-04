Route12_FishingHouse_Frlg_MapScripts::
	.byte 0

Route12_FishingHouse_EventScript_FishingGuruBrother::
	lock
	faceplayer
	goto_if_set FLAG_GOT_SUPER_ROD, Route12_FishingHouse_EventScript_CheckMagikarpRecord
	msgbox Route12_FishingHouse_Text_DoYouLikeToFish, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, Route12_FishingHouse_EventScript_GiveSuperRod
	msgbox Route12_FishingHouse_Text_OhThatsDisappointing
	release
	end

Route12_FishingHouse_EventScript_GiveSuperRod::
	checkitemspace ITEM_SUPER_ROD
	goto_if_eq VAR_RESULT, FALSE, Route12_FishingHouse_EventScript_NoRoomForSuperRod
	additem ITEM_SUPER_ROD
	msgbox Route12_FishingHouse_Text_TakeThisAndFish
	msgreceiveditem Route12_FishingHouse_Text_ReceivedSuperRod, ITEM_SUPER_ROD
	setflag FLAG_GOT_SUPER_ROD
	msgbox Route12_FishingHouse_Text_IfYouCatchBigMagikarpShowMe
	release
	end

Route12_FishingHouse_EventScript_NoRoomForSuperRod::
	msgbox Route12_FishingHouse_Text_NoRoomForGift
	release
	end

Route12_FishingHouse_EventScript_CheckMagikarpRecord::
	setvar VAR_0x8004, SPECIES_MAGIKARP
	specialvar VAR_RESULT, DoesPlayerPartyContainSpecies
	goto_if_eq VAR_RESULT, FALSE, Route12_FishingHouse_EventScript_NoMagikarpInParty
	special GetMagikarpSizeRecordInfo
	msgbox Route12_FishingHouse_Text_OhMagikarpAllowMeToSee
	special ChoosePartyMon
	copyvar VAR_RESULT, VAR_0x8004
	goto_if_ge VAR_RESULT, PARTY_SIZE, Route12_FishingHouse_EventScript_CancelShowMon
	special CompareMagikarpSize
	goto_if_eq VAR_RESULT, 1, Route12_FishingHouse_EventScript_NotMagikarp
	goto_if_eq VAR_RESULT, 2, Route12_FishingHouse_EventScript_NotRecordMagikarp
	goto_if_eq VAR_RESULT, 3, Route12_FishingHouse_EventScript_NewRecordMagikarp
	goto_if_eq VAR_RESULT, 4, Route12_FishingHouse_EventScript_TieRecordMagikarp
	release
	end

Route12_FishingHouse_EventScript_NoMagikarpInParty::
	msgbox Route12_FishingHouse_Text_TryFishingBringMeMagikarp
	release
	end

Route12_FishingHouse_EventScript_CancelShowMon::
	release
	end

Route12_FishingHouse_EventScript_NotMagikarp::
	msgbox Route12_FishingHouse_Text_DoesntLookLikeMagikarp
	release
	end

Route12_FishingHouse_EventScript_NotRecordMagikarp::
	goto_if_unset FLAG_GOT_RECORD_SETTING_MAGIKARP, Route12_FishingHouse_EventScript_NewRecordMagikarp
	msgbox Route12_FishingHouse_Text_HmmXSizeDoesntMeasureUp
	release
	end

Route12_FishingHouse_EventScript_TieRecordMagikarp::
	goto_if_unset FLAG_GOT_RECORD_SETTING_MAGIKARP, Route12_FishingHouse_EventScript_NewRecordMagikarp
	msgbox Route12_FishingHouse_Text_HuhXSizeSameSizeAsLast
	release
	end

Route12_FishingHouse_EventScript_NewRecordMagikarp::
	setflag FLAG_GOT_RECORD_SETTING_MAGIKARP
	msgbox Route12_FishingHouse_Text_WhoaXSizeTakeThis
	giveitem ITEM_NET_BALL
	goto_if_eq VAR_RESULT, FALSE, Route12_FishingHouse_EventScript_NoRoomForNetBall
	msgbox Route12_FishingHouse_Text_LookForwardToGreaterRecords
	release
	end

Route12_FishingHouse_EventScript_NoRoomForNetBall::
	msgbox Route12_FishingHouse_Text_NoRoomForGift
	release
	end

Route12_FishingHouse_EventScript_MagikarpRecordSign::
	lockall
	goto_if_set FLAG_GOT_RECORD_SETTING_MAGIKARP, Route12_FishingHouse_EventScript_MagikarpRecordSignRecordSet
	msgbox Route12_FishingHouse_Text_BlankChartOfSomeSort
	releaseall
	end

Route12_FishingHouse_EventScript_MagikarpRecordSignRecordSet::
	special GetMagikarpSizeRecordInfo
	msgbox Route12_FishingHouse_Text_MostGiganticMagikarpXSize
	releaseall
	end

Route12_FishingHouse_Text_DoYouLikeToFish::
	.string "Sou o irmão mais novo do mestre da\n"
	.string "pesca.\p"
	.string "Eu aaamo pescar! Não fico sem.\p"
	.string "Me conta, você gosta de pescar?$"

Route12_FishingHouse_Text_TakeThisAndFish::
	.string "Ótimo! Gostei de você. Acho que a\n"
	.string "gente vai se dar bem.\p"
	.string "Pegue isto e vá pescar, jovem!$"

Route12_FishingHouse_Text_ReceivedSuperRod::
	.string "{PLAYER} recebeu uma Super Rod do\n"
	.string "irmão do mestre da pesca.$"

Route12_FishingHouse_Text_IfYouCatchBigMagikarpShowMe::
	.string "Pescar é um jeito de viver! É pura\n"
	.string "poesia.\p"
	.string "Vá aos mares e rios atrás dos maiores\n"
	.string "peixes!\p"
	.string "Agora tenho um pedido.\p"
	.string "Se pegar um Magikarp grande com essa\n"
	.string "vara, quero ver.\p"
	.string "Adoro pescar e também adoro ver\n"
	.string "Magikarp gigantes.$"

Route12_FishingHouse_Text_OhThatsDisappointing::
	.string "Ah… Que decepção…$"

Route12_FishingHouse_Text_TryFishingBringMeMagikarp::
	.string "Oi, {PLAYER}! Andou pescando?\p"
	.string "Tente usar a Super Rod em todo lugar\n"
	.string "que tiver água.\p"
	.string "Cada lugar tem Pokémon diferentes.\p"
	.string "Ah, e não esqueça de me trazer\n"
	.string "Magikarp gigantes.$"

Route12_FishingHouse_Text_OhMagikarpAllowMeToSee::
	.string "Ah, {PLAYER}? Olha só, um Magikarp!\p"
	.string "Deixa eu ver, rápido!$"

Route12_FishingHouse_Text_WhoaXSizeTakeThis::
	.string "… … … Nossa! {STR_VAR_2}!\p"
	.string "Você entende mesmo a poesia da pesca!\p"
	.string "Leve isto. Eu insisto!$"

Route12_FishingHouse_Text_LookForwardToGreaterRecords::
	.string "Quero ver você bater esse recorde!$"

Route12_FishingHouse_Text_HuhXSizeSameSizeAsLast::
	.string "Hã? {STR_VAR_2}?\p"
	.string "É do mesmo tamanho que o que vi antes.$"

Route12_FishingHouse_Text_HmmXSizeDoesntMeasureUp::
	.string "Hm… Este mede {STR_VAR_2}.\p"
	.string "Não chega aos {STR_VAR_3}\n"
	.string "daquele que você trouxe antes.$"

Route12_FishingHouse_Text_DoesntLookLikeMagikarp::
	.string "Ah… Isso não parece um Magikarp.$"

Route12_FishingHouse_Text_NoRoomForGift::
	.string "Ah, não!\p"
	.string "Tinha um presente pra você, mas não\n"
	.string "tem espaço.$"

Route12_FishingHouse_Text_MostGiganticMagikarpXSize::
	.string "O maior Magikarp que já vi mede…\p"
	.string "{STR_VAR_3}!$"

Route12_FishingHouse_Text_BlankChartOfSomeSort::
	.string "É uma tabela em branco.\p"
	.string "Tem espaços pra anotar recordes.$"
