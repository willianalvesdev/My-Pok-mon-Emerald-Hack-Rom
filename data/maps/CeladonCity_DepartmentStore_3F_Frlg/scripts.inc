CeladonCity_DepartmentStore_3F_Frlg_MapScripts::
	.byte 0

CeladonCity_DepartmentStore_3F_EventScript_CounterTutor::
	goto EventScript_CounterTutor
	end

CeladonCity_DepartmentStore_3F_EventScript_GBAKid1::
	msgbox CeladonCity_DepartmentStore_3F_Text_OTStandsForOriginalTrainer, MSGBOX_NPC
	end

CeladonCity_DepartmentStore_3F_EventScript_GBAKid2::
	msgbox CeladonCity_DepartmentStore_3F_Text_BuddyTradingKangaskhanForHaunter, MSGBOX_NPC
	end

CeladonCity_DepartmentStore_3F_EventScript_GBAKid3::
	msgbox CeladonCity_DepartmentStore_3F_Text_HaunterEvolvedOnTrade, MSGBOX_NPC
	end

CeladonCity_DepartmentStore_3F_EventScript_LittleGirl::
	msgbox CeladonCity_DepartmentStore_3F_Text_CanIdentifyTradeMonsByID, MSGBOX_NPC
	end

CeladonCity_DepartmentStore_3F_EventScript_SuperNES::
	msgbox CeladonCity_DepartmentStore_3F_Text_ItsSuperNES, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_3F_EventScript_TV1::
	msgbox CeladonCity_DepartmentStore_3F_Text_AnRPG, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_3F_EventScript_TV2::
	msgbox CeladonCity_DepartmentStore_3F_Text_SportsGame, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_3F_EventScript_TV3::
	msgbox CeladonCity_DepartmentStore_3F_Text_PuzzleGame, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_3F_EventScript_TV4::
	msgbox CeladonCity_DepartmentStore_3F_Text_FightingGame, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_3F_EventScript_FloorSign::
	msgbox CeladonCity_DepartmentStore_3F_Text_TVGameShop, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_3F_EventScript_Poster::
	msgbox CeladonCity_DepartmentStore_3F_Text_RedGreenBothArePokemon, MSGBOX_SIGN
	end

CeladonCity_DepartmentStore_3F_Text_OTStandsForOriginalTrainer::
	.string "Todo Pokémon capturado tem um número\n"
	.string "de ID e um OT.\p"
	.string "OT é o treinador original, quem pegou o\n"
	.string "Pokémon primeiro.$"

CeladonCity_DepartmentStore_3F_Text_BuddyTradingKangaskhanForHaunter::
	.string "Boa!\p"
	.string "Meu amigo vai trocar o Kangaskhan\n"
	.string "dele pelo meu Haunter!$"

CeladonCity_DepartmentStore_3F_Text_HaunterEvolvedOnTrade::
	.string "Vem, Haunter!\p"
	.string "Eu adoro Haunter! Até coleciono!\p"
	.string "Ué?\p"
	.string "O Haunter virou outro Pokémon\n"
	.string "durante a troca!$"

CeladonCity_DepartmentStore_3F_Text_CanIdentifyTradeMonsByID::
	.string "Dá pra identificar os Pokémon que\n"
	.string "você recebe em trocas pelo número de\l"
	.string "ID.$"

CeladonCity_DepartmentStore_3F_Text_ItsSuperNES::
	.string "É um Super NES.$"

CeladonCity_DepartmentStore_3F_Text_AnRPG::
	.string "Um RPG! Agora não dá tempo!$"

CeladonCity_DepartmentStore_3F_Text_SportsGame::
	.string "Um jogo de esporte! O pai vai gostar!$"

CeladonCity_DepartmentStore_3F_Text_PuzzleGame::
	.string "Um jogo de quebra-cabeça! Parece\n"
	.string "viciante!$"

CeladonCity_DepartmentStore_3F_Text_FightingGame::
	.string "Um jogo de luta! Parece difícil!$"

CeladonCity_DepartmentStore_3F_Text_TVGameShop::
	.string "3º ANDAR: LOJA DE JOGOS$"

CeladonCity_DepartmentStore_3F_Text_RedGreenBothArePokemon::
	.string "Red e Green! Os dois são jogos de\n"
	.string "Pokémon!$"

Text_CounterTeach::
	.string "Oi! Finalmente zerei Pokémon.\p"
	.string "Ainda não zerou? Quer que eu ensine\n"
	.string "um golpe bom?\p"
	.string "É o Counter.\p"
	.string "E não tô falando desse balcão aqui!$"

Text_CounterDeclined::
	.string "Não quer? Volte se mudar de ideia.$"

Text_CounterWhichMon::
	.string "Qual Pokémon vai aprender Counter?$"

Text_CounterTaught::
	.string "Tá usando o Counter que ensinei ao\n"
	.string "seu Pokémon?$"
