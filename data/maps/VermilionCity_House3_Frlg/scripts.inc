VermilionCity_House3_Frlg_MapScripts::
	.byte 0

VermilionCity_House3_EventScript_Boy::
	msgbox VermilionCity_House3_Text_PidgeyFlyLetterToSaffron, MSGBOX_NPC
	end

VermilionCity_House3_EventScript_Lass::
	msgbox VermilionCity_House3_Text_SendMyPidgeyToUnionRoom, MSGBOX_NPC
	end

VermilionCity_House3_EventScript_Pidgey::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIDGEY, CRY_MODE_NORMAL
	msgbox VermilionCity_House3_Text_Pidgey
	waitmoncry
	release
	end

VermilionCity_House3_EventScript_Letter::
	msgbox VermilionCity_House3_Text_DearPippiLetter, MSGBOX_SIGN
	end

VermilionCity_House3_Text_PidgeyFlyLetterToSaffron::
	.string "Vou pedir pro meu Pidgey levar uma\n"
	.string "carta voando pra Saffron, ao norte.$"

VermilionCity_House3_Text_Pidgey::
	.string "Pidgey: Kurukkoo!$"

VermilionCity_House3_Text_DearPippiLetter::
	.string "Querida Pippi, espero te ver logo.\p"
	.string "Ouvi dizer que Saffron tá com\n"
	.string "problemas com a Equipe Rocket.\p"
	.string "Vermilion parece segura.$"

VermilionCity_House3_Text_SendMyPidgeyToUnionRoom::
	.string "Quero trocar cartas com todo tipo de\n"
	.string "gente.\p"
	.string "Mando meu Pidgey pra Union Room\n"
	.string "trocar cartas por mim.$"

