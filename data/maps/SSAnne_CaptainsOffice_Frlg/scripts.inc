SSAnne_CaptainsOffice_Frlg_MapScripts::
	.byte 0

SSAnne_CaptainsOffice_EventScript_Captain::
	lock
	goto_if_set FLAG_GOT_HM01, SSAnne_CaptainsOffice_EventScript_AlreadyGotCut
	msgbox SSAnne_CaptainsOffice_Text_CaptainIFeelSeasick
	textcolor NPC_TEXT_COLOR_NEUTRAL
	message SSAnne_CaptainsOffice_Text_RubbedCaptainsBack
	waitmessage
	playfanfare MUS_HEAL
	waitfanfare
	call EventScript_RestorePrevTextColor
	delay 50
	applymovement LOCALID_SS_ANNE_CAPTAIN, Common_Movement_FacePlayer
	waitmovement 0
	msgbox SSAnne_CaptainsOffice_Text_ThankYouHaveHMForCut
	giveitem_msg SSAnne_CaptainsOffice_Text_ObtainedHM01FromCaptain, ITEM_HM01, 1, MUS_RG_OBTAIN_KEY_ITEM
	msgbox SSAnne_CaptainsOffice_Text_ExplainCut
	setflag FLAG_GOT_HM01
	setvar VAR_MAP_SCENE_VERMILION_CITY, 1
	release
	end

@ Unused
SSAnne_CaptainsOffice_EventScript_NoRoomForCut::
	msgbox SSAnne_CaptainsOffice_Text_YouHaveNoRoomForThis
	closemessage
	applymovement LOCALID_SS_ANNE_CAPTAIN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

SSAnne_CaptainsOffice_EventScript_AlreadyGotCut::
	applymovement LOCALID_SS_ANNE_CAPTAIN, Common_Movement_FacePlayer
	waitmovement 0
	msgbox SSAnne_CaptainsOffice_Text_SSAnneWillSetSailSoon
	release
	end

SSAnne_CaptainsOffice_EventScript_TrashCan::
	msgbox SSAnne_CaptainsOffice_Text_YuckShouldntHaveLooked, MSGBOX_SIGN
	end

SSAnne_CaptainsOffice_EventScript_Book::
	msgbox SSAnne_CaptainsOffice_Text_HowToConquerSeasickness, MSGBOX_SIGN
	end

SSAnne_CaptainsOffice_Text_CaptainIFeelSeasick::
	.string "CAPITÃO: Urgh… Tô péssimo… Urrp!\n"
	.string "Enjoado…$"

SSAnne_CaptainsOffice_Text_RubbedCaptainsBack::
	.string "{PLAYER} massageou as costas do\n"
	.string "capitão!\p"
	.string "Esfrega, esfrega…$"

SSAnne_CaptainsOffice_Text_ThankYouHaveHMForCut::
	.string "CAPITÃO: Ufa! Valeu! Já tô me sentindo\n"
	.string "bem melhor.\p"
	.string "Quer ver minha técnica secreta, Cut?\p"
	.string "Até mostraria como uso Cut, se não\n"
	.string "tivesse enjoado…\p"
	.string "Já sei! Pode ficar com esta HM!\p"
	.string "Ensine Cut a um Pokémon e poderá ver o\n"
	.string "golpe quando quiser!$"

SSAnne_CaptainsOffice_Text_ObtainedHM01FromCaptain::
	.string "{PLAYER} recebeu a HM01 do capitão!$"

SSAnne_CaptainsOffice_Text_ExplainCut::
	.string "Com Cut, dá pra cortar árvores\n"
	.string "pequenas.\p"
	.string "Que tal experimentar nas árvores\n"
	.string "perto de Vermilion City?$"

SSAnne_CaptainsOffice_Text_SSAnneWillSetSailSoon::
	.string "CAPITÃO: …Ufa!\p"
	.string "Agora que o enjoo passou, acho que tá\n"
	.string "na hora.\p"
	.string "O S.S. Anne vai zarpar logo!\p"
	.string "Adeus! Até a gente voltar a Vermilion\n"
	.string "City!$"

SSAnne_CaptainsOffice_Text_YouHaveNoRoomForThis::
	.string "Ah, não! Você tá sem espaço pra isso!$"

SSAnne_CaptainsOffice_Text_YuckShouldntHaveLooked::
	.string "Eca! Melhor não ter olhado!$"

SSAnne_CaptainsOffice_Text_HowToConquerSeasickness::
	.string "Como vencer o enjoo no mar… O capitão\n"
	.string "tá lendo isso!$"

