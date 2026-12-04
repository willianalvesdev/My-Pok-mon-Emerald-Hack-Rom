CeladonCity_DepartmentStore_1F_Frlg_MapScripts::
	.byte 0

CeladonCity_DepartmentStore_1F_EventScript_Receptionist::
	msgbox CeladonCity_DepartmentStore_1F_Text_WelcomeToDeptStore, MSGBOX_NPC
	end

CeladonCity_DepartmentStore_1F_EventScript_LayoutSign::
	msgbox CeladonCity_DepartmentStore_1F_Text_FloorDescriptions, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_1F_EventScript_FloorSign::
	msgbox CeladonCity_DepartmentStore_1F_Text_ServiceCounter, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_1F_Text_WelcomeToDeptStore::
	.string "Bem-vindo à loja de Celadon!\p"
	.string "A placa à direita mostra o que tem em\n"
	.string "cada andar.$"

CeladonCity_DepartmentStore_1F_Text_FloorDescriptions::
	.string "1º: ATENDIMENTO\p"
	.string "2º: LOJA DO TREINADOR\p"
	.string "3º: LOJA DE JOGOS\p"
	.string "4º: PRESENTES\p"
	.string "5º: FARMÁCIA\p"
	.string "TERRAÇO: MÁQUINAS DE BEBIDAS$"

CeladonCity_DepartmentStore_1F_Text_ServiceCounter::
	.string "1º ANDAR: ATENDIMENTO$"

