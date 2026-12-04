RockTunnel_B1F_Frlg_MapScripts::
	.byte 0

RockTunnel_B1F_EventScript_Sofia::
	trainerbattle_single TRAINER_PICNICKER_SOFIA, RockTunnel_B1F_Text_SofiaIntro, RockTunnel_B1F_Text_SofiaDefeat
	msgbox RockTunnel_B1F_Text_SofiaPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_B1F_EventScript_Martha::
	trainerbattle_single TRAINER_PICNICKER_MARTHA, RockTunnel_B1F_Text_MarthaIntro, RockTunnel_B1F_Text_MarthaDefeat
	msgbox RockTunnel_B1F_Text_MarthaPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_B1F_EventScript_Dudley::
	trainerbattle_single TRAINER_HIKER_DUDLEY, RockTunnel_B1F_Text_DudleyIntro, RockTunnel_B1F_Text_DudleyDefeat
	msgbox RockTunnel_B1F_Text_DudleyPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_B1F_EventScript_Allen::
	trainerbattle_single TRAINER_HIKER_ALLEN, RockTunnel_B1F_Text_AllenIntro, RockTunnel_B1F_Text_AllenDefeat
	msgbox RockTunnel_B1F_Text_AllenPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_B1F_EventScript_Eric::
	trainerbattle_single TRAINER_HIKER_ERIC, RockTunnel_B1F_Text_EricIntro, RockTunnel_B1F_Text_EricDefeat
	msgbox RockTunnel_B1F_Text_EricPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_B1F_EventScript_Cooper::
	trainerbattle_single TRAINER_POKEMANIAC_COOPER, RockTunnel_B1F_Text_CooperIntro, RockTunnel_B1F_Text_CooperDefeat
	msgbox RockTunnel_B1F_Text_CooperPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_B1F_EventScript_Steve::
	trainerbattle_single TRAINER_POKEMANIAC_STEVE, RockTunnel_B1F_Text_SteveIntro, RockTunnel_B1F_Text_SteveDefeat
	msgbox RockTunnel_B1F_Text_StevePostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_B1F_EventScript_Winston::
	trainerbattle_single TRAINER_POKEMANIAC_WINSTON, RockTunnel_B1F_Text_WinstonIntro, RockTunnel_B1F_Text_WinstonDefeat
	msgbox RockTunnel_B1F_Text_WinstonPostBattle, MSGBOX_AUTOCLOSE
	end

RockTunnel_B1F_Text_SofiaIntro::
	.string "Sabe como evitar se perder nas\n"
	.string "montanhas?\p"
	.string "Dá pra dobrar galhos pra marcar a\n"
	.string "trilha.$"

RockTunnel_B1F_Text_SofiaDefeat::
	.string "Ahhh! Fiz o que pude!$"

RockTunnel_B1F_Text_SofiaPostBattle::
	.string "Quero ir pra casa!$"

RockTunnel_B1F_Text_DudleyIntro::
	.string "Hahaha! Consegue vencer minha força?$"

RockTunnel_B1F_Text_DudleyDefeat::
	.string "Ih! Perdi na força!$"

RockTunnel_B1F_Text_DudleyPostBattle::
	.string "Prefiro usar força porque odeio\n"
	.string "pensar.$"

RockTunnel_B1F_Text_CooperIntro::
	.string "Você tem uma Pokédex? Quero uma\n"
	.string "também.$"

RockTunnel_B1F_Text_CooperDefeat::
	.string "Droga! Que inveja!$"

RockTunnel_B1F_Text_CooperPostBattle::
	.string "Quando terminar sua Pokédex, pode me\n"
	.string "dar?$"

RockTunnel_B1F_Text_SteveIntro::
	.string "Hum… Já ouviu falar de cosplay\n"
	.string "Pokémon?$"

RockTunnel_B1F_Text_SteveDefeat::
	.string "Bom, foi isso.$"

RockTunnel_B1F_Text_StevePostBattle::
	.string "Cosplay Pokémon é se vestir de\n"
	.string "Pokémon por diversão.\p"
	.string "Clefairy é um dos preferidos.$"

RockTunnel_B1F_Text_AllenIntro::
	.string "Minhas técnicas Pokémon vão fazer\n"
	.string "você chorar!$"

RockTunnel_B1F_Text_AllenDefeat::
	.string "Eu desisto! Você tem mais técnica!$"

RockTunnel_B1F_Text_AllenPostBattle::
	.string "Nas montanhas, é comum encontrar\n"
	.string "Pokémon do tipo Pedra.$"

RockTunnel_B1F_Text_MarthaIntro::
	.string "Quase nunca venho aqui, mas vou\n"
	.string "batalhar com você.$"

RockTunnel_B1F_Text_MarthaDefeat::
	.string "Ah! Perdi!$"

RockTunnel_B1F_Text_MarthaPostBattle::
	.string "Gosto de Pokémon pequenininhos. Os\n"
	.string "grandes dão muito medo!$"

RockTunnel_B1F_Text_EricIntro::
	.string "Manda seu melhor golpe!$"

RockTunnel_B1F_Text_EricDefeat::
	.string "Você acertou em cheio!$"

RockTunnel_B1F_Text_EricPostBattle::
	.string "Vou treinar meus Pokémon pra vencer\n"
	.string "os seus, jovem.$"

RockTunnel_B1F_Text_WinstonIntro::
	.string "Em casa, faço desenhos de Pokémon.$"

RockTunnel_B1F_Text_WinstonDefeat::
	.string "Ufa… Tô acabado…$"

RockTunnel_B1F_Text_WinstonPostBattle::
	.string "Sou artista, não lutador. Vou pra casa\n"
	.string "desenhar.$"

