CeladonCity_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CeladonCity_OnTransition
	.byte 0

CeladonCity_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_CELADON_CITY
	end

CeladonCity_EventScript_LittleGirl::
	msgbox CeladonCity_Text_GotMyKoffingInCinnabar, MSGBOX_NPC
	end

CeladonCity_EventScript_OldMan1::
	lock
	msgbox CeladonCity_Text_GymIsGreatFullOfWomen
	release
	end

CeladonCity_EventScript_Woman::
	msgbox CeladonCity_Text_GameCornerIsBadForCitysImage, MSGBOX_NPC
	end

CeladonCity_EventScript_OldMan2::
	msgbox CeladonCity_Text_BlewItAllAtSlots, MSGBOX_NPC
	end

CeladonCity_EventScript_SoftboiledTutor::
	goto EventScript_SoftboiledTutor
	end

CeladonCity_EventScript_FatMan::
	lock
	faceplayer
	msgbox CeladonCity_Text_MyTrustedPalPoliwrath
	closemessage
	applymovement LOCALID_CELADON_FAT_MAN, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

CeladonCity_EventScript_Poliwrath::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_POLIWRATH, CRY_MODE_NORMAL
	msgbox CeladonCity_Text_Poliwrath
	closemessage
	waitmoncry
	applymovement LOCALID_CELADON_POLIWRATH, Common_Movement_FaceOriginalDirection
	waitmovement 0
	release
	end

CeladonCity_EventScript_RocketGrunt1::
	msgbox CeladonCity_Text_KeepOutOfTeamRocketsWay, MSGBOX_NPC
	end

CeladonCity_EventScript_RocketGrunt2::
	msgbox CeladonCity_Text_GetLostOrIllPunchYou, MSGBOX_NPC
	end

CeladonCity_EventScript_Boy::
	msgbox CeladonCity_Text_ScaldedTongueOnTea, MSGBOX_NPC
	end

CeladonCity_EventScript_SilphCoScientist::
	msgbox CeladonCity_Text_SomeoneStoleSilphScope, MSGBOX_NPC
	end

CeladonCity_EventScript_TrainerTips1::
	msgbox CeladonCity_Text_ExplainXAccuracyDireHit, MSGBOX_SIGN
	end

CeladonCity_EventScript_CitySign::
	msgbox CeladonCity_Text_CitySign, MSGBOX_SIGN
	end

CeladonCity_EventScript_GymSign::
	lockall
	famechecker FAMECHECKER_ERIKA, 0
	msgbox CeladonCity_Text_GymSign
	releaseall
	end

CeladonCity_EventScript_MansionSign::
	msgbox CeladonCity_Text_MansionSign, MSGBOX_SIGN
	end

CeladonCity_EventScript_DeptStoreSign::
	msgbox CeladonCity_Text_DeptStoreSign, MSGBOX_SIGN
	end

CeladonCity_EventScript_TrainerTips2::
	msgbox CeladonCity_Text_GuardSpecProtectsFromStatus, MSGBOX_SIGN
	end

CeladonCity_EventScript_PrizeExchangeSign::
	msgbox CeladonCity_Text_PrizeExchangeSign, MSGBOX_SIGN
	end

CeladonCity_EventScript_GameCornerSign::
	msgbox CeladonCity_Text_GameCornerSign, MSGBOX_SIGN
	end

CeladonCity_Text_GotMyKoffingInCinnabar::
	.string "Peguei meu Koffing em Cinnabar.\p"
	.string "Ele é tranquilo, mas solta veneno\n"
	.string "quando fica bravo.$"

CeladonCity_Text_GymIsGreatFullOfWomen::
	.string "Hehe! Esse Ginásio é ótimo! Tá cheio\n"
	.string "de mulheres!$"

CeladonCity_Text_GameCornerIsBadForCitysImage::
	.string "Celadon se esforça pra manter a\n"
	.string "cidade bonita.\p"
	.string "O novo cassino pega mal pra nossa\n"
	.string "imagem.$"

CeladonCity_Text_BlewItAllAtSlots::
	.string "Ah… Perdi tudo nas máquinas!\p"
	.string "Devia ter trocado minhas moedas por\n"
	.string "prêmios!$"

CeladonCity_Text_MyTrustedPalPoliwrath::
	.string "Esse é meu parceiro, o Poliwrath.\p"
	.string "Ele era um Poliwhirl até eu usar uma\n"
	.string "Water Stone.$"

CeladonCity_Text_Poliwrath::
	.string "Poliwrath: Ribi ribit!$"

CeladonCity_Text_GetLostOrIllPunchYou::
	.string "Tá olhando o quê? Cai fora ou vai levar\n"
	.string "um soco.$"

CeladonCity_Text_KeepOutOfTeamRocketsWay::
	.string "Saia do caminho da Equipe Rocket!$"

CeladonCity_Text_ExplainXAccuracyDireHit::
	.string "DICAS PARA TREINADORES\p"
	.string "X Accuracy melhora a precisão dos\n"
	.string "golpes.\p"
	.string "Dire Hit aumenta a chance de acerto\n"
	.string "crítico.\p"
	.string "Encontre esses itens na loja de\n"
	.string "Celadon!$"

CeladonCity_Text_CitySign::
	.string "CELADON CITY\n"
	.string "A cidade dos sonhos coloridos$"

CeladonCity_Text_GymSign::
	.string "GINÁSIO DE CELADON CITY\n"
	.string "LÍDER: ERIKA\p"
	.string "A princesa que ama a natureza!$"

CeladonCity_Text_MansionSign::
	.string "MANSÃO DE CELADON$"

CeladonCity_Text_DeptStoreSign::
	.string "Encontre o que precisa na loja de\n"
	.string "Celadon!$"

CeladonCity_Text_GuardSpecProtectsFromStatus::
	.string "DICAS PARA TREINADORES\p"
	.string "Guard Spec. protege seus Pokémon de\n"
	.string "golpes que reduzem atributos na\l"
	.string "batalha.\p"
	.string "Encontre esse item na loja de Celadon!$"

CeladonCity_Text_PrizeExchangeSign::
	.string "Troque MOEDAS por prêmios!\n"
	.string "BALCÃO DE PRÊMIOS$"

CeladonCity_Text_GameCornerSign::
	.string "CASSINO ROCKET\n"
	.string "Diversão pra gente grande!$"

CeladonCity_Text_ScaldedTongueOnTea::
	.string "Aaaai… Queimei a língua!\p"
	.string "Uma senhora da mansão me deu um Tea.\p"
	.string "Mas tava fervendo! Tem que esperar\n"
	.string "esfriar.$"

Text_SoftboiledTeach::
	.string "Oi!\p"
	.string "Já te vi por aqui, mas nunca deu pra\n"
	.string "conversar.\p"
	.string "Acho que foi sorte a gente se\n"
	.string "encontrar.\p"
	.string "Pra comemorar, posso te ensinar\n"
	.string "Soft-Boiled.$"

Text_SoftboiledDeclined::
	.string "Vou ficar de olho pra ver se você\n"
	.string "passa por aqui.\p"
	.string "Espero que a gente converse de novo.$"

Text_SoftboiledWhichMon::
	.string "Qual Pokémon vai aprender\n"
	.string "Soft-Boiled?$"

Text_SoftboiledTaught::
	.string "Te desejo boa sorte!$"

CeladonCity_Text_SomeoneStoleSilphScope::
	.string "E agora, o que eu faço…\p"
	.string "Roubaram nosso Silph Scope.\p"
	.string "Tenho certeza de que o ladrão correu\n"
	.string "pra cá.\p"
	.string "Mas perdi ele de vista! Cadê ele?$"

