Route12_NorthEntrance_2F_Frlg_MapScripts::
	.byte 0

Route12_NorthEntrance_2F_EventScript_LeftBinoculars::
	msgbox Route12_NorthEntrance_2F_Text_TheresManFishing, MSGBOX_SIGN
	end

Route12_NorthEntrance_2F_EventScript_RightBinoculars::
	msgbox Route12_NorthEntrance_2F_Text_ItsPokemonTower, MSGBOX_SIGN
	end

Route12_NorthEntrance_2F_EventScript_Lass::
	lock
	faceplayer
	goto_if_set FLAG_GOT_TM27, Route12_NorthEntrance_2F_EventScript_ExplainTM27
	checkplayergender
	call_if_eq VAR_RESULT, MALE, Route12_NorthEntrance_2F_EventScript_TakeTMMale
	call_if_eq VAR_RESULT, FEMALE, Route12_NorthEntrance_2F_EventScript_TakeTMFemale
	checkitemspace ITEM_TM27
	goto_if_eq VAR_RESULT, FALSE, Route12_NorthEntrance_2F_EventScript_NoRoomForTM27
	giveitem_msg Route12_NorthEntrance_2F_Text_ReceivedTM27FromLittleGirl, ITEM_TM27
	msgbox Route12_NorthEntrance_2F_Text_ExplainTM27
	setflag FLAG_GOT_TM27
	release
	end

Route12_NorthEntrance_2F_EventScript_TakeTMMale::
	msgbox Route12_NorthEntrance_2F_Text_TakeTMDontNeedAnymoreMale
	return

Route12_NorthEntrance_2F_EventScript_TakeTMFemale::
	msgbox Route12_NorthEntrance_2F_Text_TakeTMDontNeedAnymoreFemale
	return

Route12_NorthEntrance_2F_EventScript_NoRoomForTM27::
	msgbox Route12_NorthEntrance_2F_Text_DontHaveRoomForThis
	release
	end

Route12_NorthEntrance_2F_EventScript_ExplainTM27::
	msgbox Route12_NorthEntrance_2F_Text_ExplainTM27
	release
	end

@ Male and female text identical, differ (presumably) in JP
Route12_NorthEntrance_2F_Text_TakeTMDontNeedAnymoreMale::
	.string "As cinzas do meu Pokémon tão na Torre\n"
	.string "Pokémon.\p"
	.string "Pode ficar com esta TM. Não preciso\n"
	.string "mais dela…$"

Route12_NorthEntrance_2F_Text_TakeTMDontNeedAnymoreFemale::
	.string "As cinzas do meu Pokémon tão na Torre\n"
	.string "Pokémon.\p"
	.string "Pode ficar com esta TM. Não preciso\n"
	.string "mais dela…$"

Route12_NorthEntrance_2F_Text_ReceivedTM27FromLittleGirl::
	.string "{PLAYER} recebeu a TM27 da menina.$"

Route12_NorthEntrance_2F_Text_ExplainTM27::
	.string "A TM27 ensina um golpe chamado\n"
	.string "Return.\p"
	.string "Se cuidar bem do seu Pokémon, ele\n"
	.string "retribui o carinho dando o melhor na\l"
	.string "batalha.$"

Route12_NorthEntrance_2F_Text_DontHaveRoomForThis::
	.string "Você não tem espaço pra isso.$"

Route12_NorthEntrance_2F_Text_TheresManFishing::
	.string "Vamos ver o que aparece nos\n"
	.string "binóculos…\p"
	.string "Tem um homem pescando!$"

Route12_NorthEntrance_2F_Text_ItsPokemonTower::
	.string "Vamos ver o que aparece nos\n"
	.string "binóculos…\p"
	.string "É a Torre Pokémon!$"

