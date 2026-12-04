MtMoon_1F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MtMoon_1F_OnTransition
	.byte 0

MtMoon_1F_OnTransition::
	setworldmapflag FLAG_WORLD_MAP_MT_MOON_1F
	end

MtMoon_1F_EventScript_ZubatSign::
	msgbox MtMoon_1F_Text_ZubatIsABloodsucker, MSGBOX_SIGN
	end

MtMoon_1F_EventScript_Marcos::
	trainerbattle_single TRAINER_HIKER_MARCOS, MtMoon_1F_Text_MarcosIntro, MtMoon_1F_Text_MarcosDefeat
	msgbox MtMoon_1F_Text_MarcosPostBattle, MSGBOX_AUTOCLOSE
	end

MtMoon_1F_EventScript_Josh::
	trainerbattle_single TRAINER_YOUNGSTER_JOSH, MtMoon_1F_Text_JoshIntro, MtMoon_1F_Text_JoshDefeat
	msgbox MtMoon_1F_Text_JoshPostBattle, MSGBOX_AUTOCLOSE
	end

MtMoon_1F_EventScript_Miriam::
	trainerbattle_single TRAINER_LASS_MIRIAM, MtMoon_1F_Text_MiriamIntro, MtMoon_1F_Text_MiriamDefeat
	msgbox MtMoon_1F_Text_MiriamPostBattle, MSGBOX_AUTOCLOSE
	end

MtMoon_1F_EventScript_Iris::
	trainerbattle_single TRAINER_LASS_IRIS, MtMoon_1F_Text_IrisIntro, MtMoon_1F_Text_IrisDefeat
	msgbox MtMoon_1F_Text_IrisPostBattle, MSGBOX_AUTOCLOSE
	end

MtMoon_1F_EventScript_Jovan::
	trainerbattle_single TRAINER_SUPER_NERD_JOVAN, MtMoon_1F_Text_JovanIntro, MtMoon_1F_Text_JovanDefeat
	msgbox MtMoon_1F_Text_JovanPostBattle, MSGBOX_AUTOCLOSE
	end

MtMoon_1F_EventScript_Kent::
	trainerbattle_single TRAINER_BUG_CATCHER_KENT, MtMoon_1F_Text_KentIntro, MtMoon_1F_Text_KentDefeat
	msgbox MtMoon_1F_Text_KentPostBattle, MSGBOX_AUTOCLOSE
	end

MtMoon_1F_EventScript_Robby::
	trainerbattle_single TRAINER_BUG_CATCHER_ROBBY, MtMoon_1F_Text_RobbyIntro, MtMoon_1F_Text_RobbyDefeat
	msgbox MtMoon_1F_Text_RobbyPostBattle, MSGBOX_AUTOCLOSE
	end

MtMoon_1F_Text_MarcosIntro::
	.string "UOU! Que susto! …Ah, é só uma criança!$"

MtMoon_1F_Text_MarcosDefeat::
	.string "Nossa! Outro susto!$"

MtMoon_1F_Text_MarcosPostBattle::
	.string "Criança que nem você não devia ficar\n"
	.string "andando por aí no escuro.$"

MtMoon_1F_Text_JoshIntro::
	.string "Veio explorar a caverna também?$"

MtMoon_1F_Text_JoshDefeat::
	.string "Perder é horrível! Que vergonha.$"

MtMoon_1F_Text_JoshPostBattle::
	.string "Desci até aqui pra impressionar as\n"
	.string "garotas.$"

MtMoon_1F_Text_MiriamIntro::
	.string "Nossa! Aqui dentro é bem maior do que\n"
	.string "eu pensava!$"

MtMoon_1F_Text_MiriamDefeat::
	.string "Ah! Perdi!$"

MtMoon_1F_Text_MiriamPostBattle::
	.string "Como sai daqui? É tão grande que\n"
	.string "posso me perder.$"

MtMoon_1F_Text_JovanIntro::
	.string "Que foi?! Não chegue de fininho assim!$"

MtMoon_1F_Text_JovanDefeat::
	.string "Meus Pokémon não dão conta!$"

MtMoon_1F_Text_JovanPostBattle::
	.string "Preciso achar Pokémon mais fortes.\n"
	.string "Onde será que tem?$"

MtMoon_1F_Text_IrisIntro::
	.string "O quê? Tô esperando meus amigos virem\n"
	.string "me buscar.$"

MtMoon_1F_Text_IrisDefeat::
	.string "Eu perdi?$"

MtMoon_1F_Text_IrisPostBattle::
	.string "Vim porque ouvi dizer que tem uns\n"
	.string "fósseis bem raros aqui.$"

MtMoon_1F_Text_KentIntro::
	.string "Tem uns homens suspeitos na caverna.\n"
	.string "E você, tá fazendo o quê?$"

MtMoon_1F_Text_KentDefeat::
	.string "Você me pegou!$"

MtMoon_1F_Text_KentPostBattle::
	.string "Eu vi eles! Tenho certeza de que são\n"
	.string "da Equipe Rocket!$"

MtMoon_1F_Text_RobbyIntro::
	.string "Você precisa passar pela caverna pra\n"
	.string "chegar a Cerulean City.$"

MtMoon_1F_Text_RobbyDefeat::
	.string "Perdi.$"

MtMoon_1F_Text_RobbyPostBattle::
	.string "Zubat é forte! Se pegar um, vai poder\n"
	.string "contar com ele.$"

MtMoon_1F_Text_ZubatIsABloodsucker::
	.string "Cuidado! Zubat chupa sangue!$"

MtMoon_1F_Text_BrockHelpsExcavateFossils::
	.string "Oi, tô escavando fósseis aqui embaixo\n"
	.string "do Mt. Moon.\p"
	.string "Às vezes, o Brock do Ginásio de Pewter\n"
	.string "me dá uma mão.$"
