MtSilver_Harbor_MapScripts::
	.byte 0

MtSilver_Harbor_EventScript_Sailor::
	lock
	faceplayer
	msgbox MtSilver_Harbor_Text_ReturnToVermilion, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, MtSilver_Harbor_EventScript_SailToVermilion
	release
	end

MtSilver_Harbor_EventScript_SailToVermilion:
	setvar VAR_0x8004, SEAGALLOP_MT_SILVER
	setvar VAR_0x8006, SEAGALLOP_VERMILION_CITY
	goto EventScript_SetSail

MtSilver_Harbor_Text_ReturnToVermilion:
	.string "Quer voltar de barco para\n"
	.string "Vermilion?$"
