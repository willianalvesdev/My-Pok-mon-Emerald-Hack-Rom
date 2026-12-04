FuchsiaCity_House1_Frlg_MapScripts::
	.byte 0

FuchsiaCity_House1_EventScript_Woman::
	msgbox FuchsiaCity_House1_Text_WardenIsOldHasFalseTeeth, MSGBOX_NPC
	end

FuchsiaCity_House1_EventScript_OldMan::
	lock
	faceplayer
	famechecker FAMECHECKER_BILL, 2
	msgbox FuchsiaCity_House1_Text_BillIsMyGrandson
	release
	end

FuchsiaCity_House1_EventScript_LittleBoy::
	msgbox FuchsiaCity_House1_Text_BillFilesHisOwnMonData, MSGBOX_NPC
	end

FuchsiaCity_House1_Text_WardenIsOldHasFalseTeeth::
	.string "O guarda do safári já tem idade, mas\n"
	.string "continua bem ativo.\p"
	.string "Só que os dentes dele são todos\n"
	.string "falsos.$"

FuchsiaCity_House1_Text_BillIsMyGrandson::
	.string "Hm? Você conhece o Bill?\p"
	.string "É meu neto!\p"
	.string "Ele coleciona coisas desde criança!$"

FuchsiaCity_House1_Text_BillFilesHisOwnMonData::
	.string "O Bill guarda as informações dos\n"
	.string "Pokémon dele no PC.\p"
	.string "Ele te mostrou?$"

