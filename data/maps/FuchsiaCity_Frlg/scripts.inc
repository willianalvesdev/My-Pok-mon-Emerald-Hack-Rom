FuchsiaCity_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FuchsiaCity_OnTransition
	.byte 0

FuchsiaCity_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_FUCHSIA_CITY
	call_if_set FLAG_GOT_DOME_FOSSIL, FuchsiaCity_EventScript_SetOmanyteGfx
	call_if_unset FLAG_GOT_DOME_FOSSIL, FuchsiaCity_EventScript_SetKabutoGfx
	end

FuchsiaCity_EventScript_SetOmanyteGfx::
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_OMANYTE
	return

FuchsiaCity_EventScript_SetKabutoGfx::
	setvar VAR_OBJ_GFX_ID_0, OBJ_EVENT_GFX_KABUTO
	return

FuchsiaCity_EventScript_LittleBoy::
	msgbox FuchsiaCity_Text_DidYouTrySafariGame, MSGBOX_NPC
	end

FuchsiaCity_EventScript_OldMan::
	msgbox FuchsiaCity_Text_SafariZoneZooInFront, MSGBOX_NPC
	end

FuchsiaCity_EventScript_Erik::
	msgbox FuchsiaCity_Text_WheresSara, MSGBOX_NPC
	end

FuchsiaCity_EventScript_Youngster::
	msgbox FuchsiaCity_Text_ItemBallInThere, MSGBOX_NPC
	end

FuchsiaCity_EventScript_Lass::
	lock
	faceplayer
	famechecker FAMECHECKER_KOGA, 3
	msgbox FuchsiaCity_Text_MyFatherIsGymLeader
	release
	end

FuchsiaCity_EventScript_CitySign::
	msgbox FuchsiaCity_Text_CitySign, MSGBOX_SIGN
	end

FuchsiaCity_EventScript_SafariZoneSign::
	msgbox FuchsiaCity_Text_SafariZoneSign, MSGBOX_SIGN
	end

FuchsiaCity_EventScript_SafariGameSign::
	msgbox FuchsiaCity_Text_SafariGameSign, MSGBOX_SIGN
	end

FuchsiaCity_EventScript_WardensHomeSign::
	msgbox FuchsiaCity_Text_WardensHomeSign, MSGBOX_SIGN
	end

@ Unused
FuchsiaCity_EventScript_SafariZoneOfficeSign::
	msgbox FuchsiaCity_Text_SafariZoneOfficeSign, MSGBOX_SIGN
	end

FuchsiaCity_EventScript_GymSign::
	lockall
	famechecker FAMECHECKER_KOGA, 0
	msgbox FuchsiaCity_Text_GymSign
	releaseall
	end

FuchsiaCity_EventScript_ChanseySign::
	lockall
	setvar VAR_0x8004, SPECIES_CHANSEY
	special SetSeenMon
	showmonpic SPECIES_CHANSEY, 10, 3
	msgbox FuchsiaCity_Text_ChanseySign
	hidemonpic
	releaseall
	end

FuchsiaCity_EventScript_VoltorbSign::
	lockall
	setvar VAR_0x8004, SPECIES_VOLTORB
	special SetSeenMon
	showmonpic SPECIES_VOLTORB, 10, 3
	msgbox FuchsiaCity_Text_VoltorbSign
	hidemonpic
	releaseall
	end

FuchsiaCity_EventScript_KangaskhanSign::
	lockall
	setvar VAR_0x8004, SPECIES_KANGASKHAN
	special SetSeenMon
	showmonpic SPECIES_KANGASKHAN, 10, 3
	msgbox FuchsiaCity_Text_KangaskhanSign
	hidemonpic
	releaseall
	end

FuchsiaCity_EventScript_SlowpokeSign::
	lockall
	setvar VAR_0x8004, SPECIES_SLOWPOKE
	special SetSeenMon
	showmonpic SPECIES_SLOWPOKE, 10, 3
	msgbox FuchsiaCity_Text_SlowpokeSign
	hidemonpic
	releaseall
	end

FuchsiaCity_EventScript_LaprasSign::
	lockall
	setvar VAR_0x8004, SPECIES_LAPRAS
	special SetSeenMon
	showmonpic SPECIES_LAPRAS, 10, 3
	msgbox FuchsiaCity_Text_LaprasSign
	hidemonpic
	releaseall
	end

FuchsiaCity_EventScript_FossilMonSign::
	lockall
	goto_if_set FLAG_GOT_DOME_FOSSIL, FuchsiaCity_EventScript_OmanyteSign
	setvar VAR_0x8004, SPECIES_KABUTO
	special SetSeenMon
	showmonpic SPECIES_KABUTO, 10, 3
	msgbox FuchsiaCity_Text_KabutoSign
	hidemonpic
	releaseall
	end

FuchsiaCity_EventScript_OmanyteSign::
	setvar VAR_0x8004, SPECIES_OMANYTE
	special SetSeenMon
	showmonpic SPECIES_OMANYTE, 10, 3
	msgbox FuchsiaCity_Text_OmanyteSign
	hidemonpic
	releaseall
	end

FuchsiaCity_Text_DidYouTrySafariGame::
	.string "Já jogou o Safári?\p"
	.string "Tem Pokémon raros que só dá pra pegar\n"
	.string "lá.$"

FuchsiaCity_Text_SafariZoneZooInFront::
	.string "Na frente da entrada da Zona Safári\n"
	.string "tem um zoológico.\p"
	.string "Lá atrás fica o jogo em que dá pra\n"
	.string "pegar Pokémon.$"

FuchsiaCity_Text_WheresSara::
	.string "ERIK: Cadê a Sara? Combinei de\n"
	.string "encontrar ela aqui.$"

FuchsiaCity_Text_ItemBallInThere::
	.string "Aquela bola ali… Você queria pegar?\p"
	.string "Eu também! …Hã? Aquilo é um Pokémon?$"

FuchsiaCity_Text_CitySign::
	.string "FUCHSIA CITY\n"
	.string "Olha só que cor-de-rosa!$"

FuchsiaCity_Text_SafariZoneSign::
	.string "PARAÍSO DOS POKÉMON\n"
	.string "ZONA SAFÁRI$"

FuchsiaCity_Text_SafariGameSign::
	.string "JOGO DO SAFÁRI\n"
	.string "VENHA PEGAR POKÉMON!$"

FuchsiaCity_Text_WardensHomeSign::
	.string "CASA DO GUARDA DO SAFÁRI$"

FuchsiaCity_Text_SafariZoneOfficeSign::
	.string "PARAÍSO DOS POKÉMON!\n"
	.string "Bem-vindo à Zona Safári!\n"
	.string "ESCRITÓRIO DO SAFÁRI$"

FuchsiaCity_Text_GymSign::
	.string "GINÁSIO DE FUCHSIA CITY\n"
	.string "LÍDER: KOGA\p"
	.string "O mestre ninja do veneno$"

FuchsiaCity_Text_ChanseySign::
	.string "Nome: Chansey\n"
	.string "Pegar um é questão de sorte.$"

FuchsiaCity_Text_VoltorbSign::
	.string "Nome: Voltorb\n"
	.string "Parece uma Poké Ball.$"

FuchsiaCity_Text_KangaskhanSign::
	.string "Nome: Kangaskhan\p"
	.string "Cuida de seu filhote numa bolsa na\n"
	.string "barriga.$"

FuchsiaCity_Text_SlowpokeSign::
	.string "Nome: Slowpoke\n"
	.string "É amigável e bem lento.$"

FuchsiaCity_Text_LaprasSign::
	.string "Nome: Lapras\n"
	.string "Também chamado de rei dos mares.$"

FuchsiaCity_Text_OmanyteSign::
	.string "Nome: Omanyte\n"
	.string "Pokémon raro revivido de um fóssil.$"

FuchsiaCity_Text_KabutoSign::
	.string "Nome: Kabuto\n"
	.string "Pokémon raro revivido de um fóssil.$"

@ Unused. May have been meant to be the placeholder text for the zoo mons, similar to RB's "!" text
FuchsiaCity_Text_Ellipsis::
	.string "……$"

Text_SubstituteTeach::
	.string "Ah, queria ser um filhote de\n"
	.string "Kangaskhan.\p"
	.string "Eu bem que trocaria de lugar com o\n"
	.string "filhote…\p"
	.string "Ia ficar bem aconchegado na bolsa da\n"
	.string "mãe dele.\p"
	.string "Pena que só Pokémon podem usar\n"
	.string "Substitute…\p"
	.string "Quer que eu ensine Substitute pra um\n"
	.string "dos seus Pokémon?$"

Text_SubstituteDeclined::
	.string "Ah, é? Substitute parece tão\n"
	.string "divertido…$"

Text_SubstituteWhichMon::
	.string "Qual Pokémon quer aprender\n"
	.string "Substitute?$"

Text_SubstituteTaught::
	.string "Ah, eu faria de tudo pra entrar na\n"
	.string "bolsa de um Kangaskhan…$"

FuchsiaCity_Text_MyFatherIsGymLeader::
	.string "Meu pai é o líder do ginásio desta\n"
	.string "cidade.\p"
	.string "Tô treinando pra usar Pokémon do tipo\n"
	.string "Veneno tão bem quanto ele.$"

