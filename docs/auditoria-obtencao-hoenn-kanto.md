# Obtenção de Pokémon, itens e TMs em Hoenn e Kanto

Auditoria do código e dos mapas da build de 5 de dezembro de 2026. O recorte é um jogo solo, começando com um save novo e usando o barco para Kanto após a Liga de Hoenn. A lista de espécies cobre os números 001 a 493 da Pokédex Nacional. Debug, trocas com outro jogo e distribuição externa ficam fora do recorte.

Foram encontradas **25 espécies sem fonte de obtenção**, **452 itens comuns ou de bolsa sem fonte identificada** e **41 TMs ativas sem distribuição**. Os itens incluem todo o catálogo ativo da expansão, inclusive os de gerações posteriores.

## Encontros de Kanto em Hoenn

Foram removidas de Hoenn 44 espécies da Gen 1 que receberam encontros na hack e têm encontro ativo no Kanto continental. As vagas da tabela principal voltaram às espécies que ocupavam esses slots antes da adição. Nas tabelas extras, o peso retirado volta para a tabela principal.

Foram preservadas as espécies que já tinham encontros no Emerald original, incluindo Abra e Pikachu. [Tabelas do Emerald original](https://github.com/pret/pokeemerald/blob/master/src/data/wild_encounters.json)

**Removidas de Hoenn**

Arbok, Caterpie, Chansey, Clefairy, Cubone, Dewgong, Diglett, Dratini, Drowzee, Dugtrio, Ekans, Electabuzz, Exeggcute, Gastly, Growlithe, Haunter, Kadabra, Kakuna, Kangaskhan, Krabby, Mankey, Marowak, Meowth, Metapod, Nidoran♀, Nidoran♂, Onix, Paras, Parasect, Pidgeotto, Pidgey, Poliwag, Poliwhirl, Primeape, Raticate, Rattata, Scyther, Seel, Shellder, Spearow, Tangela, Tauros, Venonat, Weedle.

**Mantidas em Hoenn por falta de encontro ativo em Kanto**

- Cloyster, Eevee, Flareon, Jolteon, Jynx, Lickitung, Mr. Mime aparecem sem encontro selvagem nas tabelas importadas. Presentes, evoluções e trocas com NPCs são outras formas de obtenção.
- Bellsprout, Kingler, Sandslash, Slowpoke aparecem nas tabelas importadas do LeafGreen. A build usa as tabelas do FireRed.
- Magmar aparece apenas na tabela do LeafGreen de Mt. Ember. Ponyta aparece nas tabelas das Sevii, incluindo a do FireRed. A ida às Sevii está desativada nesta build.

## Pokémon da Gen 1 à Gen 4 sem obtenção

| Nº | Pokémon | Motivo |
|---:|---|---|
| 001 | Bulbasaur | Seleção de iniciais de Kanto encerrada na chegada. Os três NPCs passam a dar ovos de Sinnoh. |
| 002 | Ivysaur | Seleção de iniciais de Kanto encerrada na chegada. Os três NPCs passam a dar ovos de Sinnoh. |
| 003 | Venusaur | Seleção de iniciais de Kanto encerrada na chegada. Os três NPCs passam a dar ovos de Sinnoh. |
| 004 | Charmander | Seleção de iniciais de Kanto encerrada na chegada. Os três NPCs passam a dar ovos de Sinnoh. |
| 005 | Charmeleon | Seleção de iniciais de Kanto encerrada na chegada. Os três NPCs passam a dar ovos de Sinnoh. |
| 006 | Charizard | Seleção de iniciais de Kanto encerrada na chegada. Os três NPCs passam a dar ovos de Sinnoh. |
| 007 | Squirtle | Seleção de iniciais de Kanto encerrada na chegada. Os três NPCs passam a dar ovos de Sinnoh. |
| 008 | Wartortle | Seleção de iniciais de Kanto encerrada na chegada. Os três NPCs passam a dar ovos de Sinnoh. |
| 009 | Blastoise | Seleção de iniciais de Kanto encerrada na chegada. Os três NPCs passam a dar ovos de Sinnoh. |
| 146 | Moltres | Encontro em Mt. Ember nas Sevii, sem viagem habilitada. |
| 151 | Mew | Encontro em Faraway Island. O Old Sea Map ficou sem recompensa ativa. |
| 243 | Raikou | Nenhum encontro, presente ou evolução habilitada encontrado. |
| 244 | Entei | Nenhum encontro, presente ou evolução habilitada encontrado. |
| 245 | Suicune | Nenhum encontro, presente ou evolução habilitada encontrado. |
| 251 | Celebi | Nenhum encontro, presente ou evolução habilitada encontrado. |
| 385 | Jirachi | Nenhum encontro, presente ou evolução habilitada encontrado. |
| 483 | Dialga | Nenhum encontro, presente ou evolução habilitada encontrado. |
| 484 | Palkia | Nenhum encontro, presente ou evolução habilitada encontrado. |
| 486 | Regigigas | Nenhum encontro, presente ou evolução habilitada encontrado. |
| 487 | Giratina | Nenhum encontro, presente ou evolução habilitada encontrado. |
| 488 | Cresselia | Encontro criado em FullMoon, sem entrada pelo jogo normal. |
| 489 | Phione | Depende de Manaphy para nascer. |
| 490 | Manaphy | Nenhum encontro, presente ou evolução habilitada encontrado. |
| 492 | Shaymin | Encontro criado em Flower Paradise, sem entrada pelo jogo normal. |
| 493 | Arceus | Nenhum encontro, presente ou evolução habilitada encontrado. |

### Escolhas e eventos condicionais

- **Latias e Latios.** A escolha depois da Liga libera um como errante. O outro depende do Eon Ticket via distribuição externa.
- **Omanyte, Omastar, Kabuto e Kabutops.** O Mt. Moon entrega um entre Helix Fossil e Dome Fossil. As duas famílias funcionam individualmente. As duas juntas dependem de conseguir o outro fóssil por fora do save.
- **Hitmonlee e Hitmonchan.** O Dojo dá um dos dois. O outro pode ser obtido criando um ovo de Tyrogue com Ditto e evoluindo o filhote com a relação de Ataque e Defesa desejada.
- **Uxie, Mesprit e Azelf.** São encontros raros a partir da quinta insígnia. Uxie aparece no subterrâneo, Mesprit na grama e Azelf na água durante Surf ou Dive.
- **Darkrai e Heatran.** Têm acesso pela missão da bruxa de Sootopolis e pelo fim da Scorched Slab, respectivamente.
- **Deoxys, Ho-Oh e Lugia.** O Aurora Ticket vem do Willian e o Mystic Ticket vem do Gustavo. Os barcos de Hoenn dão acesso aos respectivos encontros.

## Todas as TMs ativas

TM01 a TM50 e TM61 têm fontes de obtenção. TM51 a TM60 e TM62 a TM92 têm golpe programado, mas nenhuma distribuição encontrada. As oito posições de TM93 a TM100 são reservas sem golpe associado. As versões danificadas seguem a obtenção das TMs correspondentes e são produzidas ao usar uma TM obtida.

| TM | Golpe | Obtenção |
|---|---|---|
| TM01 | Focus Punch | Disponível |
| TM02 | Dragon Claw | Disponível |
| TM03 | Water Pulse | Disponível |
| TM04 | Calm Mind | Disponível |
| TM05 | Roar | Disponível |
| TM06 | Toxic | Disponível |
| TM07 | Hail | Disponível |
| TM08 | Bulk Up | Disponível |
| TM09 | Bullet Seed | Disponível |
| TM10 | Hidden Power | Disponível |
| TM11 | Sunny Day | Disponível |
| TM12 | Taunt | Disponível |
| TM13 | Ice Beam | Disponível |
| TM14 | Blizzard | Disponível |
| TM15 | Hyper Beam | Disponível |
| TM16 | Light Screen | Disponível |
| TM17 | Protect | Disponível |
| TM18 | Rain Dance | Disponível |
| TM19 | Giga Drain | Disponível |
| TM20 | Safeguard | Disponível |
| TM21 | Frustration | Disponível |
| TM22 | Solar Beam | Disponível |
| TM23 | Iron Tail | Disponível |
| TM24 | Thunderbolt | Disponível |
| TM25 | Thunder | Disponível |
| TM26 | Earthquake | Disponível |
| TM27 | Return | Disponível |
| TM28 | Dig | Disponível |
| TM29 | Psychic | Disponível |
| TM30 | Shadow Ball | Disponível |
| TM31 | Brick Break | Disponível |
| TM32 | Double Team | Disponível |
| TM33 | Reflect | Disponível |
| TM34 | Shock Wave | Disponível |
| TM35 | Flamethrower | Disponível |
| TM36 | Sludge Bomb | Disponível |
| TM37 | Sandstorm | Disponível |
| TM38 | Fire Blast | Disponível |
| TM39 | Rock Tomb | Disponível |
| TM40 | Aerial Ace | Disponível |
| TM41 | Torment | Disponível |
| TM42 | Facade | Disponível |
| TM43 | Secret Power | Disponível |
| TM44 | Rest | Disponível |
| TM45 | Attract | Disponível |
| TM46 | Thief | Disponível |
| TM47 | Steel Wing | Disponível |
| TM48 | Skill Swap | Disponível |
| TM49 | Snatch | Disponível |
| TM50 | Overheat | Disponível |
| TM51 | Roost | Sem distribuição |
| TM52 | Focus Blast | Sem distribuição |
| TM53 | Energy Ball | Sem distribuição |
| TM54 | False Swipe | Sem distribuição |
| TM55 | Brine | Sem distribuição |
| TM56 | Fling | Sem distribuição |
| TM57 | Charge Beam | Sem distribuição |
| TM58 | Endure | Sem distribuição |
| TM59 | Dragon Pulse | Sem distribuição |
| TM60 | Drain Punch | Sem distribuição |
| TM61 | Will-O-Wisp | Poké Bola em Scorched Slab Bottom 02 |
| TM62 | Silver Wind | Sem distribuição |
| TM63 | Embargo | Sem distribuição |
| TM64 | Explosion | Sem distribuição |
| TM65 | Shadow Claw | Sem distribuição |
| TM66 | Payback | Sem distribuição |
| TM67 | Recycle | Sem distribuição |
| TM68 | Giga Impact | Sem distribuição |
| TM69 | Rock Polish | Sem distribuição |
| TM70 | Flash | Sem distribuição |
| TM71 | Stone Edge | Sem distribuição |
| TM72 | Avalanche | Sem distribuição |
| TM73 | Thunder Wave | Sem distribuição |
| TM74 | Gyro Ball | Sem distribuição |
| TM75 | Swords Dance | Sem distribuição |
| TM76 | Stealth Rock | Sem distribuição |
| TM77 | Psych Up | Sem distribuição |
| TM78 | Captivate | Sem distribuição |
| TM79 | Dark Pulse | Sem distribuição |
| TM80 | Rock Slide | Sem distribuição |
| TM81 | X-Scissor | Sem distribuição |
| TM82 | Sleep Talk | Sem distribuição |
| TM83 | Natural Gift | Sem distribuição |
| TM84 | Poison Jab | Sem distribuição |
| TM85 | Dream Eater | Sem distribuição |
| TM86 | Grass Knot | Sem distribuição |
| TM87 | Swagger | Sem distribuição |
| TM88 | Pluck | Sem distribuição |
| TM89 | U-turn | Sem distribuição |
| TM90 | Substitute | Sem distribuição |
| TM91 | Flash Cannon | Sem distribuição |
| TM92 | Trick Room | Sem distribuição |

## Itens sem fonte de obtenção identificada

Inclui itens com nome e bolso no catálogo da ROM. No caso de formas e mecânicas da expansão, vários registros existem apenas para dar suporte ao motor. Categorias abaixo seguem os bolsos da bolsa.

### Berries

- Babiri Berry (`ITEM_BABIRI_BERRY`)
- Charti Berry (`ITEM_CHARTI_BERRY`)
- Chilan Berry (`ITEM_CHILAN_BERRY`)
- Chople Berry (`ITEM_CHOPLE_BERRY`)
- Coba Berry (`ITEM_COBA_BERRY`)
- Colbur Berry (`ITEM_COLBUR_BERRY`)
- Custap Berry (`ITEM_CUSTAP_BERRY`)
- Haban Berry (`ITEM_HABAN_BERRY`)
- Jaboca Berry (`ITEM_JABOCA_BERRY`)
- Kasib Berry (`ITEM_KASIB_BERRY`)
- Kebia Berry (`ITEM_KEBIA_BERRY`)
- Kee Berry (`ITEM_KEE_BERRY`)
- Maranga Berry (`ITEM_MARANGA_BERRY`)
- Micle Berry (`ITEM_MICLE_BERRY`)
- Occa Berry (`ITEM_OCCA_BERRY`)
- Passho Berry (`ITEM_PASSHO_BERRY`)
- Payapa Berry (`ITEM_PAYAPA_BERRY`)
- Rindo Berry (`ITEM_RINDO_BERRY`)
- Roseli Berry (`ITEM_ROSELI_BERRY`)
- Rowap Berry (`ITEM_ROWAP_BERRY`)
- Shuca Berry (`ITEM_SHUCA_BERRY`)
- Tanga Berry (`ITEM_TANGA_BERRY`)
- Wacan Berry (`ITEM_WACAN_BERRY`)
- Yache Berry (`ITEM_YACHE_BERRY`)

### Itens

- Ability Capsule (`ITEM_ABILITY_CAPSULE`)
- Ability Patch (`ITEM_ABILITY_PATCH`)
- Ability Shield (`ITEM_ABILITY_SHIELD`)
- Abomasite (`ITEM_ABOMASITE`)
- Absolite (`ITEM_ABSOLITE`)
- Absolite Z (`ITEM_ABSOLITE_Z`)
- Adamant Crystal (`ITEM_ADAMANT_CRYSTAL`)
- Adamant Orb (`ITEM_ADAMANT_ORB`)
- Adrenaline Orb (`ITEM_ADRENALINE_ORB`)
- Aerodactylite (`ITEM_AERODACTYLITE`)
- Aggronite (`ITEM_AGGRONITE`)
- Air Balloon (`ITEM_AIR_BALLOON`)
- Alakazite (`ITEM_ALAKAZITE`)
- Aloraichium Z (`ITEM_ALORAICHIUM_Z`)
- Altarianite (`ITEM_ALTARIANITE`)
- Amaze Mulch (`ITEM_AMAZE_MULCH`)
- Ampharosite (`ITEM_AMPHAROSITE`)
- Armor Fossil (`ITEM_ARMOR_FOSSIL`)
- Armorite Ore (`ITEM_ARMORITE_ORE`)
- Assault Vest (`ITEM_ASSAULT_VEST`)
- Audinite (`ITEM_AUDINITE`)
- Auspicious Armor (`ITEM_AUSPICIOUS_ARMOR`)
- Aux Evasion (`ITEM_AUX_EVASION`)
- Aux Guard (`ITEM_AUX_GUARD`)
- Aux Power (`ITEM_AUX_POWER`)
- Aux Powerguard (`ITEM_AUX_POWERGUARD`)
- Banettite (`ITEM_BANETTITE`)
- Barbaracite (`ITEM_BARBARACITE`)
- Baxcalibrite (`ITEM_BAXCALIBRITE`)
- Beedrillite (`ITEM_BEEDRILLITE`)
- Berry Sweet (`ITEM_BERRY_SWEET`)
- Berserk Gene (`ITEM_BERSERK_GENE`)
- Big Bamboo Shoot (`ITEM_BIG_BAMBOO_SHOOT`)
- Big Malasada (`ITEM_BIG_MALASADA`)
- Big Root (`ITEM_BIG_ROOT`)
- Binding Band (`ITEM_BINDING_BAND`)
- Black Augurite (`ITEM_BLACK_AUGURITE`)
- Blastoisinite (`ITEM_BLASTOISINITE`)
- Blazikenite (`ITEM_BLAZIKENITE`)
- Blue Orb (`ITEM_BLUE_ORB`)
- Blunder Policy (`ITEM_BLUNDER_POLICY`)
- Boost Mulch (`ITEM_BOOST_MULCH`)
- Booster Energy (`ITEM_BOOSTER_ENERGY`)
- Bug Gem (`ITEM_BUG_GEM`)
- Bug Memory (`ITEM_BUG_MEMORY`)
- Bug Tera Shard (`ITEM_BUG_TERA_SHARD`)
- Buginium Z (`ITEM_BUGINIUM_Z`)
- Burn Drive (`ITEM_BURN_DRIVE`)
- Cameruptite (`ITEM_CAMERUPTITE`)
- Casteliacone (`ITEM_CASTELIACONE`)
- Chandelurite (`ITEM_CHANDELURITE`)
- Charizardite X (`ITEM_CHARIZARDITE_X`)
- Charizardite Y (`ITEM_CHARIZARDITE_Y`)
- Chesnaughtite (`ITEM_CHESNAUGHTITE`)
- Chill Drive (`ITEM_CHILL_DRIVE`)
- Chimechite (`ITEM_CHIMECHITE`)
- Chipped Pot (`ITEM_CHIPPED_POT`)
- Choice Dumpling (`ITEM_CHOICE_DUMPLING`)
- Choice Scarf (`ITEM_CHOICE_SCARF`)
- Choice Specs (`ITEM_CHOICE_SPECS`)
- Clear Amulet (`ITEM_CLEAR_AMULET`)
- Clefablite (`ITEM_CLEFABLITE`)
- Clever Feather (`ITEM_CLEVER_FEATHER`)
- Clever Mochi (`ITEM_CLEVER_MOCHI`)
- Clover Sweet (`ITEM_CLOVER_SWEET`)
- Comet Shard (`ITEM_COMET_SHARD`)
- Cornerstone Mask (`ITEM_CORNERSTONE_MASK`)
- Cover Fossil (`ITEM_COVER_FOSSIL`)
- Covert Cloak (`ITEM_COVERT_CLOAK`)
- Crabominite (`ITEM_CRABOMINITE`)
- Cracked Pot (`ITEM_CRACKED_POT`)
- Damp Mulch (`ITEM_DAMP_MULCH`)
- Damp Rock (`ITEM_DAMP_ROCK`)
- Dark Gem (`ITEM_DARK_GEM`)
- Dark Memory (`ITEM_DARK_MEMORY`)
- Dark Tera Shard (`ITEM_DARK_TERA_SHARD`)
- Darkinium Z (`ITEM_DARKINIUM_Z`)
- Darkranite (`ITEM_DARKRANITE`)
- Decidium Z (`ITEM_DECIDIUM_Z`)
- Delphoxite (`ITEM_DELPHOXITE`)
- Diancite (`ITEM_DIANCITE`)
- Douse Drive (`ITEM_DOUSE_DRIVE`)
- Draco Plate (`ITEM_DRACO_PLATE`)
- Dragalgite (`ITEM_DRAGALGITE`)
- Dragon Gem (`ITEM_DRAGON_GEM`)
- Dragon Memory (`ITEM_DRAGON_MEMORY`)
- Dragon Tera Shard (`ITEM_DRAGON_TERA_SHARD`)
- Dragoninite (`ITEM_DRAGONINITE`)
- Dragonium Z (`ITEM_DRAGONIUM_Z`)
- Drampanite (`ITEM_DRAMPANITE`)
- Dread Plate (`ITEM_DREAD_PLATE`)
- Dream Mail (`ITEM_DREAM_MAIL`)
- Dynamax Candy (`ITEM_DYNAMAX_CANDY`)
- Dynite Ore (`ITEM_DYNITE_ORE`)
- Earth Plate (`ITEM_EARTH_PLATE`)
- Eelektrossite (`ITEM_EELEKTROSSITE`)
- Eevium Z (`ITEM_EEVIUM_Z`)
- Eject Button (`ITEM_EJECT_BUTTON`)
- Eject Pack (`ITEM_EJECT_PACK`)
- Electric Gem (`ITEM_ELECTRIC_GEM`)
- Electric Memory (`ITEM_ELECTRIC_MEMORY`)
- Electric Seed (`ITEM_ELECTRIC_SEED`)
- Electric Tera Shard (`ITEM_ELECTRIC_TERA_SHARD`)
- Electrium Z (`ITEM_ELECTRIUM_Z`)
- Emboarite (`ITEM_EMBOARITE`)
- Eviolite (`ITEM_EVIOLITE`)
- Excadrite (`ITEM_EXCADRITE`)
- Exp. Candy L (`ITEM_EXP_CANDY_L`)
- Exp. Candy M (`ITEM_EXP_CANDY_M`)
- Exp. Candy S (`ITEM_EXP_CANDY_S`)
- Exp. Candy XL (`ITEM_EXP_CANDY_XL`)
- Exp. Candy XS (`ITEM_EXP_CANDY_XS`)
- Expert Belt (`ITEM_EXPERT_BELT`)
- Fairium Z (`ITEM_FAIRIUM_Z`)
- Fairy Feather (`ITEM_FAIRY_FEATHER`)
- Fairy Gem (`ITEM_FAIRY_GEM`)
- Fairy Memory (`ITEM_FAIRY_MEMORY`)
- Fairy Tera Shard (`ITEM_FAIRY_TERA_SHARD`)
- Falinksite (`ITEM_FALINKSITE`)
- Feraligite (`ITEM_FERALIGITE`)
- Fighting Gem (`ITEM_FIGHTING_GEM`)
- Fighting Memory (`ITEM_FIGHTING_MEMORY`)
- Fighting Tera Shard (`ITEM_FIGHTING_TERA_SHARD`)
- Fightinium Z (`ITEM_FIGHTINIUM_Z`)
- Fine Remedy (`ITEM_FINE_REMEDY`)
- Fire Gem (`ITEM_FIRE_GEM`)
- Fire Memory (`ITEM_FIRE_MEMORY`)
- Fire Tera Shard (`ITEM_FIRE_TERA_SHARD`)
- Firium Z (`ITEM_FIRIUM_Z`)
- Fist Plate (`ITEM_FIST_PLATE`)
- Flame Orb (`ITEM_FLAME_ORB`)
- Flame Plate (`ITEM_FLAME_PLATE`)
- Float Stone (`ITEM_FLOAT_STONE`)
- Floettite (`ITEM_FLOETTITE`)
- Flower Sweet (`ITEM_FLOWER_SWEET`)
- Flying Gem (`ITEM_FLYING_GEM`)
- Flying Memory (`ITEM_FLYING_MEMORY`)
- Flying Tera Shard (`ITEM_FLYING_TERA_SHARD`)
- Flyinium Z (`ITEM_FLYINIUM_Z`)
- Focus Sash (`ITEM_FOCUS_SASH`)
- Fossilized Bird (`ITEM_FOSSILIZED_BIRD`)
- Fossilized Dino (`ITEM_FOSSILIZED_DINO`)
- Fossilized Drake (`ITEM_FOSSILIZED_DRAKE`)
- Fossilized Fish (`ITEM_FOSSILIZED_FISH`)
- Fresh-Start Mochi (`ITEM_FRESH_START_MOCHI`)
- Froslassite (`ITEM_FROSLASSITE`)
- Full Incense (`ITEM_FULL_INCENSE`)
- Galarica Cuff (`ITEM_GALARICA_CUFF`)
- Galarica Twig (`ITEM_GALARICA_TWIG`)
- Galarica Wreath (`ITEM_GALARICA_WREATH`)
- Galladite (`ITEM_GALLADITE`)
- Garchompite (`ITEM_GARCHOMPITE`)
- Garchompite Z (`ITEM_GARCHOMPITE_Z`)
- Gardevoirite (`ITEM_GARDEVOIRITE`)
- Gengarite (`ITEM_GENGARITE`)
- Genius Feather (`ITEM_GENIUS_FEATHER`)
- Genius Mochi (`ITEM_GENIUS_MOCHI`)
- Ghost Gem (`ITEM_GHOST_GEM`)
- Ghost Memory (`ITEM_GHOST_MEMORY`)
- Ghost Tera Shard (`ITEM_GHOST_TERA_SHARD`)
- Ghostium Z (`ITEM_GHOSTIUM_Z`)
- Gimmighoul Coin (`ITEM_GIMMIGHOUL_COIN`)
- Glalitite (`ITEM_GLALITITE`)
- Glimmoranite (`ITEM_GLIMMORANITE`)
- Golisopite (`ITEM_GOLISOPITE`)
- Golurkite (`ITEM_GOLURKITE`)
- Gooey Mulch (`ITEM_GOOEY_MULCH`)
- Grass Gem (`ITEM_GRASS_GEM`)
- Grass Memory (`ITEM_GRASS_MEMORY`)
- Grass Tera Shard (`ITEM_GRASS_TERA_SHARD`)
- Grassium Z (`ITEM_GRASSIUM_Z`)
- Grassy Seed (`ITEM_GRASSY_SEED`)
- Greninjite (`ITEM_GRENINJITE`)
- Griseous Core (`ITEM_GRISEOUS_CORE`)
- Griseous Orb (`ITEM_GRISEOUS_ORB`)
- Ground Gem (`ITEM_GROUND_GEM`)
- Ground Memory (`ITEM_GROUND_MEMORY`)
- Ground Tera Shard (`ITEM_GROUND_TERA_SHARD`)
- Groundium Z (`ITEM_GROUNDIUM_Z`)
- Growth Mulch (`ITEM_GROWTH_MULCH`)
- Gyaradosite (`ITEM_GYARADOSITE`)
- Hawluchanite (`ITEM_HAWLUCHANITE`)
- Health Feather (`ITEM_HEALTH_FEATHER`)
- Health Mochi (`ITEM_HEALTH_MOCHI`)
- Hearthflame Mask (`ITEM_HEARTHFLAME_MASK`)
- Heat Rock (`ITEM_HEAT_ROCK`)
- Heatranite (`ITEM_HEATRANITE`)
- Heavy-Duty Boots (`ITEM_HEAVY_DUTY_BOOTS`)
- Heracronite (`ITEM_HERACRONITE`)
- Houndoominite (`ITEM_HOUNDOOMINITE`)
- Ice Gem (`ITEM_ICE_GEM`)
- Ice Memory (`ITEM_ICE_MEMORY`)
- Ice Tera Shard (`ITEM_ICE_TERA_SHARD`)
- Icicle Plate (`ITEM_ICICLE_PLATE`)
- Icium Z (`ITEM_ICIUM_Z`)
- Icy Rock (`ITEM_ICY_ROCK`)
- Incinium Z (`ITEM_INCINIUM_Z`)
- Insect Plate (`ITEM_INSECT_PLATE`)
- Iron Plate (`ITEM_IRON_PLATE`)
- Jaw Fossil (`ITEM_JAW_FOSSIL`)
- Jubilife Muffin (`ITEM_JUBILIFE_MUFFIN`)
- Kangaskhanite (`ITEM_KANGASKHANITE`)
- Kommonium Z (`ITEM_KOMMONIUM_Z`)
- Latiasite (`ITEM_LATIASITE`)
- Latiosite (`ITEM_LATIOSITE`)
- Leader's Crest (`ITEM_LEADERS_CREST`)
- Leek (`ITEM_LEEK`)
- Life Orb (`ITEM_LIFE_ORB`)
- Loaded Dice (`ITEM_LOADED_DICE`)
- Lopunnite (`ITEM_LOPUNNITE`)
- Love Sweet (`ITEM_LOVE_SWEET`)
- Lucarionite (`ITEM_LUCARIONITE`)
- Lucarionite Z (`ITEM_LUCARIONITE_Z`)
- Luck Incense (`ITEM_LUCK_INCENSE`)
- Lucky Punch (`ITEM_LUCKY_PUNCH`)
- Lumiose Galette (`ITEM_LUMIOSE_GALETTE`)
- Lunalium Z (`ITEM_LUNALIUM_Z`)
- Lure (`ITEM_LURE`)
- Lustrous Globe (`ITEM_LUSTROUS_GLOBE`)
- Lustrous Orb (`ITEM_LUSTROUS_ORB`)
- Lycanium Z (`ITEM_LYCANIUM_Z`)
- Magearnite (`ITEM_MAGEARNITE`)
- Malamarite (`ITEM_MALAMARITE`)
- Malicious Armor (`ITEM_MALICIOUS_ARMOR`)
- Manectite (`ITEM_MANECTITE`)
- Marshadium Z (`ITEM_MARSHADIUM_Z`)
- Masterpiece Teacup (`ITEM_MASTERPIECE_TEACUP`)
- Mawilite (`ITEM_MAWILITE`)
- Max Honey (`ITEM_MAX_HONEY`)
- Max Lure (`ITEM_MAX_LURE`)
- Max Mushrooms (`ITEM_MAX_MUSHROOMS`)
- Meadow Plate (`ITEM_MEADOW_PLATE`)
- Medichamite (`ITEM_MEDICHAMITE`)
- Meganiumite (`ITEM_MEGANIUMITE`)
- Meowsticite (`ITEM_MEOWSTICITE`)
- Metagrossite (`ITEM_METAGROSSITE`)
- Metal Alloy (`ITEM_METAL_ALLOY`)
- Mewnium Z (`ITEM_MEWNIUM_Z`)
- Mewtwonite X (`ITEM_MEWTWONITE_X`)
- Mewtwonite Y (`ITEM_MEWTWONITE_Y`)
- Mimikium Z (`ITEM_MIMIKIUM_Z`)
- Mind Plate (`ITEM_MIND_PLATE`)
- Mirror Herb (`ITEM_MIRROR_HERB`)
- Misty Seed (`ITEM_MISTY_SEED`)
- Muscle Band (`ITEM_MUSCLE_BAND`)
- Muscle Feather (`ITEM_MUSCLE_FEATHER`)
- Muscle Mochi (`ITEM_MUSCLE_MOCHI`)
- Normal Gem (`ITEM_NORMAL_GEM`)
- Normal Tera Shard (`ITEM_NORMAL_TERA_SHARD`)
- Normalium Z (`ITEM_NORMALIUM_Z`)
- Odd Incense (`ITEM_ODD_INCENSE`)
- Odd Keystone (`ITEM_ODD_KEYSTONE`)
- Old Gateau (`ITEM_OLD_GATEAU`)
- Pearl String (`ITEM_PEARL_STRING`)
- Peat Block (`ITEM_PEAT_BLOCK`)
- Pewter Crunchies (`ITEM_PEWTER_CRUNCHIES`)
- Pidgeotite (`ITEM_PIDGEOTITE`)
- Pikanium Z (`ITEM_PIKANIUM_Z`)
- Pikashunium Z (`ITEM_PIKASHUNIUM_Z`)
- Pink Nectar (`ITEM_PINK_NECTAR`)
- Pinsirite (`ITEM_PINSIRITE`)
- Pixie Plate (`ITEM_PIXIE_PLATE`)
- Plume Fossil (`ITEM_PLUME_FOSSIL`)
- Poison Gem (`ITEM_POISON_GEM`)
- Poison Memory (`ITEM_POISON_MEMORY`)
- Poison Tera Shard (`ITEM_POISON_TERA_SHARD`)
- Poisonium Z (`ITEM_POISONIUM_Z`)
- Poké Toy (`ITEM_POKE_TOY`)
- Pokéshi Doll (`ITEM_POKESHI_DOLL`)
- Power Anklet (`ITEM_POWER_ANKLET`)
- Power Band (`ITEM_POWER_BAND`)
- Power Belt (`ITEM_POWER_BELT`)
- Power Bracer (`ITEM_POWER_BRACER`)
- Power Lens (`ITEM_POWER_LENS`)
- Power Weight (`ITEM_POWER_WEIGHT`)
- Primarium Z (`ITEM_PRIMARIUM_Z`)
- Prism Scale (`ITEM_PRISM_SCALE`)
- Protective Pads (`ITEM_PROTECTIVE_PADS`)
- Psychic Gem (`ITEM_PSYCHIC_GEM`)
- Psychic Memory (`ITEM_PSYCHIC_MEMORY`)
- Psychic Tera Shard (`ITEM_PSYCHIC_TERA_SHARD`)
- Psychium Z (`ITEM_PSYCHIUM_Z`)
- Punching Glove (`ITEM_PUNCHING_GLOVE`)
- Pure Incense (`ITEM_PURE_INCENSE`)
- Purple Nectar (`ITEM_PURPLE_NECTAR`)
- Pyroarite (`ITEM_PYROARITE`)
- Rage Candy Bar (`ITEM_RAGE_CANDY_BAR`)
- Raichunite X (`ITEM_RAICHUNITE_X`)
- Raichunite Y (`ITEM_RAICHUNITE_Y`)
- Rare Bone (`ITEM_RARE_BONE`)
- Red Card (`ITEM_RED_CARD`)
- Red Nectar (`ITEM_RED_NECTAR`)
- Red Orb (`ITEM_RED_ORB`)
- Relic Band (`ITEM_RELIC_BAND`)
- Relic Copper (`ITEM_RELIC_COPPER`)
- Relic Crown (`ITEM_RELIC_CROWN`)
- Relic Gold (`ITEM_RELIC_GOLD`)
- Relic Silver (`ITEM_RELIC_SILVER`)
- Relic Statue (`ITEM_RELIC_STATUE`)
- Relic Vase (`ITEM_RELIC_VASE`)
- Remedy (`ITEM_REMEDY`)
- Resist Feather (`ITEM_RESIST_FEATHER`)
- Resist Mochi (`ITEM_RESIST_MOCHI`)
- Ribbon Sweet (`ITEM_RIBBON_SWEET`)
- Rich Mulch (`ITEM_RICH_MULCH`)
- Ring Target (`ITEM_RING_TARGET`)
- Rock Gem (`ITEM_ROCK_GEM`)
- Rock Incense (`ITEM_ROCK_INCENSE`)
- Rock Memory (`ITEM_ROCK_MEMORY`)
- Rock Tera Shard (`ITEM_ROCK_TERA_SHARD`)
- Rockium Z (`ITEM_ROCKIUM_Z`)
- Rocky Helmet (`ITEM_ROCKY_HELMET`)
- Room Service (`ITEM_ROOM_SERVICE`)
- Rose Incense (`ITEM_ROSE_INCENSE`)
- Rusted Shield (`ITEM_RUSTED_SHIELD`)
- Rusted Sword (`ITEM_RUSTED_SWORD`)
- Sablenite (`ITEM_SABLENITE`)
- Sachet (`ITEM_SACHET`)
- Safety Goggles (`ITEM_SAFETY_GOGGLES`)
- Sail Fossil (`ITEM_SAIL_FOSSIL`)
- Salamencite (`ITEM_SALAMENCITE`)
- Sceptilite (`ITEM_SCEPTILITE`)
- Scizorite (`ITEM_SCIZORITE`)
- Scolipite (`ITEM_SCOLIPITE`)
- Scovillainite (`ITEM_SCOVILLAINITE`)
- Scraftinite (`ITEM_SCRAFTINITE`)
- Shalour Sable (`ITEM_SHALOUR_SABLE`)
- Sharpedonite (`ITEM_SHARPEDONITE`)
- Shock Drive (`ITEM_SHOCK_DRIVE`)
- Skarmorite (`ITEM_SKARMORITE`)
- Skull Fossil (`ITEM_SKULL_FOSSIL`)
- Sky Plate (`ITEM_SKY_PLATE`)
- Slowbronite (`ITEM_SLOWBRONITE`)
- Smooth Rock (`ITEM_SMOOTH_ROCK`)
- Snorlium Z (`ITEM_SNORLIUM_Z`)
- Solganium Z (`ITEM_SOLGANIUM_Z`)
- Soul Dew (`ITEM_SOUL_DEW`)
- Splash Plate (`ITEM_SPLASH_PLATE`)
- Spooky Plate (`ITEM_SPOOKY_PLATE`)
- Stable Mulch (`ITEM_STABLE_MULCH`)
- Star Sweet (`ITEM_STAR_SWEET`)
- Staraptite (`ITEM_STARAPTITE`)
- Starminite (`ITEM_STARMINITE`)
- Steel Gem (`ITEM_STEEL_GEM`)
- Steel Memory (`ITEM_STEEL_MEMORY`)
- Steel Tera Shard (`ITEM_STEEL_TERA_SHARD`)
- Steelium Z (`ITEM_STEELIUM_Z`)
- Steelixite (`ITEM_STEELIXITE`)
- Stellar Tera Shard (`ITEM_STELLAR_TERA_SHARD`)
- Stone Plate (`ITEM_STONE_PLATE`)
- Strange Souvenir (`ITEM_STRANGE_SOUVENIR`)
- Strawberry Sweet (`ITEM_STRAWBERRY_SWEET`)
- Super Lure (`ITEM_SUPER_LURE`)
- Superb Remedy (`ITEM_SUPERB_REMEDY`)
- Surprise Mulch (`ITEM_SURPRISE_MULCH`)
- Swampertite (`ITEM_SWAMPERTITE`)
- Swap Snack (`ITEM_SWAP_SNACK`)
- Sweet Apple (`ITEM_SWEET_APPLE`)
- Sweet Heart (`ITEM_SWEET_HEART`)
- Swift Feather (`ITEM_SWIFT_FEATHER`)
- Swift Mochi (`ITEM_SWIFT_MOCHI`)
- Syrupy Apple (`ITEM_SYRUPY_APPLE`)
- Tapunium Z (`ITEM_TAPUNIUM_Z`)
- Tart Apple (`ITEM_TART_APPLE`)
- Tatsugirinite (`ITEM_TATSUGIRINITE`)
- Terrain Extender (`ITEM_TERRAIN_EXTENDER`)
- Throat Spray (`ITEM_THROAT_SPRAY`)
- Tiny Bamboo Shoot (`ITEM_TINY_BAMBOO_SHOOT`)
- Toxic Orb (`ITEM_TOXIC_ORB`)
- Toxic Plate (`ITEM_TOXIC_PLATE`)
- Twice-Spiced Radish (`ITEM_TWICE_SPICED_RADISH`)
- Tyranitarite (`ITEM_TYRANITARITE`)
- Ultranecrozium Z (`ITEM_ULTRANECROZIUM_Z`)
- Unremarkable Teacup (`ITEM_UNREMARKABLE_TEACUP`)
- Utility Umbrella (`ITEM_UTILITY_UMBRELLA`)
- Venusaurite (`ITEM_VENUSAURITE`)
- Victreebelite (`ITEM_VICTREEBELITE`)
- Water Gem (`ITEM_WATER_GEM`)
- Water Memory (`ITEM_WATER_MEMORY`)
- Water Tera Shard (`ITEM_WATER_TERA_SHARD`)
- Waterium Z (`ITEM_WATERIUM_Z`)
- Wave Incense (`ITEM_WAVE_INCENSE`)
- Weakness Policy (`ITEM_WEAKNESS_POLICY`)
- Wellspring Mask (`ITEM_WELLSPRING_MASK`)
- Whipped Dream (`ITEM_WHIPPED_DREAM`)
- Wise Glasses (`ITEM_WISE_GLASSES`)
- Wishing Piece (`ITEM_WISHING_PIECE`)
- X Sp. Def (`ITEM_X_SP_DEF`)
- Yellow Nectar (`ITEM_YELLOW_NECTAR`)
- Zap Plate (`ITEM_ZAP_PLATE`)
- Zeraorite (`ITEM_ZERAORITE`)
- Zoom Lens (`ITEM_ZOOM_LENS`)
- Zygardite (`ITEM_ZYGARDITE`)

### Objetos-chave

- Berry Pouch (`ITEM_BERRY_POUCH`)
- Catching Charm (`ITEM_CATCHING_CHARM`)
- Contest Pass (`ITEM_CONTEST_PASS`)
- DNA Splicers (`ITEM_DNA_SPLICERS`)
- Dynamax Band (`ITEM_DYNAMAX_BAND`)
- Eon Ticket (`ITEM_EON_TICKET`)
- Exp. Charm (`ITEM_EXP_CHARM`)
- Glimmering Charm (`ITEM_GLIMMERING_CHARM`)
- Gracidea (`ITEM_GRACIDEA`)
- Mega Ring (`ITEM_MEGA_RING`)
- N-Lunarizer (`ITEM_N_LUNARIZER`)
- N-Solarizer (`ITEM_N_SOLARIZER`)
- Old Sea Map (`ITEM_OLD_SEA_MAP`)
- Oval Charm (`ITEM_OVAL_CHARM`)
- Parcel (`ITEM_PARCEL`)
- Poké Radar (`ITEM_POKE_RADAR`)
- Pokémon Box Link (`ITEM_POKEMON_BOX_LINK`)
- Prison Bottle (`ITEM_PRISON_BOTTLE`)
- Rainbow Pass (`ITEM_RAINBOW_PASS`)
- Reins of Unity (`ITEM_REINS_OF_UNITY`)
- Reveal Glass (`ITEM_REVEAL_GLASS`)
- Rotom Catalog (`ITEM_ROTOM_CATALOG`)
- Ruby (`ITEM_RUBY`)
- Sapphire (`ITEM_SAPPHIRE`)
- Scroll of Darkness (`ITEM_SCROLL_OF_DARKNESS`)
- Scroll of Waters (`ITEM_SCROLL_OF_WATERS`)
- Tera Orb (`ITEM_TERA_ORB`)
- TM Case (`ITEM_TM_CASE`)
- Tri-Pass (`ITEM_TRI_PASS`)
- Z-Power Ring (`ITEM_Z_POWER_RING`)
- Zygarde Cube (`ITEM_ZYGARDE_CUBE`)

### Poké Bolas

- Beast Ball (`ITEM_BEAST_BALL`)
- Dream Ball (`ITEM_DREAM_BALL`)
- Safari Ball (`ITEM_SAFARI_BALL`)
- Strange Ball (`ITEM_STRANGE_BALL`)

## Itens com fonte identificada

O catálogo abaixo completa a lista para consulta. Os nomes entre parênteses são os identificadores internos dos itens.

### Berries

- Aguav Berry (`ITEM_AGUAV_BERRY`)
- Apicot Berry (`ITEM_APICOT_BERRY`)
- Aspear Berry (`ITEM_ASPEAR_BERRY`)
- Belue Berry (`ITEM_BELUE_BERRY`)
- Bluk Berry (`ITEM_BLUK_BERRY`)
- Cheri Berry (`ITEM_CHERI_BERRY`)
- Chesto Berry (`ITEM_CHESTO_BERRY`)
- Cornn Berry (`ITEM_CORNN_BERRY`)
- Durin Berry (`ITEM_DURIN_BERRY`)
- Enigma Berry (`ITEM_ENIGMA_BERRY_E_READER`)
- Enigma Berry (`ITEM_ENIGMA_BERRY`)
- Figy Berry (`ITEM_FIGY_BERRY`)
- Ganlon Berry (`ITEM_GANLON_BERRY`)
- Grepa Berry (`ITEM_GREPA_BERRY`)
- Hondew Berry (`ITEM_HONDEW_BERRY`)
- Iapapa Berry (`ITEM_IAPAPA_BERRY`)
- Kelpsy Berry (`ITEM_KELPSY_BERRY`)
- Lansat Berry (`ITEM_LANSAT_BERRY`)
- Leppa Berry (`ITEM_LEPPA_BERRY`)
- Liechi Berry (`ITEM_LIECHI_BERRY`)
- Lum Berry (`ITEM_LUM_BERRY`)
- Mago Berry (`ITEM_MAGO_BERRY`)
- Magost Berry (`ITEM_MAGOST_BERRY`)
- Nanab Berry (`ITEM_NANAB_BERRY`)
- Nomel Berry (`ITEM_NOMEL_BERRY`)
- Oran Berry (`ITEM_ORAN_BERRY`)
- Pamtre Berry (`ITEM_PAMTRE_BERRY`)
- Pecha Berry (`ITEM_PECHA_BERRY`)
- Persim Berry (`ITEM_PERSIM_BERRY`)
- Petaya Berry (`ITEM_PETAYA_BERRY`)
- Pinap Berry (`ITEM_PINAP_BERRY`)
- Pomeg Berry (`ITEM_POMEG_BERRY`)
- Qualot Berry (`ITEM_QUALOT_BERRY`)
- Rabuta Berry (`ITEM_RABUTA_BERRY`)
- Rawst Berry (`ITEM_RAWST_BERRY`)
- Razz Berry (`ITEM_RAZZ_BERRY`)
- Salac Berry (`ITEM_SALAC_BERRY`)
- Sitrus Berry (`ITEM_SITRUS_BERRY`)
- Spelon Berry (`ITEM_SPELON_BERRY`)
- Starf Berry (`ITEM_STARF_BERRY`)
- Tamato Berry (`ITEM_TAMATO_BERRY`)
- Watmel Berry (`ITEM_WATMEL_BERRY`)
- Wepear Berry (`ITEM_WEPEAR_BERRY`)
- Wiki Berry (`ITEM_WIKI_BERRY`)

### Itens

- Absorb Bulb (`ITEM_ABSORB_BULB`)
- Adamant Mint (`ITEM_ADAMANT_MINT`)
- Amulet Coin (`ITEM_AMULET_COIN`)
- Antidote (`ITEM_ANTIDOTE`)
- Awakening (`ITEM_AWAKENING`)
- Balm Mushroom (`ITEM_BALM_MUSHROOM`)
- Bead Mail (`ITEM_BEAD_MAIL`)
- Berry Juice (`ITEM_BERRY_JUICE`)
- Big Mushroom (`ITEM_BIG_MUSHROOM`)
- Big Nugget (`ITEM_BIG_NUGGET`)
- Big Pearl (`ITEM_BIG_PEARL`)
- Black Apricorn (`ITEM_BLACK_APRICORN`)
- Black Belt (`ITEM_BLACK_BELT`)
- Black Flute (`ITEM_BLACK_FLUTE`)
- Black Glasses (`ITEM_BLACK_GLASSES`)
- Black Sludge (`ITEM_BLACK_SLUDGE`)
- Blue Apricorn (`ITEM_BLUE_APRICORN`)
- Blue Flute (`ITEM_BLUE_FLUTE`)
- Blue Scarf (`ITEM_BLUE_SCARF`)
- Blue Shard (`ITEM_BLUE_SHARD`)
- Bold Mint (`ITEM_BOLD_MINT`)
- Bottle Cap (`ITEM_BOTTLE_CAP`)
- Brave Mint (`ITEM_BRAVE_MINT`)
- Bright Powder (`ITEM_BRIGHT_POWDER`)
- Burn Heal (`ITEM_BURN_HEAL`)
- Calcium (`ITEM_CALCIUM`)
- Calm Mint (`ITEM_CALM_MINT`)
- Carbos (`ITEM_CARBOS`)
- Careful Mint (`ITEM_CAREFUL_MINT`)
- Cell Battery (`ITEM_CELL_BATTERY`)
- Charcoal (`ITEM_CHARCOAL`)
- Choice Band (`ITEM_CHOICE_BAND`)
- Claw Fossil (`ITEM_CLAW_FOSSIL`)
- Cleanse Tag (`ITEM_CLEANSE_TAG`)
- Dawn Stone (`ITEM_DAWN_STONE`)
- Deep Sea Scale (`ITEM_DEEP_SEA_SCALE`)
- Deep Sea Tooth (`ITEM_DEEP_SEA_TOOTH`)
- Destiny Knot (`ITEM_DESTINY_KNOT`)
- Dire Hit (`ITEM_DIRE_HIT`)
- Dome Fossil (`ITEM_DOME_FOSSIL`)
- Dragon Fang (`ITEM_DRAGON_FANG`)
- Dragon Scale (`ITEM_DRAGON_SCALE`)
- Dubious Disc (`ITEM_DUBIOUS_DISC`)
- Dusk Stone (`ITEM_DUSK_STONE`)
- Electirizer (`ITEM_ELECTIRIZER`)
- Elixir (`ITEM_ELIXIR`)
- Energy Powder (`ITEM_ENERGY_POWDER`)
- Energy Root (`ITEM_ENERGY_ROOT`)
- Ether (`ITEM_ETHER`)
- Everstone (`ITEM_EVERSTONE`)
- Fab Mail (`ITEM_FAB_MAIL`)
- Fire Stone (`ITEM_FIRE_STONE`)
- Fluffy Tail (`ITEM_FLUFFY_TAIL`)
- Focus Band (`ITEM_FOCUS_BAND`)
- Fresh Water (`ITEM_FRESH_WATER`)
- Full Heal (`ITEM_FULL_HEAL`)
- Full Restore (`ITEM_FULL_RESTORE`)
- Gentle Mint (`ITEM_GENTLE_MINT`)
- Glitter Mail (`ITEM_GLITTER_MAIL`)
- Gold Bottle Cap (`ITEM_GOLD_BOTTLE_CAP`)
- Green Apricorn (`ITEM_GREEN_APRICORN`)
- Green Scarf (`ITEM_GREEN_SCARF`)
- Green Shard (`ITEM_GREEN_SHARD`)
- Grip Claw (`ITEM_GRIP_CLAW`)
- Guard Spec. (`ITEM_GUARD_SPEC`)
- Harbor Mail (`ITEM_HARBOR_MAIL`)
- Hard Stone (`ITEM_HARD_STONE`)
- Hasty Mint (`ITEM_HASTY_MINT`)
- Heal Powder (`ITEM_HEAL_POWDER`)
- Heart Scale (`ITEM_HEART_SCALE`)
- Helix Fossil (`ITEM_HELIX_FOSSIL`)
- Honey (`ITEM_HONEY`)
- HP Up (`ITEM_HP_UP`)
- Hyper Potion (`ITEM_HYPER_POTION`)
- Ice Heal (`ITEM_ICE_HEAL`)
- Ice Stone (`ITEM_ICE_STONE`)
- Impish Mint (`ITEM_IMPISH_MINT`)
- Iron (`ITEM_IRON`)
- Iron Ball (`ITEM_IRON_BALL`)
- Jolly Mint (`ITEM_JOLLY_MINT`)
- King's Rock (`ITEM_KINGS_ROCK`)
- Lagging Tail (`ITEM_LAGGING_TAIL`)
- Lava Cookie (`ITEM_LAVA_COOKIE`)
- Lax Incense (`ITEM_LAX_INCENSE`)
- Lax Mint (`ITEM_LAX_MINT`)
- Leaf Stone (`ITEM_LEAF_STONE`)
- Leftovers (`ITEM_LEFTOVERS`)
- Lemonade (`ITEM_LEMONADE`)
- Light Ball (`ITEM_LIGHT_BALL`)
- Light Clay (`ITEM_LIGHT_CLAY`)
- Linking Cord (`ITEM_LINKING_CORD`)
- Lonely Mint (`ITEM_LONELY_MINT`)
- Lucky Egg (`ITEM_LUCKY_EGG`)
- Luminous Moss (`ITEM_LUMINOUS_MOSS`)
- Macho Brace (`ITEM_MACHO_BRACE`)
- Magmarizer (`ITEM_MAGMARIZER`)
- Magnet (`ITEM_MAGNET`)
- Max Elixir (`ITEM_MAX_ELIXIR`)
- Max Ether (`ITEM_MAX_ETHER`)
- Max Potion (`ITEM_MAX_POTION`)
- Max Repel (`ITEM_MAX_REPEL`)
- Max Revive (`ITEM_MAX_REVIVE`)
- Mech Mail (`ITEM_MECH_MAIL`)
- Mental Herb (`ITEM_MENTAL_HERB`)
- Metal Coat (`ITEM_METAL_COAT`)
- Metal Powder (`ITEM_METAL_POWDER`)
- Metronome (`ITEM_METRONOME`)
- Mild Mint (`ITEM_MILD_MINT`)
- Miracle Seed (`ITEM_MIRACLE_SEED`)
- Modest Mint (`ITEM_MODEST_MINT`)
- Moomoo Milk (`ITEM_MOOMOO_MILK`)
- Moon Stone (`ITEM_MOON_STONE`)
- Mystic Water (`ITEM_MYSTIC_WATER`)
- Naive Mint (`ITEM_NAIVE_MINT`)
- Naughty Mint (`ITEM_NAUGHTY_MINT`)
- Never-Melt Ice (`ITEM_NEVER_MELT_ICE`)
- Nugget (`ITEM_NUGGET`)
- Old Amber (`ITEM_OLD_AMBER`)
- Orange Mail (`ITEM_ORANGE_MAIL`)
- Oval Stone (`ITEM_OVAL_STONE`)
- Paralyze Heal (`ITEM_PARALYZE_HEAL`)
- Pearl (`ITEM_PEARL`)
- Pink Apricorn (`ITEM_PINK_APRICORN`)
- Pink Scarf (`ITEM_PINK_SCARF`)
- Poison Barb (`ITEM_POISON_BARB`)
- Poké Doll (`ITEM_POKE_DOLL`)
- Potion (`ITEM_POTION`)
- Power Herb (`ITEM_POWER_HERB`)
- PP Max (`ITEM_PP_MAX`)
- PP Up (`ITEM_PP_UP`)
- Pretty Feather (`ITEM_PRETTY_FEATHER`)
- Protector (`ITEM_PROTECTOR`)
- Protein (`ITEM_PROTEIN`)
- Psychic Seed (`ITEM_PSYCHIC_SEED`)
- Quick Claw (`ITEM_QUICK_CLAW`)
- Quick Powder (`ITEM_QUICK_POWDER`)
- Quiet Mint (`ITEM_QUIET_MINT`)
- Rare Candy (`ITEM_RARE_CANDY`)
- Rash Mint (`ITEM_RASH_MINT`)
- Razor Claw (`ITEM_RAZOR_CLAW`)
- Razor Fang (`ITEM_RAZOR_FANG`)
- Reaper Cloth (`ITEM_REAPER_CLOTH`)
- Red Apricorn (`ITEM_RED_APRICORN`)
- Red Flute (`ITEM_RED_FLUTE`)
- Red Scarf (`ITEM_RED_SCARF`)
- Red Shard (`ITEM_RED_SHARD`)
- Relaxed Mint (`ITEM_RELAXED_MINT`)
- Repel (`ITEM_REPEL`)
- Retro Mail (`ITEM_RETRO_MAIL`)
- Revival Herb (`ITEM_REVIVAL_HERB`)
- Revive (`ITEM_REVIVE`)
- Root Fossil (`ITEM_ROOT_FOSSIL`)
- Sacred Ash (`ITEM_SACRED_ASH`)
- Sassy Mint (`ITEM_SASSY_MINT`)
- Scope Lens (`ITEM_SCOPE_LENS`)
- Sea Incense (`ITEM_SEA_INCENSE`)
- Serious Mint (`ITEM_SERIOUS_MINT`)
- Shadow Mail (`ITEM_SHADOW_MAIL`)
- Sharp Beak (`ITEM_SHARP_BEAK`)
- Shed Shell (`ITEM_SHED_SHELL`)
- Shell Bell (`ITEM_SHELL_BELL`)
- Shiny Stone (`ITEM_SHINY_STONE`)
- Shoal Salt (`ITEM_SHOAL_SALT`)
- Shoal Shell (`ITEM_SHOAL_SHELL`)
- Silk Scarf (`ITEM_SILK_SCARF`)
- Silver Powder (`ITEM_SILVER_POWDER`)
- Smoke Ball (`ITEM_SMOKE_BALL`)
- Snowball (`ITEM_SNOWBALL`)
- Soda Pop (`ITEM_SODA_POP`)
- Soft Sand (`ITEM_SOFT_SAND`)
- Soothe Bell (`ITEM_SOOTHE_BELL`)
- Spell Tag (`ITEM_SPELL_TAG`)
- Star Piece (`ITEM_STAR_PIECE`)
- Stardust (`ITEM_STARDUST`)
- Sticky Barb (`ITEM_STICKY_BARB`)
- Sun Stone (`ITEM_SUN_STONE`)
- Super Potion (`ITEM_SUPER_POTION`)
- Super Repel (`ITEM_SUPER_REPEL`)
- Thick Club (`ITEM_THICK_CLUB`)
- Thunder Stone (`ITEM_THUNDER_STONE`)
- Timid Mint (`ITEM_TIMID_MINT`)
- Tiny Mushroom (`ITEM_TINY_MUSHROOM`)
- Tropic Mail (`ITEM_TROPIC_MAIL`)
- Twisted Spoon (`ITEM_TWISTED_SPOON`)
- Upgrade (`ITEM_UPGRADE`)
- Water Stone (`ITEM_WATER_STONE`)
- Wave Mail (`ITEM_WAVE_MAIL`)
- White Apricorn (`ITEM_WHITE_APRICORN`)
- White Flute (`ITEM_WHITE_FLUTE`)
- White Herb (`ITEM_WHITE_HERB`)
- Wide Lens (`ITEM_WIDE_LENS`)
- Wood Mail (`ITEM_WOOD_MAIL`)
- X Accuracy (`ITEM_X_ACCURACY`)
- X Attack (`ITEM_X_ATTACK`)
- X Defense (`ITEM_X_DEFENSE`)
- X Sp. Atk (`ITEM_X_SP_ATK`)
- X Speed (`ITEM_X_SPEED`)
- Yellow Apricorn (`ITEM_YELLOW_APRICORN`)
- Yellow Flute (`ITEM_YELLOW_FLUTE`)
- Yellow Scarf (`ITEM_YELLOW_SCARF`)
- Yellow Shard (`ITEM_YELLOW_SHARD`)
- Zinc (`ITEM_ZINC`)

### Objetos-chave

- Acro Bike (`ITEM_ACRO_BIKE`)
- Aurora Ticket (`ITEM_AURORA_TICKET`)
- Basement Key (`ITEM_BASEMENT_KEY`)
- Bike (`ITEM_BICYCLE`)
- Bike Voucher (`ITEM_BIKE_VOUCHER`)
- Card Key (`ITEM_CARD_KEY`)
- Coin Case (`ITEM_COIN_CASE`)
- Devon Parts (`ITEM_DEVON_PARTS`)
- Devon Scope (`ITEM_DEVON_SCOPE`)
- Dowsing Machine (`ITEM_DOWSING_MACHINE`)
- Dream Orb (`ITEM_DREAM_ORB`)
- Escape Rope (`ITEM_ESCAPE_ROPE`)
- Exp. Share (`ITEM_EXP_SHARE`)
- Fame Checker (`ITEM_FAME_CHECKER`)
- Go-Goggles (`ITEM_GO_GOGGLES`)
- Gold Teeth (`ITEM_GOLD_TEETH`)
- Good Rod (`ITEM_GOOD_ROD`)
- Key to Room 1 (`ITEM_KEY_TO_ROOM_1`)
- Key to Room 2 (`ITEM_KEY_TO_ROOM_2`)
- Key to Room 4 (`ITEM_KEY_TO_ROOM_4`)
- Key to Room 6 (`ITEM_KEY_TO_ROOM_6`)
- Letter (`ITEM_LETTER`)
- Lift Key (`ITEM_LIFT_KEY`)
- Mach Bike (`ITEM_MACH_BIKE`)
- Magma Emblem (`ITEM_MAGMA_EMBLEM`)
- Meteorite (`ITEM_METEORITE`)
- Mystic Ticket (`ITEM_MYSTIC_TICKET`)
- Old Rod (`ITEM_OLD_ROD`)
- Poké Flute (`ITEM_POKE_FLUTE`)
- Pokéblock Case (`ITEM_POKEBLOCK_CASE`)
- Powder Jar (`ITEM_POWDER_JAR`)
- S.S. Ticket (`ITEM_SS_TICKET`)
- Scanner (`ITEM_SCANNER`)
- Secret Key (`ITEM_SECRET_KEY`)
- Shiny Charm (`ITEM_SHINY_CHARM`)
- Silph Scope (`ITEM_SILPH_SCOPE`)
- Soot Sack (`ITEM_SOOT_SACK`)
- Storage Key (`ITEM_STORAGE_KEY`)
- Super Rod (`ITEM_SUPER_ROD`)
- Tea (`ITEM_TEA`)
- Teachy TV (`ITEM_TEACHY_TV`)
- Town Map (`ITEM_TOWN_MAP`)
- Vs. Seeker (`ITEM_VS_SEEKER`)
- Wailmer Pail (`ITEM_WAILMER_PAIL`)

### Poké Bolas

- Cherish Ball (`ITEM_CHERISH_BALL`)
- Dive Ball (`ITEM_DIVE_BALL`)
- Dusk Ball (`ITEM_DUSK_BALL`)
- Fast Ball (`ITEM_FAST_BALL`)
- Friend Ball (`ITEM_FRIEND_BALL`)
- Great Ball (`ITEM_GREAT_BALL`)
- Heal Ball (`ITEM_HEAL_BALL`)
- Heavy Ball (`ITEM_HEAVY_BALL`)
- Level Ball (`ITEM_LEVEL_BALL`)
- Love Ball (`ITEM_LOVE_BALL`)
- Lure Ball (`ITEM_LURE_BALL`)
- Luxury Ball (`ITEM_LUXURY_BALL`)
- Master Ball (`ITEM_MASTER_BALL`)
- Moon Ball (`ITEM_MOON_BALL`)
- Nest Ball (`ITEM_NEST_BALL`)
- Net Ball (`ITEM_NET_BALL`)
- Park Ball (`ITEM_PARK_BALL`)
- Poké Ball (`ITEM_POKE_BALL`)
- Premier Ball (`ITEM_PREMIER_BALL`)
- Quick Ball (`ITEM_QUICK_BALL`)
- Repeat Ball (`ITEM_REPEAT_BALL`)
- Sport Ball (`ITEM_SPORT_BALL`)
- Timer Ball (`ITEM_TIMER_BALL`)
- Ultra Ball (`ITEM_ULTRA_BALL`)

## Como a lista foi verificada

A comparação usou a tabela do Emerald original, as tabelas ativas da ROM, os encontros extras e fixos e os mapas acessíveis na história. A auditoria de obtenção também cruzou eventos, Poké Bolas no chão, itens escondidos, lojas, trocas com NPCs, prêmios, Pickup, itens segurados por selvagens, ovos e evoluções. HM01 a HM08 têm fonte no jogo.

A confirmação é pelo código. Itens classificados como sem fonte identificada podem exigir revisão se houver uma recompensa gerada por lógica indireta que a auditoria deixou de reconhecer.
