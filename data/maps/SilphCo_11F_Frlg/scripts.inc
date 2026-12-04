SilphCo_11F_Frlg_MapScripts::
	map_script MAP_SCRIPT_ON_LOAD, SilphCo_11F_OnLoad
	.byte 0

SilphCo_11F_OnLoad::
	call_if_unset FLAG_SILPH_11F_DOOR, EventScript_Close11FDoor
	end

SilphCo_11F_EventScript_President::
	lock
	faceplayer
	goto_if_set FLAG_GOT_MASTER_BALL_FROM_SILPH, SilphCo_11F_EventScript_AlreadyGotMasterBall
	checkplayergender
	call_if_eq VAR_RESULT, MALE, SilphCo_11F_EventScript_PresidentThanksMale
	call_if_eq VAR_RESULT, FEMALE, SilphCo_11F_EventScript_PresidentThanksFemale
	checkitemspace ITEM_MASTER_BALL
	goto_if_eq VAR_RESULT, FALSE, SilphCo_11F_EventScript_NoRoomForMasterBall
	giveitem_msg SilphCo_11F_Text_ObtainedMasterBallFromPresident, ITEM_MASTER_BALL, 1, MUS_RG_OBTAIN_KEY_ITEM
	msgbox SilphCo_11F_Text_ThatsOurSecretPrototype
	setflag FLAG_GOT_MASTER_BALL_FROM_SILPH
	release
	end

SilphCo_11F_EventScript_PresidentThanksMale::
	msgbox SilphCo_11F_Text_ThanksForSavingMeDearBoy
	return

SilphCo_11F_EventScript_PresidentThanksFemale::
	msgbox SilphCo_11F_Text_ThanksForSavingMeDearGirl
	return

SilphCo_11F_EventScript_NoRoomForMasterBall::
	msgbox SilphCo_11F_Text_YouHaveNoRoomForThis
	release
	end

SilphCo_11F_EventScript_AlreadyGotMasterBall::
	msgbox SilphCo_11F_Text_ThatsOurSecretPrototype
	release
	end

SilphCo_11F_EventScript_Secretary::
	msgbox SilphCo_11F_Text_ThanksForRescuingUs, MSGBOX_NPC
	end

SilphCo_11F_EventScript_GiovanniTriggerLeft::
	lockall
	setvar VAR_TEMP_1, 0
	goto SilphCo_11F_EventScript_BattleGiovanni
	end

SilphCo_11F_EventScript_GiovanniTriggerRight::
	lockall
	setvar VAR_TEMP_1, 1
	goto SilphCo_11F_EventScript_BattleGiovanni
	end

SilphCo_11F_EventScript_BattleGiovanni::
	textcolor NPC_TEXT_COLOR_MALE
	applymovement LOCALID_SILPH_CO_GIOVANNI, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	delay 25
	msgbox SilphCo_11F_Text_GiovanniIntro
	closemessage
	call_if_eq VAR_TEMP_1, 0, SilphCo_11F_EventScript_GiovanniApproachLeft
	call_if_eq VAR_TEMP_1, 1, SilphCo_11F_EventScript_GiovanniApproachRight
	setvar VAR_LAST_TALKED, LOCALID_SILPH_CO_GIOVANNI
	trainerbattle_no_intro TRAINER_BOSS_GIOVANNI_2, SilphCo_11F_Text_GiovanniDefeat
	msgbox SilphCo_11F_Text_GiovanniPostBattle
	closemessage
	fadescreen FADE_TO_BLACK
	removeobject LOCALID_SILPH_CO_GIOVANNI
	removeobject LOCALID_SILPH_CO_11F_GRUNT1
	removeobject LOCALID_SILPH_CO_11F_GRUNT2
	fadescreen FADE_FROM_BLACK
	setvar VAR_MAP_SCENE_SILPH_CO_11F, 1
	setflag FLAG_HIDE_SAFFRON_ROCKETS
	clearflag FLAG_HIDE_SAFFRON_CIVILIANS
	releaseall
	end

SilphCo_11F_EventScript_GiovanniApproachLeft::
	applymovement LOCALID_SILPH_CO_GIOVANNI, SilphCo_11F_Movement_GiovanniApproachLeft
	applymovement LOCALID_PLAYER, SilphCo_11F_Movement_PlayerFaceGiovanni
	waitmovement 0
	return

SilphCo_11F_EventScript_GiovanniApproachRight::
	applymovement LOCALID_SILPH_CO_GIOVANNI, SilphCo_11F_Movement_GiovanniApproachRight
	waitmovement 0
	return

SilphCo_11F_Movement_GiovanniApproachLeft::
	walk_down
	walk_down
	walk_down
	walk_down
	walk_in_place_faster_left
	step_end

SilphCo_11F_Movement_GiovanniApproachRight::
	walk_down
	walk_down
	walk_down
	step_end

SilphCo_11F_Movement_PlayerFaceGiovanni::
	delay_16
	delay_16
	delay_16
	delay_8
	delay_4
	walk_in_place_faster_right
	step_end

@ Unused
SilphCo_11F_EventScript_Monitor::
	msgbox SilphCo_11F_Text_MonitorHasMonsOnIt, MSGBOX_SIGN
	end

SilphCo_11F_EventScript_FloorSign::
	msgbox SilphCo_11F_Text_FloorSign, MSGBOX_SIGN
	end

SilphCo_11F_EventScript_Grunt1::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_40, SilphCo_11F_Text_Grunt1Intro, SilphCo_11F_Text_Grunt1Defeat
	msgbox SilphCo_11F_Text_Grunt1PostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_11F_EventScript_Grunt2::
	trainerbattle_single TRAINER_TEAM_ROCKET_GRUNT_41, SilphCo_11F_Text_Grunt2Intro, SilphCo_11F_Text_Grunt2Defeat
	msgbox SilphCo_11F_Text_Grunt2PostBattle, MSGBOX_AUTOCLOSE
	end

SilphCo_11F_Text_ThanksForSavingMeDearBoy::
	.string "PRESIDENTE: Ah, meu rapaz! Obrigado\n"
	.string "por salvar a Silph.\p"
	.string "Nunca vou esquecer que nos salvou\n"
	.string "quando estávamos em perigo.\p"
	.string "Preciso agradecer de algum jeito.\p"
	.string "Sou rico, posso dar qualquer coisa.\p"
	.string "Aqui, talvez isto sirva.$"

SilphCo_11F_Text_ThanksForSavingMeDearGirl::
	.string "PRESIDENTE: Ah, minha jovem! Obrigado\n"
	.string "por salvar a Silph.\p"
	.string "Nunca vou esquecer que nos salvou\n"
	.string "quando estávamos em perigo.\p"
	.string "Preciso agradecer de algum jeito.\p"
	.string "Sou rico, posso dar qualquer coisa.\p"
	.string "Aqui, talvez isto sirva.$"

SilphCo_11F_Text_ObtainedMasterBallFromPresident::
	.string "{PLAYER} recebeu uma Master Ball do\n"
	.string "presidente!$"

SilphCo_11F_Text_ThatsOurSecretPrototype::
	.string "PRESIDENTE: Isso não está à venda em\n"
	.string "lugar nenhum.\p"
	.string "É nossa Master Ball secreta.\p"
	.string "Ela pega qualquer Pokémon sem falhar!\p"
	.string "Mas procure manter segredo sobre ela.$"

SilphCo_11F_Text_YouHaveNoRoomForThis::
	.string "Você não tem espaço pra isso.$"

SilphCo_11F_Text_ThanksForRescuingUs::
	.string "SECRETÁRIA: Obrigada por salvar todos\n"
	.string "nós.\p"
	.string "Do presidente até o resto da equipe,\n"
	.string "todo mundo te deve uma.$"

SilphCo_11F_Text_GiovanniIntro::
	.string "Ah, {PLAYER}! Nos encontramos de novo!\p"
	.string "O presidente e eu estamos tratando de\n"
	.string "um negócio muito importante.\p"
	.string "Não se meta em assunto de adulto…\p"
	.string "Ou vai sofrer as consequências!$"

SilphCo_11F_Text_GiovanniDefeat::
	.string "Argh! Perdi de novo?!$"

SilphCo_11F_Text_GiovanniPostBattle::
	.string "Maldição! Você estragou nossos\n"
	.string "planos pra Silph!\p"
	.string "Mas a Equipe Rocket nunca vai cair!\p"
	.string "{PLAYER}! Nunca esqueça que todo\n"
	.string "Pokémon existe pra servir à Equipe\l"
	.string "Rocket!\p"
	.string "Preciso ir, mas voltarei!$"

SilphCo_11F_Text_Grunt2Intro::
	.string "Pare aí! Não se mexa!$"

SilphCo_11F_Text_Grunt2Defeat::
	.string "Não… Por favor!$"

SilphCo_11F_Text_Grunt2PostBattle::
	.string "Então quer ver meu chefe?$"

SilphCo_11F_Text_Grunt1Intro::
	.string "Alto lá! Tem hora marcada com meu\n"
	.string "chefe?$"

SilphCo_11F_Text_Grunt1Defeat::
	.string "Gaaah! Fui destruído!$"

SilphCo_11F_Text_Grunt1PostBattle::
	.string "Cuidado por onde anda… Meu chefe\n"
	.string "gosta de Pokémon fortes!$"

SilphCo_11F_Text_MonitorHasMonsOnIt::
	.string "Tem Pokémon na tela do computador!$"

SilphCo_11F_Text_FloorSign::
	.string "SEDE DA SILPH CO.\n"
	.string "11º ANDAR$"

