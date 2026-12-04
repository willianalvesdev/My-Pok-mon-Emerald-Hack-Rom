SSAnne_Kitchen_Frlg_MapScripts::
	.byte 0

SSAnne_Kitchen_EventScript_Chef1::
	msgbox SSAnne_Kitchen_Text_BusyOutOfTheWay, MSGBOX_NPC
	end

SSAnne_Kitchen_EventScript_Chef2::
	msgbox SSAnne_Kitchen_Text_SawOddBerryInTrash, MSGBOX_NPC
	end

SSAnne_Kitchen_EventScript_Chef3::
	msgbox SSAnne_Kitchen_Text_SoBusyImDizzy, MSGBOX_NPC
	end

SSAnne_Kitchen_EventScript_Chef4::
	lock
	faceplayer
	msgbox SSAnne_Kitchen_Text_IAmLeChefMainCourseIs
	random 3
	copyvar VAR_0x8008, VAR_RESULT
	call_if_eq VAR_0x8008, 0, SSAnne_Kitchen_EventScript_SalmonDuSalad
	call_if_eq VAR_0x8008, 1, SSAnne_Kitchen_EventScript_EelsAuBarbecue
	call_if_eq VAR_0x8008, 2, SSAnne_Kitchen_EventScript_PrimeBeefsteak
	release
	end

SSAnne_Kitchen_EventScript_SalmonDuSalad::
	msgbox SSAnne_Kitchen_Text_SalmonDuSalad
	return

SSAnne_Kitchen_EventScript_EelsAuBarbecue::
	msgbox SSAnne_Kitchen_Text_EelsAuBarbecue
	return

SSAnne_Kitchen_EventScript_PrimeBeefsteak::
	msgbox SSAnne_Kitchen_Text_PrimeBeefsteak
	return

SSAnne_Kitchen_EventScript_Chef5::
	msgbox SSAnne_Kitchen_Text_PeelSpudsEveryDay, MSGBOX_NPC
	end

SSAnne_Kitchen_EventScript_Chef6::
	msgbox SSAnne_Kitchen_Text_HearAboutSnorlaxItsAGlutton, MSGBOX_NPC
	end

SSAnne_Kitchen_EventScript_Chef7::
	msgbox SSAnne_Kitchen_Text_OnlyGetToPeelOnions, MSGBOX_NPC
	end

SSAnne_Kitchen_Text_BusyOutOfTheWay::
	.string "Você, mon petit! Estamos ocupados!\n"
	.string "Saia da frente!$"

SSAnne_Kitchen_Text_SawOddBerryInTrash::
	.string "Vi uma Berry estranha no lixo. O que\n"
	.string "será que era?$"

SSAnne_Kitchen_Text_SoBusyImDizzy::
	.string "De tão ocupado, tô ficando tonto! Me\n"
	.string "dê espaço aqui!$"

SSAnne_Kitchen_Text_PeelSpudsEveryDay::
	.string "Lá-lá-lá…\p"
	.string "Descasco batata todo dia! Lá-lá…$"

SSAnne_Kitchen_Text_HearAboutSnorlaxItsAGlutton::
	.string "Já ouviu falar de Snorlax? É um\n"
	.string "comilão.\p"
	.string "Nenhum outro Pokémon come e dorme\n"
	.string "tanto!$"

SSAnne_Kitchen_Text_OnlyGetToPeelOnions::
	.string "Snif… Snif…\p"
	.string "Só me deixam descascar cebola… Snif…$"

SSAnne_Kitchen_Text_IAmLeChefMainCourseIs::
	.string "Cof, cof! Eu sou le chef!\p"
	.string "O prato principal é$"

SSAnne_Kitchen_Text_SalmonDuSalad::
	.string "Salada de salmão!\p"
	.string "Os convidados talvez reclamem de\n"
	.string "comer peixe de novo!$"

SSAnne_Kitchen_Text_EelsAuBarbecue::
	.string "Enguia na brasa!\p"
	.string "Temo que os convidados façam uma\n"
	.string "revolta.$"

SSAnne_Kitchen_Text_PrimeBeefsteak::
	.string "Bife de primeira!\p"
	.string "Mas será que tenho filé suficiente?$"

