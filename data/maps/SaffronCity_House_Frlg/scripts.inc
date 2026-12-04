SaffronCity_House_Frlg_MapScripts::
	.byte 0

SaffronCity_House_EventScript_Lass::
	msgbox SaffronCity_House_Text_DontLookAtMyLetter, MSGBOX_NPC
	end

SaffronCity_House_EventScript_Youngster::
	msgbox SaffronCity_House_Text_GettingCopycatPokeDoll, MSGBOX_NPC
	end

SaffronCity_House_EventScript_Pidgey::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_PIDGEY, CRY_MODE_NORMAL
	msgbox SaffronCity_House_Text_Pidgey
	waitmoncry
	release
	end

SaffronCity_House_EventScript_Letter::
	msgbox SaffronCity_House_Text_ExplainPPUp, MSGBOX_SIGN
	end

SaffronCity_House_Text_DontLookAtMyLetter::
	.string "…Valeu pela carta. Espero te ver logo!\p"
	.string "…Ei! Não leia minha carta!$"

SaffronCity_House_Text_Pidgey::
	.string "Pidgey: Kurukkoo!$"

SaffronCity_House_Text_GettingCopycatPokeDoll::
	.string "A Imitadora é uma graça! Vou dar uma\n"
	.string "Poké Doll pra ela.$"

SaffronCity_House_Text_ExplainPPUp::
	.string "Ganhei um PP Up de presente.\p"
	.string "Ele aumenta o PP de um golpe do\n"
	.string "Pokémon.\p"
	.string "Vou usar num golpe forte que tenha\n"
	.string "pouco PP.$"

