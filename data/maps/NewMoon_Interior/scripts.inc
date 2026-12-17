NewMoon_Interior_MapScripts::
	.byte 0


NewMoon_Interior_EventScript_Darkrai::
	lockall
	faceplayer
	msgbox NewMoon_Interior_Text_DarkraiSilence, MSGBOX_DEFAULT
	closemessage
	waitse
	playmoncry SPECIES_DARKRAI, CRY_MODE_ENCOUNTER
	delay 30
	waitmoncry
	seteventmon Scripted_NewMoon_Interior_Darkrai
	special BattleSetup_StartLegendaryBattle
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_WON, NewMoon_Interior_FinishDream
	goto_if_eq VAR_RESULT, B_OUTCOME_CAUGHT, NewMoon_Interior_FinishDream
	call_if_eq VAR_RESULT, B_OUTCOME_LOST, NewMoon_Interior_RestoreParty
	call_if_eq VAR_RESULT, B_OUTCOME_DREW, NewMoon_Interior_RestoreParty
	goto NewMoon_Interior_WakeUp

NewMoon_Interior_FinishDream:
	setflag FLAG_FINISHED_DREAM_DARKRAI
	setflag FLAG_DARKRAI_SAILOR_REACTION_PENDING
	removeobject LOCALID_NEW_MOON_DARKRAI
	msgbox NewMoon_Interior_Text_DreamVoice, MSGBOX_DEFAULT
	closemessage

NewMoon_Interior_WakeUp:
	setflag FLAG_DARKRAI_WAKE_UP_PENDING
	dreamwarp MAP_SLATEPORT_CITY_HOUSE3, 8, 4
	waitstate
	end

NewMoon_Interior_RestoreParty:
	special HealPlayerParty
	return

NewMoon_Interior_Text_DarkraiSilence:
	.string "...$"

NewMoon_Interior_Text_DreamVoice:
	.string "...Uma voz chamou de algum lugar...\p"
	.string "???: DARKRAI... Seu poder é forte.\p"
	.string "Embora você não queira, você faz\n"
	.string "com que pessoas e Pokémon ao seu\l"
	.string "redor tenham pesadelos terríveis...\p"
	.string "É por isso que você veio para cá...\p"
	.string "Newmoon Island... Não há ninguém\n"
	.string "além de você aqui...\p"
	.string "Não há ninguém que possa ser\n"
	.string "atraído para o seu pesadelo...\p"
	.string "Se alguém vier a cair em um\n"
	.string "pesadelo, a Fullmoon Island fica\l"
	.string "logo ali perto...\p"
	.string "...$"
