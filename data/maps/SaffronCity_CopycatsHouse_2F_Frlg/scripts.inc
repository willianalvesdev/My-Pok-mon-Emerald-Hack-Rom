SaffronCity_CopycatsHouse_2F_Frlg_MapScripts::
	.byte 0

SaffronCity_CopycatsHouse_2F_EventScript_Doduo::
	lock
	faceplayer
	waitse
	playmoncry SPECIES_DODUO, CRY_MODE_NORMAL
	msgbox SaffronCity_CopycatsHouse_2F_Text_Doduo
	waitmoncry
	release
	end

SaffronCity_CopycatsHouse_2F_EventScript_Doll::
	lock
	msgbox SaffronCity_CopycatsHouse_2F_Text_RareMonOnlyDoll
	release
	end

SaffronCity_CopycatsHouse_2F_EventScript_Copycat::
	lock
	faceplayer
	checkitem ITEM_POKE_DOLL
	goto_if_eq VAR_RESULT, TRUE, EventScript_MimicTutor
	checkplayergender
	call_if_eq VAR_RESULT, MALE, SaffronCity_CopycatsHouse_2F_EventScript_MimicPlayerMale
	call_if_eq VAR_RESULT, FEMALE, SaffronCity_CopycatsHouse_2F_EventScript_MimicPlayerFemale
	release
	end

SaffronCity_CopycatsHouse_2F_EventScript_MimicPlayerMale::
	msgbox SaffronCity_CopycatsHouse_2F_Text_MimickingFavoriteHobbyMale
	return

SaffronCity_CopycatsHouse_2F_EventScript_MimicPlayerFemale::
	msgbox SaffronCity_CopycatsHouse_2F_Text_MimickingFavoriteHobbyFemale
	return

SaffronCity_CopycatsHouse_2F_EventScript_Computer::
	msgbox SaffronCity_CopycatsHouse_2F_Text_MySecrets, MSGBOX_SIGN
	end

SaffronCity_CopycatsHouse_2F_EventScript_Game::
	msgbox SaffronCity_CopycatsHouse_2F_Text_MarioWearingABucket, MSGBOX_SIGN
	end

SaffronCity_CopycatsHouse_2F_Text_MimickingFavoriteHobbyMale::
	.string "{PLAYER}: Oi! Você gosta de Pokémon?\p"
	.string "{PLAYER}: Ah, não, eu perguntei pra\n"
	.string "você.\p"
	.string "{PLAYER}: Hã? Que estranha!\p"
	.string "IMITADORA: Hm? Parar de imitar? Mas é\n"
	.string "meu passatempo preferido!$"

SaffronCity_CopycatsHouse_2F_Text_MimickingFavoriteHobbyFemale::
	.string "{PLAYER}: Oi. Você deve gostar de\n"
	.string "Pokémon.\p"
	.string "{PLAYER}: Não eu. Perguntei pra você.\p"
	.string "{PLAYER}: Como é? Que esquisita!\p"
	.string "IMITADORA: Hm? Parar de imitar? Mas é\n"
	.string "meu passatempo preferido!$"

Text_MimicTeach::
	.string "Nossa! Uma Poké Doll!\p"
	.string "É pra mim? Valeu!\p"
	.string "Sabe de uma coisa? Posso ensinar o\n"
	.string "golpe Mimic.$"

Text_MimicDeclined::
	.string "Você não gosta de Mimic?$"

Text_MimicWhichMon::
	.string "Eu adoro Mimic! Quem vai aprender?$"

Text_MimicTaughtMale::
	.string "{PLAYER}: Oi! Valeu pela ajuda de\n"
	.string "antes!\p"
	.string "{PLAYER}: Como é?\p"
	.string "{PLAYER}: É tão divertido imitar cada\n"
	.string "coisa que eu faço?\p"
	.string "IMITADORA: Claro! É de morrer de rir!$"

Text_MimicTaughtFemale::
	.string "{PLAYER}: Oi! Valeu pelo que fez pela\n"
	.string "gente.\p"
	.string "{PLAYER}: Como é?\p"
	.string "{PLAYER}: É tão divertido copiar o que\n"
	.string "eu falo e faço?\p"
	.string "IMITADORA: Claro! É de morrer de rir!$"

SaffronCity_CopycatsHouse_2F_Text_Doduo::
	.string "Doduo: Giiih!\p"
	.string "ESPELHO, ESPELHO MEU,\n"
	.string "TEM ALGUÉM MAIS BONITA QUE EU?$"

SaffronCity_CopycatsHouse_2F_Text_RareMonOnlyDoll::
	.string "É um Pokémon raro! Hã? É só um boneco!$"

SaffronCity_CopycatsHouse_2F_Text_MarioWearingABucket::
	.string "Um jogo com o Mario usando um balde na\n"
	.string "cabeça!$"

SaffronCity_CopycatsHouse_2F_Text_MySecrets::
	.string "…\p"
	.string "Meus segredos!\p"
	.string "Talento: imitar! Passatempo:\n"
	.string "colecionar bonecos! Pokémon\l"
	.string "preferido: Clefairy!$"

