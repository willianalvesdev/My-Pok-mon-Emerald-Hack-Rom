PokemonTower_3F_Frlg_MapScripts::
	.byte 0

PokemonTower_3F_EventScript_Patricia::
	trainerbattle_single TRAINER_CHANNELER_PATRICIA, PokemonTower_3F_Text_PatriciaIntro, PokemonTower_3F_Text_PatriciaDefeat
	msgbox PokemonTower_3F_Text_PatriciaPostBattle, MSGBOX_AUTOCLOSE
	end

PokemonTower_3F_EventScript_Carly::
	trainerbattle_single TRAINER_CHANNELER_CARLY, PokemonTower_3F_Text_CarlyIntro, PokemonTower_3F_Text_CarlyDefeat
	msgbox PokemonTower_3F_Text_CarlyPostBattle, MSGBOX_AUTOCLOSE
	end

PokemonTower_3F_EventScript_Hope::
	trainerbattle_single TRAINER_CHANNELER_HOPE, PokemonTower_3F_Text_HopeIntro, PokemonTower_3F_Text_HopeDefeat
	msgbox PokemonTower_3F_Text_HopePostBattle, MSGBOX_AUTOCLOSE
	end

PokemonTower_3F_Text_HopeIntro::
	.string "Urrg… Awaa… Huhu… Graa…$"

PokemonTower_3F_Text_HopeDefeat::
	.string "Ufa! Tô a salvo!$"

PokemonTower_3F_Text_HopePostBattle::
	.string "O Silph Scope pode revelar quem são os\n"
	.string "fantasmas.$"

PokemonTower_3F_Text_CarlyIntro::
	.string "Kekeke… Kwaaah!$"

PokemonTower_3F_Text_CarlyDefeat::
	.string "Hm? O que eu tô fazendo?$"

PokemonTower_3F_Text_CarlyPostBattle::
	.string "Desculpe! Um espírito me dominou!$"

PokemonTower_3F_Text_PatriciaIntro::
	.string "Vá embora, espírito maligno!$"

PokemonTower_3F_Text_PatriciaDefeat::
	.string "Ufa! O espírito foi embora!$"

PokemonTower_3F_Text_PatriciaPostBattle::
	.string "As outras lá em cima… Devem estar\n"
	.string "dominadas por espíritos.$"

