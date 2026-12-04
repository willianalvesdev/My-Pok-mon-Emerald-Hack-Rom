CeruleanCity_House1_Frlg_MapScripts::
	.byte 0

CeruleanCity_House1_EventScript_BadgeGuy::
	lock
	faceplayer
	msgbox CeruleanCity_House1_Text_BadgesHaveAmazingSecrets
	goto CeruleanCity_House1_EventScript_DescribeAnotherBadge
	end

CeruleanCity_House1_EventScript_DescribeAnotherBadge::
	message CeruleanCity_House1_Text_DescribeWhichBadge
	waitmessage
	setvar VAR_0x8004, SCROLL_MULTI_BADGES
	special ShowScrollableMultichoice
	switch VAR_RESULT
	case 0, CeruleanCity_House1_EventScript_DescribeBoulderBadge
	case 1, CeruleanCity_House1_EventScript_DescribeCascadeBadge
	case 2, CeruleanCity_House1_EventScript_DescribeThunderBadge
	case 3, CeruleanCity_House1_EventScript_DescribeRainbowBadge
	case 4, CeruleanCity_House1_EventScript_DescribeSoulBadge
	case 5, CeruleanCity_House1_EventScript_DescribeMarshBadge
	case 6, CeruleanCity_House1_EventScript_DescribeVolcanoBadge
	case 7, CeruleanCity_House1_EventScript_DescribeEarthBadge
	case 8, CeruleanCity_House1_EventScript_StopDescribingBadges
	case 127, CeruleanCity_House1_EventScript_StopDescribingBadges
	end

CeruleanCity_House1_EventScript_DescribeBoulderBadge::
	msgbox CeruleanCity_House1_Text_AttackStatFlash
	goto CeruleanCity_House1_EventScript_DescribeAnotherBadge
	end

CeruleanCity_House1_EventScript_DescribeCascadeBadge::
	msgbox CeruleanCity_House1_Text_ObeyLv30Cut
	goto CeruleanCity_House1_EventScript_DescribeAnotherBadge
	end

CeruleanCity_House1_EventScript_DescribeThunderBadge::
	msgbox CeruleanCity_House1_Text_SpeedStatFly
	goto CeruleanCity_House1_EventScript_DescribeAnotherBadge
	end

CeruleanCity_House1_EventScript_DescribeRainbowBadge::
	msgbox CeruleanCity_House1_Text_ObeyLv50Strength
	goto CeruleanCity_House1_EventScript_DescribeAnotherBadge
	end

CeruleanCity_House1_EventScript_DescribeSoulBadge::
	msgbox CeruleanCity_House1_Text_DefenseStatSurf
	goto CeruleanCity_House1_EventScript_DescribeAnotherBadge
	end

CeruleanCity_House1_EventScript_DescribeMarshBadge::
	msgbox CeruleanCity_House1_Text_ObeyLv70RockSmash
	goto CeruleanCity_House1_EventScript_DescribeAnotherBadge
	end

CeruleanCity_House1_EventScript_DescribeVolcanoBadge::
	msgbox CeruleanCity_House1_Text_SpStatsWaterfall
	goto CeruleanCity_House1_EventScript_DescribeAnotherBadge
	end

CeruleanCity_House1_EventScript_DescribeEarthBadge::
	msgbox CeruleanCity_House1_Text_AllMonsWillObeyYou
	goto CeruleanCity_House1_EventScript_DescribeAnotherBadge
	end

CeruleanCity_House1_EventScript_StopDescribingBadges::
	msgbox CeruleanCity_House1_Text_ComeVisitAnytime
	release
	end

CeruleanCity_House1_Text_BadgesHaveAmazingSecrets::
	.string "Só treinadores habilidosos conseguem\n"
	.string "juntar insígnias.\p"
	.string "Pelo visto você já tem pelo menos uma.\p"
	.string "Sabia que elas guardam uns segredos?$"

CeruleanCity_House1_Text_DescribeWhichBadge::
	.string "Então…\p"
	.string "Sobre qual das oito insígnias você\n"
	.string "quer saber?$"

CeruleanCity_House1_Text_ComeVisitAnytime::
	.string "Passe aqui quando quiser.$"

CeruleanCity_House1_Text_AttackStatFlash::
	.string "O Ataque de todos os seus Pokémon\n"
	.string "aumenta um pouco.\p"
	.string "Ela também permite usar Flash fora de\n"
	.string "batalha.$"

CeruleanCity_House1_Text_ObeyLv30Cut::
	.string "Pokémon até o Nv. 30 vão obedecer.\p"
	.string "Até os que você recebeu em trocas.\p"
	.string "Os de nível mais alto podem\n"
	.string "desobedecer na batalha.\p"
	.string "Ela também permite usar Cut fora de\n"
	.string "batalha.$"

CeruleanCity_House1_Text_SpeedStatFly::
	.string "A Velocidade de todos os seus Pokémon\n"
	.string "aumenta um pouco.\p"
	.string "Ela também permite usar Fly fora de\n"
	.string "batalha.$"

CeruleanCity_House1_Text_ObeyLv50Strength::
	.string "Pokémon até o Nv. 50 vão obedecer.\p"
	.string "Até os que você recebeu em trocas.\p"
	.string "Os de nível mais alto podem\n"
	.string "desobedecer na batalha.\p"
	.string "Ela também permite usar Strength fora\n"
	.string "de batalha.$"

CeruleanCity_House1_Text_DefenseStatSurf::
	.string "A Defesa de todos os seus Pokémon\n"
	.string "aumenta um pouco.\p"
	.string "Ela também permite usar Surf fora de\n"
	.string "batalha.$"

CeruleanCity_House1_Text_ObeyLv70RockSmash::
	.string "Pokémon até o Nv. 70 vão obedecer.\p"
	.string "Até os que você recebeu em trocas.\p"
	.string "Os de nível mais alto podem\n"
	.string "desobedecer na batalha.\p"
	.string "Ela também permite usar Rock Smash\n"
	.string "fora de batalha.$"

CeruleanCity_House1_Text_SpStatsWaterfall::
	.string "O SP.ATQ e a SP.DEF de todos os seus\n"
	.string "Pokémon aumentam um pouco.\p"
	.string "Ela também permite usar Waterfall\n"
	.string "fora de batalha.$"

CeruleanCity_House1_Text_AllMonsWillObeyYou::
	.string "Todos os Pokémon vão obedecer!$"

