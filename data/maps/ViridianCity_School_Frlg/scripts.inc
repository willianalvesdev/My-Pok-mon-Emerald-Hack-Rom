ViridianCity_School_Frlg_MapScripts::
	.byte 0

ViridianCity_School_EventScript_Lass::
	lock
	faceplayer
	msgbox ViridianCity_School_Text_TryingToMemorizeNotes
	closemessage
	applymovement LOCALID_SCHOOL_LASS, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	release
	end

ViridianCity_School_EventScript_Woman::
	lock
	faceplayer
	msgbox ViridianCity_School_Text_ReadBlackboardCarefully
	closemessage
	applymovement LOCALID_SCHOOL_WOMAN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

ViridianCity_School_EventScript_Notebook::
	lockall
	msgbox ViridianCity_School_Text_NotebookFirstPage
	msgbox ViridianCity_School_Text_TurnThePage, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ViridianCity_School_EventScript_StopReadingNotebook
	msgbox ViridianCity_School_Text_NotebookSecondPage
	msgbox ViridianCity_School_Text_TurnThePage, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ViridianCity_School_EventScript_StopReadingNotebook
	msgbox ViridianCity_School_Text_NotebookThirdPage
	msgbox ViridianCity_School_Text_TurnThePage, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ViridianCity_School_EventScript_StopReadingNotebook
	msgbox ViridianCity_School_Text_NotebookFourthPage
	applymovement LOCALID_SCHOOL_LASS, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	textcolor NPC_TEXT_COLOR_FEMALE
	msgbox ViridianCity_School_Text_HeyDontLookAtMyNotes
	releaseall
	end

ViridianCity_School_EventScript_StopReadingNotebook::
	releaseall
	end

ViridianCity_School_EventScript_Blackboard::
	lockall
	msgbox ViridianCity_School_Text_BlackboardListsStatusProblems
	goto ViridianCity_School_EventScript_ChooseBlackboardTopic
	end

ViridianCity_School_EventScript_ChooseBlackboardTopic::
	message ViridianCity_School_Text_ReadWhichTopic
	waitmessage
	multichoicegrid 7, 1, MULTI_STATUS_INFO, 3, FALSE
	switch VAR_RESULT
	case 0, ViridianCity_School_EventScript_ReadSleep
	case 1, ViridianCity_School_EventScript_ReadPoison
	case 2, ViridianCity_School_EventScript_ReadParalysis
	case 3, ViridianCity_School_EventScript_ReadBurn
	case 4, ViridianCity_School_EventScript_ReadFreeze
	case 5, ViridianCity_School_EventScript_ExitBlackboard
	case 127, ViridianCity_School_EventScript_ExitBlackboard
	end

ViridianCity_School_EventScript_ReadSleep::
	msgbox ViridianCity_School_Text_ExplainSleep
	goto ViridianCity_School_EventScript_ChooseBlackboardTopic
	end

ViridianCity_School_EventScript_ReadBurn::
	msgbox ViridianCity_School_Text_ExplainBurn
	goto ViridianCity_School_EventScript_ChooseBlackboardTopic
	end

ViridianCity_School_EventScript_ReadPoison::
	msgbox ViridianCity_School_Text_ExplainPoison
	goto ViridianCity_School_EventScript_ChooseBlackboardTopic
	end

ViridianCity_School_EventScript_ReadFreeze::
	msgbox ViridianCity_School_Text_ExplainFreeze
	goto ViridianCity_School_EventScript_ChooseBlackboardTopic
	end

ViridianCity_School_EventScript_ReadParalysis::
	msgbox ViridianCity_School_Text_ExplainParalysis
	goto ViridianCity_School_EventScript_ChooseBlackboardTopic
	end

ViridianCity_School_EventScript_ExitBlackboard::
	releaseall
	end

ViridianCity_School_Text_TryingToMemorizeNotes::
	.string "Ufa! Tô tentando decorar todas as\n"
	.string "minhas anotações.$"

ViridianCity_School_Text_ReadBlackboardCarefully::
	.string "Certo!\p"
	.string "Leia com atenção o que tá no quadro!$"

ViridianCity_School_Text_NotebookFirstPage::
	.string "Vamos ver o caderno.\p"
	.string "Primeira página…\p"
	.string "Poké Balls servem pra pegar Pokémon.\p"
	.string "Dá pra levar até seis Pokémon na\n"
	.string "equipe.\p"
	.string "Quem treina e batalha com Pokémon é\n"
	.string "chamado de treinador.$"

ViridianCity_School_Text_NotebookSecondPage::
	.string "Segunda página…\p"
	.string "Pokémon saudáveis são difíceis de\n"
	.string "pegar, então enfraqueça primeiro.\p"
	.string "Você também pode envenenar, queimar\n"
	.string "ou causar outro problema de status.$"

ViridianCity_School_Text_NotebookThirdPage::
	.string "Terceira página…\p"
	.string "Treinadores Pokémon procuram gente\n"
	.string "pra batalhar.\p"
	.string "Pra quem treina, ganhar é uma alegria e\n"
	.string "tanto.\p"
	.string "Tem batalhas o tempo todo nos\n"
	.string "Ginásios Pokémon.$"

ViridianCity_School_Text_NotebookFourthPage::
	.string "Quarta página…\p"
	.string "O maior objetivo dos treinadores\n"
	.string "Pokémon é simples.\p"
	.string "É vencer os oito líderes dos Ginásios\n"
	.string "Pokémon.\p"
	.string "Faça isso pra conquistar o direito de\n"
	.string "enfrentar…\p"
	.string "A Elite Four da Liga Pokémon!$"

ViridianCity_School_Text_TurnThePage::
	.string "Virar a página?$"

ViridianCity_School_Text_HeyDontLookAtMyNotes::
	.string "MENINA: Ei! Não leia minhas anotações!$"

ViridianCity_School_Text_BlackboardListsStatusProblems::
	.string "O quadro lista os problemas de status\n"
	.string "dos Pokémon durante as batalhas.$"

ViridianCity_School_Text_ReadWhichTopic::
	.string "Qual assunto quer ler?$"

ViridianCity_School_Text_ExplainSleep::
	.string "Um Pokémon dormindo não pode atacar.\p"
	.string "Pokémon continuam dormindo depois\n"
	.string "das batalhas.\p"
	.string "Use Awakening pra acordar um Pokémon.$"

ViridianCity_School_Text_ExplainBurn::
	.string "Queimadura reduz o Ataque e faz o\n"
	.string "Pokémon perder HP aos poucos.\p"
	.string "A queimadura continua depois da\n"
	.string "batalha. Use Burn Heal pra curar.$"

ViridianCity_School_Text_ExplainPoison::
	.string "Quando envenenado, o Pokémon perde\n"
	.string "saúde aos poucos.\p"
	.string "O veneno continua depois das\n"
	.string "batalhas. Use Antidote pra curar!$"

ViridianCity_School_Text_ExplainFreeze::
	.string "Um Pokémon congelado fica sem se\n"
	.string "mexer.\p"
	.string "Ele continua congelado depois da\n"
	.string "batalha.\p"
	.string "Use Ice Heal pra descongelar o\n"
	.string "Pokémon.$"

ViridianCity_School_Text_ExplainParalysis::
	.string "Paralisia reduz a Velocidade e pode\n"
	.string "impedir que o Pokémon se mexa.\p"
	.string "Continua depois da batalha. Use\n"
	.string "Paralyze Heal pra tratar.$"

