SnowTemple_MapScripts::
	.byte 0

SnowTemple_EventScript_ReadBraille::
	lockall
	braillemsgbox SnowTemple_Braille_Continents
	braillemsgbox SnowTemple_Braille_Creations
	releaseall
	end

SnowTemple_Braille_Continents:
	brailleformat 3, 0, 25, 19, 6, 3
	.braille "ELE PUXOU OS\n"
	.braille "CONTINENTES\n"
	.braille "COM CORDAS.$"

SnowTemple_Braille_Creations:
	brailleformat 3, 0, 25, 19, 6, 3
	.braille "DO GELO, DA\n"
	.braille "ROCHA E DO\n"
	.braille "MAGMA\n"
	.braille "FEZ OUTROS A\n"
	.braille "SUA IMAGEM.$"
