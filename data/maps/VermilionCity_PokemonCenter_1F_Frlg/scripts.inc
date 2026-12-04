VermilionCity_PokemonCenter_1F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, VermilionCity_PokemonCenter_1F_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
	.byte 0

VermilionCity_PokemonCenter_1F_OnTransition::
	setrespawn HEAL_LOCATION_VERMILION_CITY
	end

VermilionCity_PokemonCenter_1F_EventScript_Nurse::
	lock
	faceplayer
	call EventScript_PkmnCenterNurse_Frlg
	release
	end

VermilionCity_PokemonCenter_1F_EventScript_Man::
	msgbox VermilionCity_PokemonCenter_1F_Text_PoisonedMonFaintedWhileWalking, MSGBOX_NPC
	end

VermilionCity_PokemonCenter_1F_EventScript_Hiker::
	msgbox VermilionCity_PokemonCenter_1F_Text_TrainerMonsStrongerThanWild, MSGBOX_NPC
	end

VermilionCity_PokemonCenter_1F_EventScript_Youngster::
	msgbox VermilionCity_PokemonCenter_1F_Text_AllMonWeakToSpecificTypes, MSGBOX_NPC
	end

VermilionCity_PokemonCenter_1F_EventScript_VSSeekerWoman::
	lock
	faceplayer
	goto_if_set FLAG_GOT_VS_SEEKER, VermilionCity_PokemonCenter_1F_EventScript_ExplainVSSeeker
	msgbox VermilionCity_PokemonCenter_1F_Text_UrgeToBattleSomeoneAgain
	setflag FLAG_GOT_VS_SEEKER
	giveitem ITEM_VS_SEEKER
	goto_if_eq VAR_RESULT, FALSE, EventScript_BagIsFull
	msgbox VermilionCity_PokemonCenter_1F_Text_UseDeviceForRematches
	release
	end

VermilionCity_PokemonCenter_1F_EventScript_ExplainVSSeeker::
	msgbox VermilionCity_PokemonCenter_1F_Text_ExplainVSSeeker
	release
	end

VermilionCity_PokemonCenter_1F_Text_TrainerMonsStrongerThanWild::
	.string "Mesmo no mesmo nível, Pokémon podem\n"
	.string "ter atributos e habilidades bem\l"
	.string "diferentes.\p"
	.string "Um Pokémon treinado é mais forte que\n"
	.string "um selvagem.$"

VermilionCity_PokemonCenter_1F_Text_PoisonedMonFaintedWhileWalking::
	.string "Meu Pokémon foi envenenado! Desmaiou\n"
	.string "enquanto a gente andava!$"

VermilionCity_PokemonCenter_1F_Text_AllMonWeakToSpecificTypes::
	.string "É verdade que um Pokémon de nível\n"
	.string "alto é mais forte…\p"
	.string "Mas todo Pokémon tem fraquezas\n"
	.string "contra certos tipos.\p"
	.string "Então parece que nenhum é forte\n"
	.string "contra tudo.$"

VermilionCity_PokemonCenter_1F_Text_UrgeToBattleSomeoneAgain::
	.string "Já sentiu vontade de batalhar com\n"
	.string "alguém que enfrentou antes?\p"
	.string "Aposto que sim.\p"
	.string "Eu também queria enfrentar certas\n"
	.string "pessoas várias vezes.\p"
	.string "Por isso tô dando estes aparelhos.\n"
	.string "Pegue um!$"

VermilionCity_PokemonCenter_1F_Text_UseDeviceForRematches::
	.string "Use o aparelho pra achar treinadores\n"
	.string "que querem revanche.\p"
	.string "Mas antes precisa carregar a bateria.$"

VermilionCity_PokemonCenter_1F_Text_ExplainVSSeeker::
	.string "Como se usa o Vs. Seeker? É mole.\p"
	.string "Faz bip-bip-bip e os treinadores\n"
	.string "perto de você percebem.\p"
	.string "Quem quiser revanche vai avisar na\n"
	.string "hora.\p"
	.string "Carregue a bateria e use quando\n"
	.string "estiver numa rota.$"
