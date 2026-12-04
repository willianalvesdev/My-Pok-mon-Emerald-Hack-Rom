Route16_House_Frlg_MapScripts::
	.byte 0

Route16_House_EventScript_Woman::
	lock
	faceplayer
	goto_if_set FLAG_GOT_HM02, Route16_House_EventScript_AlreadyGotHM02
	msgbox Route16_House_Text_FoundMySecretRetreat
	checkitemspace ITEM_HM02
	goto_if_eq VAR_RESULT, FALSE, Route16_House_EventScript_NoRoomForHM02
	giveitem_msg Route16_House_Text_ReceivedHM02FromGirl, ITEM_HM02
	msgbox Route16_House_Text_ExplainHM02
	setflag FLAG_GOT_HM02
	release
	end

Route16_House_EventScript_NoRoomForHM02::
	msgbox Route16_House_Text_DontHaveAnyRoomForThis
	release
	end

Route16_House_EventScript_AlreadyGotHM02::
	msgbox Route16_House_Text_ExplainHM02
	release
	end

Route16_House_EventScript_Fearow::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_FEAROW, CRY_MODE_NORMAL
	msgbox Route16_House_Text_Fearow
	waitmoncry
	release
	end

Route16_House_Text_FoundMySecretRetreat::
	.string "Ah, você achou meu esconderijo.\p"
	.string "Por favor, não conte que tô aqui. Vou\n"
	.string "te dar isto em troca!$"

Route16_House_Text_ReceivedHM02FromGirl::
	.string "{PLAYER} recebeu a HM02 da moça.$"

Route16_House_Text_ExplainHM02::
	.string "A HM02 ensina Fly. É um golpe muito\n"
	.string "útil.\p"
	.string "Faça bom proveito dele.$"

Route16_House_Text_DontHaveAnyRoomForThis::
	.string "Você tá sem espaço pra isso.$"

Route16_House_Text_Fearow::
	.string "Fearow: Kyueen!$"

