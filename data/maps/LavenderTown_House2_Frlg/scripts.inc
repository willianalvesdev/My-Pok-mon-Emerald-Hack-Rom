LavenderTown_House2_Frlg_MapScripts::
	.byte 0

LavenderTown_House2_EventScript_NameRater::
	lock
	faceplayer
	msgbox LavenderTown_House2_Text_WantMeToRateNicknames, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, LavenderTown_House2_EventScript_ChooseMon
	goto_if_eq VAR_RESULT, NO, LavenderTown_House2_EventScript_DontRateNickname
	end

LavenderTown_House2_EventScript_ChooseMon::
	msgbox LavenderTown_House2_Text_CritiqueWhichMonsNickname
	special ChoosePartyMon
	goto_if_lt VAR_0x8004, PARTY_SIZE, LavenderTown_House2_EventScript_CheckCanRateMon
	goto_if_ge VAR_0x8004, PARTY_SIZE, LavenderTown_House2_EventScript_DontRateNickname
	end

LavenderTown_House2_EventScript_DontRateNickname::
	msgbox LavenderTown_House2_Text_ISeeComeVisitAgain
	release
	end

LavenderTown_House2_EventScript_CheckCanRateMon::
	specialvar VAR_RESULT, ScriptGetPartyMonSpecies
	goto_if_eq VAR_RESULT, SPECIES_EGG, LavenderTown_House2_EventScript_CantNicknameEgg
	special BufferMonNickname
	special IsMonOTIDNotPlayers
	goto_if_eq VAR_RESULT, TRUE, LavenderTown_House2_EventScript_CantNicknameTradeMon
	specialvar VAR_RESULT, MonOTNameNotPlayer
	special BufferMonNickname
	goto_if_eq VAR_RESULT, TRUE, LavenderTown_House2_EventScript_CantNicknameTradeMon
	msgbox LavenderTown_House2_Text_GiveItANicerName, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, LavenderTown_House2_EventScript_ChooseNewNickname
	goto_if_eq VAR_RESULT, NO, LavenderTown_House2_EventScript_DontRateNickname
	end

LavenderTown_House2_EventScript_CantNicknameEgg::
	msgbox LavenderTown_House2_Text_ThatIsMerelyAnEgg
	release
	end

LavenderTown_House2_EventScript_CantNicknameTradeMon::
	msgbox LavenderTown_House2_Text_TrulyImpeccableName
	release
	end

LavenderTown_House2_EventScript_ChooseNewNickname::
	msgbox LavenderTown_House2_Text_WhatShallNewNicknameBe
	call Common_EventScript_NameReceivedPartyMon
	specialvar VAR_RESULT, TryPutNameRaterShowOnTheAir
	special BufferMonNickname
	goto_if_eq VAR_RESULT, TRUE, LavenderTown_House2_EventScript_ChoseNewNickname
	msgbox LavenderTown_House2_Text_FromNowOnShallBeKnownAsSameName
	release
	end

LavenderTown_House2_EventScript_ChoseNewNickname::
	msgbox LavenderTown_House2_Text_FromNowOnShallBeKnownAsName
	release
	end

LavenderTown_House2_Text_WantMeToRateNicknames::
	.string "Oi, oi! Sou o avaliador oficial de\n"
	.string "apelidos!\p"
	.string "Quer que eu avalie os apelidos dos\n"
	.string "seus Pokémon?$"

LavenderTown_House2_Text_CritiqueWhichMonsNickname::
	.string "Qual Pokémon vai ter o apelido\n"
	.string "avaliado?$"

LavenderTown_House2_Text_GiveItANicerName::
	.string "{STR_VAR_1}, é? É um apelido bom!\p"
	.string "Mas que tal dar um nome melhor?\p"
	.string "O que acha?$"

LavenderTown_House2_Text_WhatShallNewNicknameBe::
	.string "Ah, ótimo. Qual vai ser o novo apelido?$"

LavenderTown_House2_Text_FromNowOnShallBeKnownAsName::
	.string "Pronto! De agora em diante, este\n"
	.string "Pokémon vai se chamar\l"
	.string "{STR_VAR_1}!\p"
	.string "Ficou melhor que antes! Que sorte a\n"
	.string "sua!$"

LavenderTown_House2_Text_ISeeComeVisitAgain::
	.string "Entendo. Volte outra hora.$"

LavenderTown_House2_Text_FromNowOnShallBeKnownAsSameName::
	.string "Pronto! De agora em diante, este\n"
	.string "Pokémon vai se chamar\l"
	.string "{STR_VAR_1}!\p"
	.string "Parece igual, mas ficou muito melhor!\p"
	.string "Que sorte a sua!$"

LavenderTown_House2_Text_TrulyImpeccableName::
	.string "{STR_VAR_1}, é? Que nome\n"
	.string "perfeito!\p"
	.string "Cuide bem de {STR_VAR_1}!$"

LavenderTown_House2_Text_ThatIsMerelyAnEgg::
	.string "Calma aí. Isso é só um ovo!$"

