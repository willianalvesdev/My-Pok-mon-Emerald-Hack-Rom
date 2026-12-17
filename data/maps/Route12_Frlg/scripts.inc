Route12_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, Route12_OnResume
	.byte 0

Route12_OnResume::
	call_if_set FLAG_SYS_CTRL_OBJ_DELETE, Route12_EventScript_TryRemoveSnorlax
	end

Route12_EventScript_TryRemoveSnorlax::
	removeobject VAR_LAST_TALKED
	return

Route12_EventScript_Snorlax::
	lock
	faceplayer
	goto_if_unset FLAG_GOT_POKE_FLUTE, Route12_EventScript_SnorlaxNoPokeFlute
	msgbox Text_WantToUsePokeFlute, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Route12_EventScript_DontUsePokeFlute
	call EventScript_AwakenSnorlax
	setwildbattle Scripted_Route12_Frlg_Snorlax
	waitse
	playmoncry SPECIES_SNORLAX, CRY_MODE_ENCOUNTER
	delay 40
	waitmoncry
	setflag FLAG_HIDE_ROUTE_12_SNORLAX
	setflag FLAG_SYS_CTRL_OBJ_DELETE
	setflag FLAG_WOKE_UP_ROUTE_12_SNORLAX
	dowildbattle
	clearflag FLAG_SYS_CTRL_OBJ_DELETE
	specialvar VAR_RESULT, GetBattleOutcome
	goto_if_eq VAR_RESULT, B_OUTCOME_WON, Route12_EventScript_FoughtSnorlax
	goto_if_eq VAR_RESULT, B_OUTCOME_RAN, Route12_EventScript_FoughtSnorlax
	goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, Route12_EventScript_FoughtSnorlax
	release
	end

Route12_EventScript_DontUsePokeFlute::
	release
	end

Route12_EventScript_FoughtSnorlax::
	msgbox Text_SnorlaxReturnedToMountains
	release
	end

Route12_EventScript_SnorlaxNoPokeFlute::
	msgbox Route12_Text_MonSprawledOutInSlumber
	release
	end

Route12_EventScript_RouteSign::
	msgbox Route12_Text_RouteSign, MSGBOX_SIGN
	end

Route12_EventScript_FishingSign::
	msgbox Route12_Text_SportfishingArea, MSGBOX_SIGN
	end

Route12_Text_MonSprawledOutInSlumber::
	.string "Um Pokémon tá esparramado, dormindo\n"
	.string "bem fundo.$"

Text_SnorlaxWokeUp::
	.string "Snorlax acordou!\p"
	.string "Ele atacou de mau humor!$"

Text_SnorlaxReturnedToMountains::
	.string "Snorlax se acalmou. Deu um bocejo\n"
	.string "enorme… E voltou pras montanhas.$"

Text_WantToUsePokeFlute::
	.string "Quer usar a Poké Flute?$"

Text_PlayedPokeFlute::
	.string "{PLAYER} tocou a Poké Flute.$"

Route12_Text_NedIntro::
	.string "Boa! Tem um mordendo a isca!$"

Route12_Text_NedDefeat::
	.string "Tsc! Só um peixinho…$"

Route12_Text_NedPostBattle::
	.string "Espere! Minha linha enroscou!$"

Route12_Text_ChipIntro::
	.string "Tenha paciência. Pescar é saber\n"
	.string "esperar.$"

Route12_Text_ChipDefeat::
	.string "Esse escapou!$"

Route12_Text_ChipPostBattle::
	.string "Com uma vara melhor, eu pegaria\n"
	.string "Pokémon melhores…$"

Route12_Text_JustinIntro::
	.string "Tô procurando uma Moon Stone. Achou\n"
	.string "alguma?$"

Route12_Text_JustinDefeat::
	.string "Ai!$"

Route12_Text_JustinPostBattle::
	.string "Podia ter evoluído meu Pokémon com\n"
	.string "uma Moon Stone.\p"
	.string "Aposto que aí eu ganhava.$"

Route12_Text_LucaIntro::
	.string "Eletricidade é minha especialidade.\p"
	.string "Mas não sei nada sobre Pokémon do mar.$"

Route12_Text_LucaDefeat::
	.string "Desliguei!$"

Route12_Text_LucaPostBattle::
	.string "Água conduz eletricidade. Dê um\n"
	.string "choque nos Pokémon do mar.$"

Route12_Text_HankIntro::
	.string "O MALUCO DA PESCA contra a CRIANÇA\n"
	.string "DOS POKÉMON!$"

Route12_Text_HankDefeat::
	.string "Foi demais pra mim!$"

Route12_Text_HankPostBattle::
	.string "A gente fica bom no que gosta.\p"
	.string "Você me venceu com Pokémon, mas na\n"
	.string "pesca eu ganho.$"

Route12_Text_ElliotIntro::
	.string "Eu adoro pescar, não me entenda mal.\p"
	.string "Mas seria bom se eu também tivesse\n"
	.string "mais trabalho.$"

Route12_Text_ElliotDefeat::
	.string "Não é fácil…$"

Route12_Text_ElliotPostBattle::
	.string "Tudo bem. Perder não me abala mais.$"

Route12_Text_AndrewIntro::
	.string "O que será que tá mordendo a isca?\p"
	.string "Nunca dá pra saber o que vai pegar!$"

Route12_Text_AndrewDefeat::
	.string "Escapou!$"

Route12_Text_AndrewPostBattle::
	.string "Magikarp?\p"
	.string "Pego direto, claro. Mas são fraquinhos\n"
	.string "demais.$"

Route12_Text_RouteSign::
	.string "ROTA 12\n"
	.string "Ao norte: Lavender$"

Route12_Text_SportfishingArea::
	.string "ÁREA DE PESCA ESPORTIVA$"

Route12_Text_JesIntro::
	.string "JES: Se eu ganhar, vou pedir a Gia em\n"
	.string "casamento.$"

Route12_Text_JesDefeat::
	.string "JES: Ah, por que não deixou a gente\n"
	.string "ganhar?$"

Route12_Text_JesPostBattle::
	.string "JES: Ah, Gia, me perdoa, meu amor!$"

Route12_Text_JesNotEnoughMons::
	.string "JES: Eu e a Gia vamos ficar juntos pra\n"
	.string "sempre.\p"
	.string "Só vamos batalhar se você tiver dois\n"
	.string "Pokémon.$"

Route12_Text_GiaIntro::
	.string "GIA: Ei, Jes…\p"
	.string "Se a gente ganhar, eu caso com você!$"

Route12_Text_GiaDefeat::
	.string "GIA: Ah, mas por quê?$"

Route12_Text_GiaPostBattle::
	.string "GIA: Jes, seu bobo! Você estragou\n"
	.string "tudo!$"

Route12_Text_GiaNotEnoughMons::
	.string "GIA: Não consigo batalhar sem meu Jes!\p"
	.string "Você não tem mais um Pokémon?$"
