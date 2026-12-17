FullMoon_Exterior_MapScripts::
	.byte 0

FullMoon_Exterior_EventScript_Sailor::
	lock
	faceplayer
	goto_if_set FLAG_CURED_SLATEPORT_BOY, FullMoon_Exterior_SailorOfferReturn
	checkitem ITEM_LUNAR_WING
	goto_if_eq VAR_RESULT, TRUE, FullMoon_Exterior_SailorFoundWing
	msgbox FullMoon_Exterior_Text_CountingOnYou, MSGBOX_DEFAULT
	release
	end

FullMoon_Exterior_SailorFoundWing:
	msgbox FullMoon_Exterior_Text_FoundWing, MSGBOX_DEFAULT
	goto FullMoon_Exterior_ReturnToSlateport

FullMoon_Exterior_SailorOfferReturn:
	msgbox FullMoon_Exterior_Text_OfferReturn, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, FullMoon_Exterior_ReturnToSlateport
	msgbox FullMoon_Exterior_Text_WaitByBoat, MSGBOX_DEFAULT
	release
	end

FullMoon_Exterior_ReturnToSlateport:
	closemessage
	warp MAP_SLATEPORT_CITY_HARBOR, 15, 13
	waitstate
	end

FullMoon_Exterior_Text_CountingOnYou:
	.string "Estou contando com você! Vou\n"
	.string "esperar aqui junto ao barco.$"

FullMoon_Exterior_Text_FoundWing:
	.string "Aquele Pokémon que você encontrou...\p"
	.string "Era o Pokémon Lunar! Já ouvi\n"
	.string "histórias sobre ele voando de um\l"
	.string "lugar para outro por Hoenn.\p"
	.string "Oh! Isso que está brilhando é a\n"
	.string "Lunar Wing! Muito obrigado!\p"
	.string "Com isso poderemos despertar meu\n"
	.string "filho daquele pesadelo!\p"
	.string "Vamos voltar para Slateport City\n"
	.string "agora mesmo!$"

FullMoon_Exterior_Text_OfferReturn:
	.string "Quer voltar para Slateport City?$"

FullMoon_Exterior_Text_WaitByBoat:
	.string "Tudo bem. Estarei aqui no cais.$"
