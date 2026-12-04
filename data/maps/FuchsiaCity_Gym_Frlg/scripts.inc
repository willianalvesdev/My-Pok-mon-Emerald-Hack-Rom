FuchsiaCity_Gym_Frlg_MapScripts::
	.byte 0

FuchsiaCity_Gym_EventScript_Koga::
	famechecker FAMECHECKER_KOGA, FCPICKSTATE_COLORED, UpdatePickStateFromSpecialVar8005
	trainerbattle_single TRAINER_LEADER_KOGA, FuchsiaCity_Gym_Text_KogaIntro, FuchsiaCity_Gym_Text_KogaDefeat, FuchsiaCity_Gym_EventScript_DefeatedKoga, NO_MUSIC
	goto_if_unset FLAG_GOT_TM06_FROM_KOGA, FuchsiaCity_Gym_EventScript_GiveTM06
	msgbox FuchsiaCity_Gym_Text_KogaPostBattle
	release
	end

FuchsiaCity_Gym_EventScript_DefeatedKoga::
	famechecker FAMECHECKER_KOGA, 1
	clearflag FLAG_HIDE_FAME_CHECKER_KOGA_JOURNAL
	setflag FLAG_DEFEATED_KOGA
	setflag FLAG_BADGE05_GET
	set_gym_trainers_frlg 5
	goto FuchsiaCity_Gym_EventScript_GiveTM06
	end

FuchsiaCity_Gym_EventScript_GiveTM06::
	msgbox FuchsiaCity_Gym_Text_KogaExplainSoulBadge
	checkitemspace ITEM_TM06
	goto_if_eq VAR_RESULT, FALSE, FuchsiaCity_Gym_EventScript_NoRoomForTM06
	giveitem_msg FuchsiaCity_Gym_Text_ReceivedTM06FromKoga, ITEM_TM06
	setflag FLAG_GOT_TM06_FROM_KOGA
	msgbox FuchsiaCity_Gym_Text_KogaExplainTM06
	release
	end

FuchsiaCity_Gym_EventScript_NoRoomForTM06::
	msgbox FuchsiaCity_Gym_Text_MakeSpaceForThis
	release
	end

FuchsiaCity_Gym_EventScript_Phil::
	trainerbattle_single TRAINER_TAMER_PHIL, FuchsiaCity_Gym_Text_PhilIntro, FuchsiaCity_Gym_Text_PhilDefeat
	msgbox FuchsiaCity_Gym_Text_PhilPostBattle, MSGBOX_AUTOCLOSE
	end

FuchsiaCity_Gym_EventScript_Edgar::
	trainerbattle_single TRAINER_TAMER_EDGAR, FuchsiaCity_Gym_Text_EdgarIntro, FuchsiaCity_Gym_Text_EdgarDefeat
	msgbox FuchsiaCity_Gym_Text_EdgarPostBattle, MSGBOX_AUTOCLOSE
	end

FuchsiaCity_Gym_EventScript_Kirk::
	trainerbattle_single TRAINER_JUGGLER_KIRK, FuchsiaCity_Gym_Text_KirkIntro, FuchsiaCity_Gym_Text_KirkDefeat
	famechecker FAMECHECKER_KOGA, 2
	msgbox FuchsiaCity_Gym_Text_KirkPostBattle, MSGBOX_AUTOCLOSE
	end

FuchsiaCity_Gym_EventScript_Shawn::
	trainerbattle_single TRAINER_JUGGLER_SHAWN, FuchsiaCity_Gym_Text_ShawnIntro, FuchsiaCity_Gym_Text_ShawnDefeat
	msgbox FuchsiaCity_Gym_Text_ShawnPostBattle, MSGBOX_AUTOCLOSE
	end

FuchsiaCity_Gym_EventScript_Kayden::
	trainerbattle_single TRAINER_JUGGLER_KAYDEN, FuchsiaCity_Gym_Text_KaydenIntro, FuchsiaCity_Gym_Text_KaydenDefeat
	msgbox FuchsiaCity_Gym_Text_KaydenPostBattle, MSGBOX_AUTOCLOSE
	end

FuchsiaCity_Gym_EventScript_Nate::
	trainerbattle_single TRAINER_JUGGLER_NATE, FuchsiaCity_Gym_Text_NateIntro, FuchsiaCity_Gym_Text_NateDefeat
	msgbox FuchsiaCity_Gym_Text_NatePostBattle, MSGBOX_AUTOCLOSE
	end

FuchsiaCity_Gym_EventScript_GymGuy::
	lock
	faceplayer
	goto_if_set FLAG_DEFEATED_KOGA, FuchsiaCity_Gym_EventScript_GymGuyPostVictory
	msgbox FuchsiaCity_Gym_Text_GymGuyAdvice
	release
	end

FuchsiaCity_Gym_EventScript_GymGuyPostVictory::
	msgbox FuchsiaCity_Gym_Text_GymGuyPostVictory
	release
	end

FuchsiaCity_Gym_EventScript_GymStatue::
	lockall
	goto_if_set FLAG_BADGE05_GET, FuchsiaCity_Gym_EventScript_GymStatuePostVictory
	msgbox FuchsiaCity_Gym_Text_GymStatue
	releaseall
	end

FuchsiaCity_Gym_EventScript_GymStatuePostVictory::
	msgbox FuchsiaCity_Gym_Text_GymStatuePlayerWon
	releaseall
	end

FuchsiaCity_Gym_Text_KogaIntro::
	.string "KOGA: Fwahahaha!\p"
	.string "Uma criança como você ousa me\n"
	.string "desafiar?\p"
	.string "Só de pensar nisso já começo a rir!\p"
	.string "Muito bem. Vou mostrar o medo que um\n"
	.string "mestre ninja pode causar.\p"
	.string "O veneno derruba aos poucos. O sono\n"
	.string "deixa o inimigo indefeso.\p"
	.string "Tema meus Pokémon do tipo Veneno!{PLAY_BGM}{MUS_RG_ENCOUNTER_GYM_LEADER}$"

FuchsiaCity_Gym_Text_KogaDefeat::
	.string "Hum! Você mostrou seu valor!\p"
	.string "Aqui! Pegue a Insígnia Alma!$"

FuchsiaCity_Gym_Text_KogaPostBattle::
	.string "Quando um Pokémon é atingido por\n"
	.string "Toxic, ele sofre cada vez mais.\p"
	.string "O dano só aumenta com o passar dos\n"
	.string "turnos!\p"
	.string "Seus adversários vão tremer!$"

FuchsiaCity_Gym_Text_KogaExplainSoulBadge::
	.string "Agora que tem a Insígnia Alma, a\n"
	.string "Defesa dos seus Pokémon aumenta.\p"
	.string "Ela também permite usar Surf fora de\n"
	.string "batalha.\p"
	.string "Ah! Leve isto também!$"

FuchsiaCity_Gym_Text_ReceivedTM06FromKoga::
	.string "{PLAYER} recebeu a TM06 do Koga.$"

FuchsiaCity_Gym_Text_KogaExplainTM06::
	.string "A TM06 guarda o golpe Toxic!\p"
	.string "É uma técnica secreta que existe há\n"
	.string "uns quatrocentos anos.$"

FuchsiaCity_Gym_Text_MakeSpaceForThis::
	.string "Abra espaço pra isso, jovem!$"

FuchsiaCity_Gym_Text_KaydenIntro::
	.string "Ser forte não é tudo. Entendeu?\p"
	.string "Batalhar com Pokémon é questão de\n"
	.string "estratégia!\p"
	.string "Vou te mostrar como a estratégia\n"
	.string "vence a força bruta.$"

FuchsiaCity_Gym_Text_KaydenDefeat::
	.string "O quê? Impressionante!$"

FuchsiaCity_Gym_Text_KaydenPostBattle::
	.string "Então você usa a força e a cabeça?\n"
	.string "Boa estratégia!\p"
	.string "É de se admirar pra alguém tão jovem.$"

FuchsiaCity_Gym_Text_KirkIntro::
	.string "Já fui mágico.\p"
	.string "Mas sonhava em virar ninja, então\n"
	.string "entrei pra este ginásio.$"

FuchsiaCity_Gym_Text_KirkDefeat::
	.string "Tô acabado!$"

FuchsiaCity_Gym_Text_KirkPostBattle::
	.string "Mesmo depois de perder, vou continuar\n"
	.string "treinando com os ensinamentos do meu\l"
	.string "mestre ninja, Koga.$"

FuchsiaCity_Gym_Text_NateIntro::
	.string "Quero ver você vencer minhas técnicas\n"
	.string "especiais!$"

FuchsiaCity_Gym_Text_NateDefeat::
	.string "Você me enganou direitinho!$"

FuchsiaCity_Gym_Text_NatePostBattle::
	.string "Gosto de golpes de veneno e sono\n"
	.string "porque os efeitos duram até depois da\l"
	.string "batalha!$"

FuchsiaCity_Gym_Text_PhilIntro::
	.string "Pare aí mesmo!\p"
	.string "As famosas paredes invisíveis do\n"
	.string "Ginásio de Fuchsia tão te\l"
	.string "atrapalhando?$"

FuchsiaCity_Gym_Text_PhilDefeat::
	.string "Nossa! Você conseguiu!$"

FuchsiaCity_Gym_Text_PhilPostBattle::
	.string "Você me impressionou! Vai uma dica.\p"
	.string "Procure bem pelas passagens nas\n"
	.string "paredes invisíveis!$"

FuchsiaCity_Gym_Text_EdgarIntro::
	.string "Também estudo a arte ninja com o\n"
	.string "mestre Koga!\p"
	.string "Os ninjas usam animais há muito tempo!$"

FuchsiaCity_Gym_Text_EdgarDefeat::
	.string "Auuuu!$"

FuchsiaCity_Gym_Text_EdgarPostBattle::
	.string "Ainda tenho muito a aprender.$"

FuchsiaCity_Gym_Text_ShawnIntro::
	.string "O mestre Koga vem de uma família de\n"
	.string "ninjas.\p"
	.string "E você, vem de onde?$"

FuchsiaCity_Gym_Text_ShawnDefeat::
	.string "Você é melhor do que eu pensava!$"

FuchsiaCity_Gym_Text_ShawnPostBattle::
	.string "Onde há luz, há sombra!\p"
	.string "Luz ou sombra! Qual você escolhe?$"

FuchsiaCity_Gym_Text_GymGuyAdvice::
	.string "E aí, futuro campeão!\p"
	.string "O Ginásio de Fuchsia é cheio de\n"
	.string "truques. Tem parede invisível pra\l"
	.string "todo lado!\p"
	.string "O Koga parece estar perto, mas tem\n"
	.string "uma parede no caminho.\p"
	.string "Procure as passagens pra chegar até\n"
	.string "ele.$"

FuchsiaCity_Gym_Text_GymGuyPostVictory::
	.string "É incrível como os ninjas ainda dão\n"
	.string "medo!$"

FuchsiaCity_Gym_Text_GymStatue::
	.string "GINÁSIO DE FUCHSIA\n"
	.string "LÍDER: KOGA\p"
	.string "VENCEDORES: {RIVAL}$"

FuchsiaCity_Gym_Text_GymStatuePlayerWon::
	.string "GINÁSIO DE FUCHSIA\n"
	.string "LÍDER: KOGA\p"
	.string "VENCEDORES: {RIVAL}, {PLAYER}$"

