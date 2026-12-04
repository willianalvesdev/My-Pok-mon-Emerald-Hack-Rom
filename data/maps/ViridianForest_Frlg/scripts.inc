ViridianForest_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, ViridianForest_OnTransition
	.byte 0

ViridianForest_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_VIRIDIAN_FOREST
	end

ViridianForest_EventScript_Youngster::
	msgbox ViridianForest_Text_FriendsItchingToBattle, MSGBOX_NPC
	end

ViridianForest_EventScript_Boy::
	msgbox ViridianForest_Text_RanOutOfPokeBalls, MSGBOX_NPC
	end

ViridianForest_EventScript_TrainerTips1::
	msgbox ViridianForest_Text_AvoidGrassyAreasWhenWeak, MSGBOX_SIGN
	end

ViridianForest_EventScript_TrainerTips2::
	msgbox ViridianForest_Text_UseAntidoteForPoison, MSGBOX_SIGN
	end

ViridianForest_EventScript_TrainerTips3::
	msgbox ViridianForest_Text_ContactOakViaPCToRatePokedex, MSGBOX_SIGN
	end

ViridianForest_EventScript_TrainerTips4::
	msgbox ViridianForest_Text_CantCatchOwnedMons, MSGBOX_SIGN
	end

ViridianForest_EventScript_TrainerTips5::
	msgbox ViridianForest_Text_WeakenMonsBeforeCapture, MSGBOX_SIGN
	end

ViridianForest_EventScript_ExitSign::
	msgbox ViridianForest_Text_LeavingViridianForest, MSGBOX_SIGN
	end

ViridianForest_EventScript_Rick::
	trainerbattle_single TRAINER_BUG_CATCHER_RICK, ViridianForest_Text_RickIntro, ViridianForest_Text_RickDefeat
	msgbox ViridianForest_Text_RickPostBattle, MSGBOX_AUTOCLOSE
	end

ViridianForest_EventScript_Doug::
	trainerbattle_single TRAINER_BUG_CATCHER_DOUG, ViridianForest_Text_DougIntro, ViridianForest_Text_DougDefeat
	msgbox ViridianForest_Text_DougPostBattle, MSGBOX_AUTOCLOSE
	end

ViridianForest_EventScript_Sammy::
	trainerbattle_single TRAINER_BUG_CATCHER_SAMMY, ViridianForest_Text_SammyIntro, ViridianForest_Text_SammyDefeat
	msgbox ViridianForest_Text_SammyPostBattle, MSGBOX_AUTOCLOSE
	end

ViridianForest_EventScript_Anthony::
	trainerbattle_single TRAINER_BUG_CATCHER_ANTHONY, ViridianForest_Text_AnthonyIntro, ViridianForest_Text_AnthonyDefeat
	msgbox ViridianForest_Text_AnthonyPostBattle, MSGBOX_AUTOCLOSE
	end

ViridianForest_EventScript_Charlie::
	trainerbattle_single TRAINER_BUG_CATCHER_CHARLIE, ViridianForest_Text_CharlieIntro, ViridianForest_Text_CharlieDefeat
	msgbox ViridianForest_Text_CharliePostBattle, MSGBOX_AUTOCLOSE
	end

ViridianForest_Text_FriendsItchingToBattle::
	.string "Vim com uns amigos pegar Pokémon\n"
	.string "Insetos!\p"
	.string "Eles tão doidos pra entrar em batalha!$"

ViridianForest_Text_RickIntro::
	.string "Ei! Você tem Pokémon! Vamos batalhar!$"

ViridianForest_Text_RickDefeat::
	.string "Não! Caterpie não deu conta!$"

ViridianForest_Text_RickPostBattle::
	.string "Psiu! Vai assustar os insetos. Outra\n"
	.string "hora, tá?$"

ViridianForest_Text_DougIntro::
	.string "Ei! Quem treina Pokémon não pode fugir\n"
	.string "da batalha!$"

ViridianForest_Text_DougDefeat::
	.string "Hã? Fiquei sem Pokémon!$"

ViridianForest_Text_DougPostBattle::
	.string "Que droga! Vou pegar uns mais fortes!$"

ViridianForest_Text_SammyIntro::
	.string "Ei, espera! Qual é a pressa?$"

ViridianForest_Text_SammyDefeat::
	.string "Eu desisto! Você manda bem!$"

ViridianForest_Text_SammyPostBattle::
	.string "Às vezes, dá pra achar coisas no chão.\p"
	.string "Tô atrás do que deixei cair. Pode me\n"
	.string "ajudar?$"

ViridianForest_Text_AnthonyIntro::
	.string "Posso até ser pequeno, mas não vou\n"
	.string "gostar se você pegar leve!$"

ViridianForest_Text_AnthonyDefeat::
	.string "Ah, que pena. Nada deu certo.$"

ViridianForest_Text_AnthonyPostBattle::
	.string "Perdi um pouco da minha mesada…$"

ViridianForest_Text_CharlieIntro::
	.string "Sabia que os Pokémon evoluem?$"

ViridianForest_Text_CharlieDefeat::
	.string "Ah! Perdi!$"

ViridianForest_Text_CharliePostBattle::
	.string "Pokémon do tipo Inseto evoluem\n"
	.string "rápido. São bem divertidos!$"

ViridianForest_Text_RanOutOfPokeBalls::
	.string "Eu tava jogando Poké Balls pra pegar\n"
	.string "Pokémon e elas acabaram.\p"
	.string "É por isso que sempre é bom levar mais.$"

ViridianForest_Text_AvoidGrassyAreasWhenWeak::
	.string "DICAS PARA TREINADORES\p"
	.string "Se seus Pokémon estão fracos e quer\n"
	.string "evitar batalhas, fique longe da grama\l"
	.string "alta!$"

ViridianForest_Text_UseAntidoteForPoison::
	.string "Pra veneno, use Antidote! Compre nas\n"
	.string "lojas Pokémon!$"

ViridianForest_Text_ContactOakViaPCToRatePokedex::
	.string "DICAS PARA TREINADORES\p"
	.string "Fale com o Prof. Carvalho pelo PC pra\n"
	.string "avaliar sua Pokédex!$"

ViridianForest_Text_CantCatchOwnedMons::
	.string "DICAS PARA TREINADORES\p"
	.string "Não dá pra pegar um Pokémon de outra\n"
	.string "pessoa.\p"
	.string "Jogue Poké Balls só nos selvagens!$"

ViridianForest_Text_WeakenMonsBeforeCapture::
	.string "DICAS PARA TREINADORES\p"
	.string "Enfraqueça o Pokémon antes de tentar\n"
	.string "pegar!\p"
	.string "Se estiver saudável, pode escapar!$"

ViridianForest_Text_LeavingViridianForest::
	.string "SAÍDA DA FLORESTA DE VIRIDIAN\n"
	.string "PEWTER CITY À FRENTE$"

