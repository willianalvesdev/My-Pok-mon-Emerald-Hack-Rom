RustboroCity_DevonCorp_2F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, RustboroCity_DevonCorp_2F_OnTransition
	.byte 0

RustboroCity_DevonCorp_2F_OnTransition:
	call_if_eq VAR_FOSSIL_RESURRECTION_STATE, 1, RustboroCity_DevonCorp_2F_EventScript_SetFossilReady
	end

RustboroCity_DevonCorp_2F_EventScript_SetFossilReady::
	setvar VAR_FOSSIL_RESURRECTION_STATE, 2
	return

RustboroCity_DevonCorp_2F_EventScript_TalkToPokemonScientist::
	lock
	faceplayer
	call_if_eq VAR_FOSSIL_RESURRECTION_STATE, 1, RustboroCity_DevonCorp_2F_EventScript_SetFossilReady
	msgbox RustboroCity_DevonCorp_2F_Text_DeviceForTalkingToPokemon, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_2F_EventScript_BallScientist::
	lock
	faceplayer
	call_if_eq VAR_FOSSIL_RESURRECTION_STATE, 1, RustboroCity_DevonCorp_2F_EventScript_SetFossilReady
	goto_if_set FLAG_MET_DEVON_EMPLOYEE, RustboroCity_DevonCorp_2F_EventScript_DevelopedBalls
	msgbox RustboroCity_DevonCorp_2F_Text_DevelopingNewBalls, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_2F_EventScript_DevelopedBalls::
	msgbox RustboroCity_DevonCorp_2F_Text_WeFinallyMadeNewBalls, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_2F_EventScript_PokenavScientist::
	lock
	faceplayer
	call_if_eq VAR_FOSSIL_RESURRECTION_STATE, 1, RustboroCity_DevonCorp_2F_EventScript_SetFossilReady
	goto_if_set FLAG_RECEIVED_POKENAV, RustboroCity_DevonCorp_2F_EventScript_HasPokenav
	msgbox RustboroCity_DevonCorp_2F_Text_IMadePokenav, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_2F_EventScript_HasPokenav::
	msgbox RustboroCity_DevonCorp_2F_Text_WowThatsAPokenav, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_2F_EventScript_PokemonDreamsScientist::
	lock
	faceplayer
	call_if_eq VAR_FOSSIL_RESURRECTION_STATE, 1, RustboroCity_DevonCorp_2F_EventScript_SetFossilReady
	msgbox RustboroCity_DevonCorp_2F_Text_DeviceToVisualizePokemonDreams, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_2F_EventScript_FossilScientist::
	lock
	faceplayer
	goto_if_eq VAR_FOSSIL_RESURRECTION_STATE, 2, RustboroCity_DevonCorp_2F_EventScript_FossilMonReady
	goto_if_eq VAR_FOSSIL_RESURRECTION_STATE, 1, RustboroCity_DevonCorp_2F_EventScript_StillRegenerating
	msgbox RustboroCity_DevonCorp_2F_Text_DevelopDeviceToResurrectFossils, MSGBOX_DEFAULT
	checkitem ITEM_CLAW_FOSSIL
	goto_if_eq VAR_RESULT, TRUE, RustboroCity_DevonCorp_2F_EventScript_NoticeFossil
	checkitem ITEM_ROOT_FOSSIL
	goto_if_eq VAR_RESULT, TRUE, RustboroCity_DevonCorp_2F_EventScript_NoticeFossil
	checkitem ITEM_HELIX_FOSSIL
	goto_if_eq VAR_RESULT, TRUE, RustboroCity_DevonCorp_2F_EventScript_NoticeFossil
	checkitem ITEM_DOME_FOSSIL
	goto_if_eq VAR_RESULT, TRUE, RustboroCity_DevonCorp_2F_EventScript_NoticeFossil
	checkitem ITEM_OLD_AMBER
	goto_if_eq VAR_RESULT, TRUE, RustboroCity_DevonCorp_2F_EventScript_NoticeFossil
	checkitem ITEM_SKULL_FOSSIL
	goto_if_eq VAR_RESULT, TRUE, RustboroCity_DevonCorp_2F_EventScript_NoticeFossil
	checkitem ITEM_ARMOR_FOSSIL
	goto_if_eq VAR_RESULT, TRUE, RustboroCity_DevonCorp_2F_EventScript_NoticeFossil
	release
	end

RustboroCity_DevonCorp_2F_EventScript_NoticeFossil::
	closemessage
	playse SE_PIN
	applymovement LOCALID_FOSSIL_SCIENTIST, Common_Movement_ExclamationMark
	waitmovement 0
	applymovement LOCALID_FOSSIL_SCIENTIST, Common_Movement_Delay48
	waitmovement 0
	msgbox RustboroCity_DevonCorp_2F_Text_WantToBringFossilBackToLife, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, RustboroCity_DevonCorp_2F_EventScript_DeclineGiveFossil
	msgbox RustboroCity_DevonCorp_2F_Text_TwoFossilsPickOne, MSGBOX_DEFAULT
	closemessage
	multichoice 10, 0, MULTI_FOSSIL, FALSE
	switch VAR_RESULT
	case 0, RustboroCity_DevonCorp_2F_EventScript_SelectClawFossil
	case 1, RustboroCity_DevonCorp_2F_EventScript_SelectRootFossil
	case 2, RustboroCity_DevonCorp_2F_EventScript_SelectHelixFossil
	case 3, RustboroCity_DevonCorp_2F_EventScript_SelectDomeFossil
	case 4, RustboroCity_DevonCorp_2F_EventScript_SelectAmberFossil
	case 5, RustboroCity_DevonCorp_2F_EventScript_SelectSkullFossil
	case 6, RustboroCity_DevonCorp_2F_EventScript_SelectArmorFossil
	release
	end

RustboroCity_DevonCorp_2F_EventScript_SelectClawFossil::
	setvar VAR_0x8004, ITEM_CLAW_FOSSIL
	setvar VAR_0x8005, SPECIES_ANORITH
	goto RustboroCity_DevonCorp_2F_EventScript_GiveFossil

RustboroCity_DevonCorp_2F_EventScript_SelectRootFossil::
	setvar VAR_0x8004, ITEM_ROOT_FOSSIL
	setvar VAR_0x8005, SPECIES_LILEEP
	goto RustboroCity_DevonCorp_2F_EventScript_GiveFossil

RustboroCity_DevonCorp_2F_EventScript_SelectHelixFossil::
	setvar VAR_0x8004, ITEM_HELIX_FOSSIL
	setvar VAR_0x8005, SPECIES_OMANYTE
	goto RustboroCity_DevonCorp_2F_EventScript_GiveFossil

RustboroCity_DevonCorp_2F_EventScript_SelectDomeFossil::
	setvar VAR_0x8004, ITEM_DOME_FOSSIL
	setvar VAR_0x8005, SPECIES_KABUTO
	goto RustboroCity_DevonCorp_2F_EventScript_GiveFossil

RustboroCity_DevonCorp_2F_EventScript_SelectAmberFossil::
	setvar VAR_0x8004, ITEM_OLD_AMBER
	setvar VAR_0x8005, SPECIES_AERODACTYL
	goto RustboroCity_DevonCorp_2F_EventScript_GiveFossil

RustboroCity_DevonCorp_2F_EventScript_SelectSkullFossil::
	setvar VAR_0x8004, ITEM_SKULL_FOSSIL
	setvar VAR_0x8005, SPECIES_CRANIDOS
	goto RustboroCity_DevonCorp_2F_EventScript_GiveFossil

RustboroCity_DevonCorp_2F_EventScript_SelectArmorFossil::
	setvar VAR_0x8004, ITEM_ARMOR_FOSSIL
	setvar VAR_0x8005, SPECIES_SHIELDON
	goto RustboroCity_DevonCorp_2F_EventScript_GiveFossil

RustboroCity_DevonCorp_2F_EventScript_GiveFossil::
	checkitem VAR_0x8004
	goto_if_eq VAR_RESULT, FALSE, RustboroCity_DevonCorp_2F_EventScript_MissingFossil
	removeitem VAR_0x8004
	goto_if_eq VAR_RESULT, FALSE, RustboroCity_DevonCorp_2F_EventScript_MissingFossil
	copyvar VAR_WHICH_FOSSIL_REVIVED, VAR_0x8005
	setvar VAR_FOSSIL_RESURRECTION_STATE, 1
	bufferitemname STR_VAR_1, VAR_0x8004
	msgbox RustboroCity_DevonCorp_2F_Text_HandedFossilToResearcher, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_2F_EventScript_MissingFossil::
	msgbox RustboroCity_DevonCorp_2F_Text_MissingFossil, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_2F_EventScript_DeclineGiveFossil::
	msgbox RustboroCity_DevonCorp_2F_Text_OhIsThatSo, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_2F_EventScript_StillRegenerating::
	msgbox RustboroCity_DevonCorp_2F_Text_FossilRegeneratorTakesTime, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_2F_EventScript_FossilMonReady::
	copyvar VAR_TEMP_TRANSFERRED_SPECIES, VAR_WHICH_FOSSIL_REVIVED
	bufferspeciesname STR_VAR_2, VAR_TEMP_TRANSFERRED_SPECIES
	msgbox RustboroCity_DevonCorp_2F_Text_FossilizedMonBroughtBackToLife, MSGBOX_DEFAULT
	givemon VAR_TEMP_TRANSFERRED_SPECIES, 20
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PARTY, RustboroCity_DevonCorp_2F_EventScript_ReceiveFossilParty
	goto_if_eq VAR_RESULT, MON_GIVEN_TO_PC, RustboroCity_DevonCorp_2F_EventScript_ReceiveFossilPC
	goto Common_EventScript_NoMoreRoomForPokemon

RustboroCity_DevonCorp_2F_EventScript_ReceiveFossilParty::
	call RustboroCity_DevonCorp_2F_EventScript_ReceivedFossilFanfare
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, RustboroCity_DevonCorp_2F_EventScript_FinishReceivingFossil
	call Common_EventScript_GetGiftMonPartySlot
	call Common_EventScript_NameReceivedPartyMon
	goto RustboroCity_DevonCorp_2F_EventScript_FinishReceivingFossil

RustboroCity_DevonCorp_2F_EventScript_ReceiveFossilPC::
	call RustboroCity_DevonCorp_2F_EventScript_ReceivedFossilFanfare
	msgbox gText_NicknameThisPokemon, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, Common_EventScript_NameReceivedBoxMon
	call Common_EventScript_TransferredToPC
	goto RustboroCity_DevonCorp_2F_EventScript_FinishReceivingFossil

RustboroCity_DevonCorp_2F_EventScript_ReceivedFossilFanfare::
	bufferspeciesname STR_VAR_2, VAR_TEMP_TRANSFERRED_SPECIES
	playfanfare MUS_OBTAIN_ITEM
	message RustboroCity_DevonCorp_2F_Text_ReceivedMonFromResearcher
	waitmessage
	waitfanfare
	bufferspeciesname STR_VAR_1, VAR_TEMP_TRANSFERRED_SPECIES
	return

RustboroCity_DevonCorp_2F_EventScript_FinishReceivingFossil::
	setvar VAR_FOSSIL_RESURRECTION_STATE, 0
	setflag FLAG_RECEIVED_REVIVED_FOSSIL_MON
	release
	end

RustboroCity_DevonCorp_2F_EventScript_MatchCallScientist::
	lock
	faceplayer
	call_if_eq VAR_FOSSIL_RESURRECTION_STATE, 1, RustboroCity_DevonCorp_2F_EventScript_SetFossilReady
	goto_if_ge VAR_RUSTBORO_CITY_STATE, 6, RustboroCity_DevonCorp_2F_EventScript_WorkOnNext
	msgbox RustboroCity_DevonCorp_2F_Text_DevelopNewPokenavFeature, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_2F_EventScript_WorkOnNext::
	msgbox RustboroCity_DevonCorp_2F_Text_WhatToWorkOnNext, MSGBOX_DEFAULT
	release
	end

RustboroCity_DevonCorp_2F_Text_DeviceForTalkingToPokemon:
	.string "Estamos criando um aparelho pra\n"
	.string "conversar com os Pokémon.\p"
	.string "Mas ainda nao tivemos muito\n"
	.string "sucesso...$"

RustboroCity_DevonCorp_2F_Text_DevelopingNewBalls:
	.string "Tô criando novos tipos de Poké\n"
	.string "Balls...\p"
	.string "Mas ainda nao avancei muito...$"

RustboroCity_DevonCorp_2F_Text_WeFinallyMadeNewBalls:
	.string "Finalmente criamos novos tipos de\n"
	.string "Poké Balls!\p"
	.string "A Repeat Ball facilita capturar\n"
	.string "espécies que você já capturou\l"
	.string "antes.\p"
	.string "A Timer Ball funciona melhor\n"
	.string "quanto mais tempo a batalha durar.\p"
	.string "As duas foram criadas pela Devon\n"
	.string "Corporation. Experimente usar!$"

RustboroCity_DevonCorp_2F_Text_IMadePokenav:
	.string "Eu criei o PokéNav!\p"
	.string "Como engenheiro, fico feliz demais\n"
	.string "de ter feito uma coisa tao boa!$"

RustboroCity_DevonCorp_2F_Text_WowThatsAPokenav:
	.string "Nossa! Um PokéNav!\p"
	.string "Ele surgiu porque nosso presidente\n"
	.string "queria entender os sentimentos dos\l"
	.string "Pokémon.\p"
	.string "Quer uma explicaçao das funçoes?\p"
	.string "Pensando bem, acho que você\n"
	.string "descobre experimentando.$"

RustboroCity_DevonCorp_2F_Text_DeviceToVisualizePokemonDreams:
	.string "Tô tentando criar um aparelho que\n"
	.string "mostre os sonhos dos Pokémon...\p"
	.string "Mas nao ta indo muito bem.$"

RustboroCity_DevonCorp_2F_Text_DevelopDeviceToResurrectFossils:
	.string "Tô criando um aparelho pra reviver\n"
	.string "Pokémon a partir de fósseis...\p"
	.string "E ta funcionando!$"

RustboroCity_DevonCorp_2F_Text_WantToBringFossilBackToLife:
	.string "Espera! Isso que você tem é um\n"
	.string "fóssil de Pokémon?\p"
	.string "Quer trazer esse Pokémon de volta\n"
	.string "à vida?\p"
	.string "Posso fazer isso com o aparelho\n"
	.string "que acabei de criar.$"

RustboroCity_DevonCorp_2F_Text_OhIsThatSo:
	.string "Ah, é?\p"
	.string "A tecnologia da Devon é incrível,\n"
	.string "pode acreditar.$"

RustboroCity_DevonCorp_2F_Text_TwoFossilsPickOne:
	.string "Escolha o fóssil que quer reviver.\n"
	.string "Só posso reviver um de cada vez.$"

RustboroCity_DevonCorp_2F_Text_MissingFossil:
	.string "Você nao tem esse fóssil na Bolsa.$"

RustboroCity_DevonCorp_2F_Text_HandedFossilToResearcher:
	.string "Ótimo! Vamos começar agora.\p"
	.string "{PLAYER} entregou {STR_VAR_1}\n"
	.string "ao pesquisador da Devon.$"

RustboroCity_DevonCorp_2F_Text_FossilRegeneratorTakesTime:
	.string "Meu aparelho de reviver fósseis é\n"
	.string "incrível.\p"
	.string "Mas tem um problema: demora pra\n"
	.string "funcionar.\p"
	.string "Que tal dar uma volta enquanto\n"
	.string "espera?$"

RustboroCity_DevonCorp_2F_Text_FossilizedMonBroughtBackToLife:
	.string "Obrigado por esperar!\p"
	.string "Seu Pokémon voltou à vida!\p"
	.string "O fóssil era de um Pokémon antigo:\n"
	.string "{STR_VAR_2}!$"

RustboroCity_DevonCorp_2F_Text_ReceivedMonFromResearcher:
	.string "{PLAYER} recebeu {STR_VAR_2} do\n"
	.string "pesquisador da Devon.$"

@ Unused
RustboroCity_DevonCorp_2F_Text_TooManyPokemon:
	.string "Opa, você já ta com Pokémon\n"
	.string "demais. Nao tem espaço pra este.$"

RustboroCity_DevonCorp_2F_Text_DevelopNewPokenavFeature:
	.string "Tô tentando criar uma funçao nova\n"
	.string "pro PokéNav...\p"
	.string "Mas nao ta indo bem.$"

RustboroCity_DevonCorp_2F_Text_WhatToWorkOnNext:
	.string "Bom, oque vou criar agora?\p"
	.string "Nossa empresa deixa a gente\n"
	.string "transformar ideias em realidade.\p"
	.string "Um engenheiro nao podia pedir um\n"
	.string "lugar melhor.$"

