.set SPOKE_TO_WOMAN_LAST,   FLAG_TEMP_2
.set SPOKE_TO_FAT_MAN_LAST, FLAG_TEMP_3

VermilionCity_PokemonFanClub_Frlg_MapScripts::
	.byte 0

VermilionCity_PokemonFanClub_EventScript_Chairman::
	lock
	faceplayer
	goto_if_set FLAG_GOT_BIKE_VOUCHER, VermilionCity_PokemonFanClub_EventScript_AlreadyHeardStory
	msgbox VermilionCity_PokemonFanClub_Text_DidYouComeToHearAboutMyMons, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, VermilionCity_PokemonFanClub_EventScript_ChairmanStory
	msgbox VermilionCity_PokemonFanClub_Text_ComeBackToHearStory
	release
	end

VermilionCity_PokemonFanClub_EventScript_AlreadyHeardStory::
	msgbox VermilionCity_PokemonFanClub_Text_DidntComeToSeeAboutMonsAgain
	release
	end

VermilionCity_PokemonFanClub_EventScript_ChairmanStory::
	msgbox VermilionCity_PokemonFanClub_Text_ChairmansStory
	checkitemspace ITEM_BIKE_VOUCHER
	goto_if_eq VAR_RESULT, FALSE, VermilionCity_PokemonFanClub_EventScript_NoRoomForBikeVoucher
	setflag FLAG_GOT_BIKE_VOUCHER
	giveitem_msg VermilionCity_PokemonFanClub_Text_ReceivedBikeVoucherFromChairman, ITEM_BIKE_VOUCHER, 1, MUS_RG_OBTAIN_KEY_ITEM
	msgbox VermilionCity_PokemonFanClub_Text_ExplainBikeVoucher
	release
	end

VermilionCity_PokemonFanClub_EventScript_NoRoomForBikeVoucher::
	msgbox VermilionCity_PokemonFanClub_Text_MakeRoomForThis
	release
	end

VermilionCity_PokemonFanClub_EventScript_WorkerF::
	lock
	faceplayer
	goto_if_set FLAG_SYS_GAME_CLEAR, VermilionCity_PokemonFanClub_EventScript_WorkerFGameClear
	msgbox VermilionCity_PokemonFanClub_Text_ChairmanVeryVocalAboutPokemon
	release
	end

VermilionCity_PokemonFanClub_EventScript_WorkerFGameClear::
	famechecker FAMECHECKER_DAISY, 1
	msgbox VermilionCity_PokemonFanClub_Text_ChairmanReallyAdoresHisMons
	release
	end

VermilionCity_PokemonFanClub_EventScript_Woman::
	lock
	faceplayer
	goto_if_set SPOKE_TO_FAT_MAN_LAST, VermilionCity_PokemonFanClub_EventScript_WomanSpokeToFatMan
	msgbox VermilionCity_PokemonFanClub_Text_AdoreMySeel
	closemessage
	applymovement LOCALID_POKEMON_FAN_CLUB_WOMAN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	setflag SPOKE_TO_WOMAN_LAST
	release
	end

VermilionCity_PokemonFanClub_EventScript_WomanSpokeToFatMan::
	msgbox VermilionCity_PokemonFanClub_Text_SeelFarMoreAttractive
	closemessage
	applymovement LOCALID_POKEMON_FAN_CLUB_WOMAN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	clearflag SPOKE_TO_FAT_MAN_LAST
	release
	end

VermilionCity_PokemonFanClub_EventScript_FatMan::
	lock
	faceplayer
	goto_if_set SPOKE_TO_WOMAN_LAST, VermilionCity_PokemonFanClub_EventScript_FatManSpokeToWoman
	msgbox VermilionCity_PokemonFanClub_Text_AdmirePikachusTail
	closemessage
	applymovement LOCALID_POKEMON_FAN_CLUB_FAT_MAN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	setflag SPOKE_TO_FAT_MAN_LAST
	release
	end

VermilionCity_PokemonFanClub_EventScript_FatManSpokeToWoman::
	msgbox VermilionCity_PokemonFanClub_Text_PikachuTwiceAsCute
	closemessage
	applymovement LOCALID_POKEMON_FAN_CLUB_FAT_MAN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	clearflag SPOKE_TO_WOMAN_LAST
	release
	end

VermilionCity_PokemonFanClub_EventScript_Pikachu::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIKACHU, CRY_MODE_NORMAL
	msgbox VermilionCity_PokemonFanClub_Text_Pikachu
	waitmoncry
	release
	end

VermilionCity_PokemonFanClub_EventScript_Seel::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_SEEL, CRY_MODE_NORMAL
	msgbox VermilionCity_PokemonFanClub_Text_Seel
	waitmoncry
	release
	end

VermilionCity_PokemonFanClub_EventScript_RulesSign1::
	msgbox VermilionCity_PokemonFanClub_Text_ListenPolitelyToOtherTrainers, MSGBOX_SIGN
	end

VermilionCity_PokemonFanClub_EventScript_RulesSign2::
	msgbox VermilionCity_PokemonFanClub_Text_SomeoneBragsBragBack, MSGBOX_SIGN
	end

VermilionCity_PokemonFanClub_Text_AdmirePikachusTail::
	.string "Não quer admirar a cauda fofinha do\n"
	.string "meu Pikachu?$"

VermilionCity_PokemonFanClub_Text_PikachuTwiceAsCute::
	.string "Hum!\p"
	.string "Meu Pikachu é duas vezes mais fofo\n"
	.string "que esse!$"

VermilionCity_PokemonFanClub_Text_AdoreMySeel::
	.string "Eu adoro meu Seel! É um amor!\p"
	.string "Faz “Kyuuuh” quando abraço ele!$"

VermilionCity_PokemonFanClub_Text_SeelFarMoreAttractive::
	.string "Ah, por favor!\p"
	.string "Meu Seel é bem mais bonito. Duas vezes\n"
	.string "mais, eu diria.$"

VermilionCity_PokemonFanClub_Text_Pikachu::
	.string "Pikachu: Chu! Pikachu!$"

VermilionCity_PokemonFanClub_Text_Seel::
	.string "Seel: Kyuoo!$"

VermilionCity_PokemonFanClub_Text_DidYouComeToHearAboutMyMons::
	.string "Sou presidente do Fã-Clube Pokémon!\p"
	.string "Cuido de mais de cem Pokémon!\p"
	.string "Sou bem exigente quando se trata de\n"
	.string "Pokémon! Muito mesmo!\p"
	.string "Então…\p"
	.string "Veio ouvir sobre meus Pokémon?$"

VermilionCity_PokemonFanClub_Text_ChairmansStory::
	.string "Ótimo! Então escute!\p"
	.string "Meu Rapidash preferido…\p"
	.string "É… fofo… lindo… esperto… incrível…\n"
	.string "não acha?… Ah, sim… é… maravilhoso…\l"
	.string "tão gentil… adoro!\p"
	.string "Abraçar… quando dorme… quentinho…\n"
	.string "gostoso… espetacular… lindo… …Ops!\l"
	.string "Olhe a hora! Fiz você perder tempo\l"
	.string "demais!\p"
	.string "Valeu por me ouvir! Quero que fique\n"
	.string "com isto!$"

VermilionCity_PokemonFanClub_Text_ReceivedBikeVoucherFromChairman::
	.string "{PLAYER} recebeu um Bike Voucher do\n"
	.string "presidente.$"

VermilionCity_PokemonFanClub_Text_ExplainBikeVoucher::
	.string "Leve o Bike Voucher à loja de\n"
	.string "bicicletas em Cerulean City.\p"
	.string "Troque por uma Bicycle de graça!\p"
	.string "Não se preocupe, meu Fearow preferido\n"
	.string "me leva pra qualquer lugar com Fly.\p"
	.string "Então não preciso de Bicycle.\p"
	.string "Espero que goste de pedalar!$"

VermilionCity_PokemonFanClub_Text_ComeBackToHearStory::
	.string "Ah. Volte quando quiser ouvir minha\n"
	.string "história!$"

VermilionCity_PokemonFanClub_Text_DidntComeToSeeAboutMonsAgain::
	.string "Oi, {PLAYER}!\p"
	.string "Veio ouvir sobre meus Pokémon de\n"
	.string "novo?\p"
	.string "Não? Que pena!$"

VermilionCity_PokemonFanClub_Text_MakeRoomForThis::
	.string "Abra espaço pra isso!$"

VermilionCity_PokemonFanClub_Text_ChairmanVeryVocalAboutPokemon::
	.string "Nosso presidente adora falar de\n"
	.string "Pokémon.$"

VermilionCity_PokemonFanClub_Text_ListenPolitelyToOtherTrainers::
	.string "Vamos ouvir os outros treinadores com\n"
	.string "educação!$"

VermilionCity_PokemonFanClub_Text_SomeoneBragsBragBack::
	.string "Se alguém se gabar, se gabe também!$"

VermilionCity_PokemonFanClub_Text_ChairmanReallyAdoresHisMons::
	.string "Nosso presidente adora mesmo os\n"
	.string "Pokémon dele.\p"
	.string "Mas acho que quem os Pokémon mais\n"
	.string "gostam é a Daisy.$"
