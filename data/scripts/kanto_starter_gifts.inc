KantoStarterGift_EventScript_Give::
	givemon VAR_TEMP_TRANSFERRED_SPECIES, 5
	goto_if_eq VAR_RESULT, MON_CANT_GIVE, Common_EventScript_NoMoreRoomForPokemon
	return

KantoStarterGift_EventScript_Received::
	copyvar VAR_0x8005, VAR_RESULT
	bufferspeciesname STR_VAR_1, VAR_TEMP_TRANSFERRED_SPECIES
	playfanfare MUS_OBTAIN_ITEM
	msgbox KantoStarterGift_Text_Received, MSGBOX_DEFAULT
	waitfanfare
	call_if_eq VAR_0x8005, MON_GIVEN_TO_PC, Common_EventScript_TransferredToPC
	goto KantoStarterGift_EventScript_End

KantoStarterGift_EventScript_AlreadyReceived::
	msgbox KantoStarterGift_Text_AlreadyReceived, MSGBOX_DEFAULT

KantoStarterGift_EventScript_End::
	release
	end

KantoStarterGift_Text_Received::
	.string "{PLAYER} recebeu {STR_VAR_1}!$"

KantoStarterGift_Text_AlreadyReceived::
	.string "Como vai seu novo parceiro?\n"
	.string "Espero que estejam se divertindo!$"
