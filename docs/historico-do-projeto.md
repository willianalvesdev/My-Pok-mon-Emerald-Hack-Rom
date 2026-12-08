# Histórico do projeto

Mudanças do hack desde a base do `pokeemerald-expansion` (`5953fb6cbe`). A lista descreve o estado atual. O histórico de commits ao final registra também etapas que foram revistas depois.

## Pokémon, batalhas e encontros

- Espécies e golpes das gerações I a IV. As gerações posteriores e mecânicas como Mega Evolução, Dynamax e Z-Moves foram desativadas. As variantes de Pikachu com roupas foram reativadas.
- Encontros de Hoenn redistribuídos entre as quatro gerações. A distribuição inclui Gible no deserto da Rota 111, onde também aparece Larvitar. Iniciais não entram nas tabelas de encontros comuns. O [guia de encontros](guia-encontros-hoenn.md) registra as adições e os arquivos de proposta documentam o planejamento.
- Chance de encontros em cavernas e no Surf reduzida pela metade onde a taxa ainda não havia sido reduzida. Chance base de Shiny de aproximadamente 1 em 300 e de Pokérus selvagem de 1 em 400.
- Chansey selvagem sempre carrega Lucky Egg. Lucky Egg multiplica a experiência por 2,5 e Amulet Coin multiplica o dinheiro por 2,5. Vitaminas aumentam os EVs até o limite por atributo configurado para o jogo.
- Líderes e treinadores de Hoenn atualizados. A Elite Four e Wallace têm equipes revisadas, com níveis em ordem crescente, espécies novas, golpes, itens, Natures, IVs e EVs ajustados.
- Steven tem Natures e itens revisados na equipe de Meteor Falls. Ao vencê-lo, o jogador recebe uma Gold Bottle Cap uma única vez. Se a Bolsa estiver cheia, dá para voltar e buscar a recompensa depois.
- IA dos treinadores importantes revisada para trocar em situações desfavoráveis e administrar recuperação e sacrifício do último Pokémon com as informações disponíveis durante a luta.
- Resumo mostra atributos, IVs e EVs. A captura de cada Regi libera o boneco correspondente para bases secretas.
- No Hyper Training, segurar uma Bottle Cap dá +1 IV a cada 10 EVs de batalha do mesmo atributo. A Gold Bottle Cap dá +1 IV a cada 5 EVs. O treino funciona mesmo com os EVs no limite. Os IVs aparecem como números e os treinados ficam amarelos, com prioridade para o vermelho e o azul da Nature.
- Depois de usar uma Mint, a Nature aplicada aparece em amarelo nas **Anotações**, inclusive se outra Mint restaurar a Nature original.
- Cynthia enfrenta o jogador na Caverna Artesã pela entrada oeste da Battle Frontier. Ela começa a quatro tiles do jogador, aparece com uma exclamação e se aproxima antes da batalha. Usa Spiritomb, Gastrodon da forma leste, Roserade, Lucario, Milotic e Garchomp, todos com 31 IVs nos seis atributos. A vitória rende 50.000, uma Gold Bottle Cap e dez Cherish Balls.

## Mapas, presentes e eventos

- Após vencer a Liga de Kanto, o barco de Vermilion leva ao Mt. Silver. Red usa a equipe original do hack, paga 100.000 no combate e dá o Old Sea Map e o Rainbow Pass. A vitória também abre a Cerulean Cave.
- Kanto e Sevii incluem os exclusivos selvagens de LeafGreen nas áreas e métodos originais. O cassino de Celadon oferece Pinsir por 2.500 fichas.
- Snow Temple tem seis andares com gelo deslizante, uma inscrição em braille e Regigigas no nível 70.
- Casas novas na Rota 124. Uma abriga o NPC que zera os EVs do Pokémon escolhido. O ourives paga 10.000 por Nugget e 20.000 por Big Nugget. O comprador de Pokémon usa essas duas peças de ouro para complementar a parte do pagamento que ultrapassaria o limite da carteira. O colecionador troca um Shiny por um Shiny Charm que dobra a chance base. O pescador troca um Feebas por cinco Pamtre Berries e tem uma Pokébola com um Magikarp Shiny no nível 5.
- Casas e passarelas novas na Rota 131. Um menino oferece um Lapras de nível 30 em troca de Psyduck. Na casa central, o artesão troca dez Apricorns da mesma cor por uma Pokébola.
- Apricorns custam 50 cada. White em Sootopolis gera Fast Ball, Pink em Verdanturf gera Love Ball, Red em Lavaridge gera Level Ball, Blue em Mossdeep gera Lure Ball, Yellow em Fallarbor gera Moon Ball, Green em Fortree gera Friend Ball e Black em Rustboro gera Heavy Ball.
- O vendedor de Slateport oferece Ganlon, Salac, Petaya, Apicot e Enigma Berry por 20.000 cada.
- O cientista da Devon revive sete fósseis. Claw produz Anorith, Root produz Lileep, Helix produz Omanyte, Dome produz Kabuto, Old Amber produz Aerodactyl, Skull produz Cranidos e Armor produz Shieldon. Todos saem no nível 20.
- Presentes de ovos de iniciais e alterações em mapas e eventos de Hoenn, incluindo Littleroot, Rustboro, Fortree, Mossdeep, Pacifidlog, Sootopolis e a Rota 123.
- Os meteoritos da Rota 113 mudam Deoxys entre as formas Normal, Ataque, Defesa e Velocidade. A captura em Birth Island entrega a forma Normal.
- Mew em Faraway Island e Shaymin em Flower Paradise estão no nível 50. Flower Paradise usa os tiles de Ever Grande e tem o encontro de Shaymin.
- Após a quinta insígnia, Uxie, Mesprit e Azelf passam a circular pelas rotas de Hoenn no nível 30. Os três podem aparecer em encontros na grama ou durante Surf quando estiverem na rota do jogador. Eles conservam o HP e o status entre encontros e saem de circulação ao serem capturados ou derrotados.
- Evento de Darkrai após a Liga. A bruxa em Sootopolis pede Cubone, Banette e Spiritomb e entrega a Dream Orb. A cama leva à ilha, que usa tiles de Faraway Island. A floresta tem tempestade e Darkrai no nível 50. A saída devolve o jogador ao lado da cama. Fugir permite tentar novamente. Capturar ou derrotar Darkrai encerra o encontro e faz a bruxa desaparecer.
- A ilha de Darkrai usa `mus_dp_old_chateau` e o combate usa `mus_dp_vs_legend`. O encontro e a batalha da Cynthia usam `mus_dp_encounter_champion` e `mus_dp_vs_champion`, respectivamente.
- Kanto é acessível de barco para Vermilion depois da Liga de Hoenn. O Fly funciona dentro da própria região. Em Kanto, selecionar o quadrado amarelo fecha o mapa do Fly. Se o último Centro Pokémon usado foi em Hoenn, uma derrota em Kanto leva ao Centro Pokémon de Vermilion.
- Mirage Island aparece sempre depois da Liga. As Berries crescem em metade do tempo original.

## Lojas, cassino e inventário

- Lojas de Hoenn com novos estoques de Pokébolas e progressão das bolas comuns. Onde há Ultra Ball, também há Great Ball e Poké Ball. Onde há Great Ball, também há Poké Ball.
- Lilycove vende pedras e itens de evolução, incluindo Shiny, Dusk e Dawn Stone, Linking Cord e itens como Metal Coat e Up-Grade. Os itens usam o preço das pedras.
- A terceira casa da Rota 131, à direita, vende os 21 tipos de Mint por 20.000 cada. As descrições estão em português.
- As Apricorn Balls foram transferidas das lojas para a oficina. Premier, Master, Safari e Cherish não entram no estoque comum. Sport e Park estão disponíveis por 500 em Mauville e Lilycove.
- Earthquake custa 7.000 fichas no cassino. O limite da Coin Case voltou ao original. As chances de ganhar nas máquinas e na roleta foram aumentadas. A loteria de Lilycove foi facilitada mantendo a comparação de dígitos dos IDs.
- O balcão do cassino volta a vender o pacote de 500 fichas. Os preços das TMs usam **moedas** e os menus de categorias e níveis dos Contests mostram os nomes completos. O limite de dinheiro passa a 9.999.999.
- A Bolsa comporta simultaneamente as Pokébolas das gerações I a IV. TMs e HMs têm bolsos separados.
- O PC tem 17 Boxes de 30 espaços, ou 510 Pokémon. O save continua em 128 KiB. A expansão liberou espaço removendo dados de serviços antigos e dados redundantes, como e-Reader, Mystery Gift e registros de Record Mixing. Novas Boxes usam o nome padrão `BOX 1`, `BOX 2` e assim por diante.

## Opções, tradução e interface

- Estéreo e texto rápido por padrão. A opção de seguidores vem desligada. **CORRIDA** permite segurar ou apertar B. O Surf usa a velocidade da Acro Bike. O menu de opções rola para mostrar as opções adicionais com o tamanho original do texto.
- Molduras de FireRed/LeafGreen foram adicionadas. O sistema de medidas está em métrico. O ciclo visual de dia e noite e a noite fixa da ilha de Darkrai foram desativados.
- Diálogos de Emerald revisados em português brasileiro, com as falas da Battle Frontier. A interface, descrições de golpes, itens e TMs/HMs e textos de Pokédex também receberam traduções.
- Nomes de Pokémon, itens, golpes, TMs/HMs, Natures, habilidades e Pokébolas foram preservados. Shiny, Ribbon, SHIFT e SET permanecem em inglês nos contextos solicitados. Rótulos geográficos visíveis usam Rota, Ilha e Caverna nas categorias correspondentes.
- Interface de batalha com **Lutar**, **Bolsa**, **Pokémon** e **Fugir**. Ajustes do Sim/Não, do relógio e dos nomes do PC. O armazenamento agora mostra **MOVER POKéMON** e o menu de Boxes começa em **NOME** e termina em **PULAR**.
- Glifos do til e das letras Ã, ã, Õ e õ. Revisões de espaçamento após “não”, de grafias com til e de margens, sem ampliar as janelas.
- Ajustes de interface em **APERTE START**, Bolsa, Summary, Pokédex, Pokénav, cartão e cassino. Os últimos retoques incluem a busca da Pokédex, os contadores VISTO/CAPT., os ícones TERRA e DRAGÃO, os cabeçalhos do mapa e os rótulos do PC.
- Na tela da equipe, **FNT** virou **DES** e o botão mostra **VOLTAR**. O rótulo **HABILIDADE** aparece inteiro no resumo. Na Bolsa, o descarte mostra o nome do item na segunda linha.
- Na lista da Pokédex, os Pokémon ainda não vistos aparecem como silhuetas pretas da própria sprite. O nome fica oculto até o primeiro encontro.
- As insígnias de Hoenn aparecem coloridas no cartão de treinador com o formato original. Os tipos dos golpes e a indicação de efetividade ficam visíveis na batalha. As mensagens de subida e descida de atributos foram corrigidas.

## Ferramentas do projeto

- Ajustes nos arquivos de mapa e nas passagens para o Porymap. A ferramenta de consulta de encontros lê os dados do projeto. O `compilar.bat` prepara a ROM pelo Windows.
- A política do projeto prioriza soluções simples e só inclui migração de saves quando solicitada. O comando **CP** registra e envia as mudanças ao GitHub.

## Registro de implementação

| Commit | Mudança registrada |
| --- | --- |
| `d97963eadc` | Organização dos arquivos de mapa no Porymap |
| `a0136172ff` | Gerações I a IV, configurações, opções e introdução |
| `019d77255d` | Mapas, treinadores, casas e eventos de Hoenn |
| `32a573d511` | Lojas, cassino e espaço da Bolsa |
| `13b555ac95` | Encontros selvagens, Pokérus e bônus de batalha |
| `2ec327e405` | Consulta de encontros para Porymap |
| `92cc0fcc83` | Preferência de compatibilidade de saves |
| `8bc6823d83` | Gible na Rota 111 |
| `516c44a773` | Ourives na Rota 124 |
| `38a170915a`, `4257a0dd8b` | Colecionador de Shinies, interior e passagens |
| `868250cf75`, `16d8728787` | Casa do pescador, troca de Feebas e Magikarp Shiny |
| `b0657aea08` | Vendedor de Berries em Slateport |
| `3844aaefa8` | 17 Boxes dentro do save de 128 KiB |
| `1e19be9d49`, `8102aa54c1` | Cassino de Mauville e loteria de Lilycove |
| `1001613398` | Apricorns, artesão e troca de Lapras |
| `ea48df1021`, `ffbf02e392` | Meteoritos da Rota 113 e formas de Deoxys |
| `b95dc26f34`, `f4ce90fcd3` | Evento Darkrai, warps, posição de retorno e atalho de compilação |
| `d3fb449d69` | IA dos treinadores importantes |
| `7ac2621c83` | Diálogos aprovados em português brasileiro |
| `fc78a54e34` | Sete fósseis aceitos na Devon |
| `5f90b4db84` | Tradução da interface e correções acumuladas, incluindo os mapas de Flower Paradise e FullMoon |
| `998ed63d0b` | Acertos de Pokédex, Pokénav, PC e ícones de tipo, nome MOVER POKéMON, revisão de tis e histórico |
| `624bc7bb5b` | Recompensa e equipe do Steven, Hyper Training com Bottle Caps e ajustes na equipe, no resumo e na Bolsa |
| `ccc24677f2` | Loja de Mints na Rota 131, descrições traduzidas e Nature aplicada em amarelo |
| `6e132d3482` | Silhuetas dos Pokémon ainda não vistos na Pokédex |
| `5dd50c8ddb` | Insígnias coloridas no cartão de treinador |
| `12ab90ee46` | Comprador de Pokémon e pagamentos em ouro na Rota 124 |
| `cd01c9d19d` | Ajustes a mapas e eventos de Hoenn |
| `ca009149f1` | Tipos e efetividade visíveis na batalha |
| `278620f6cc` | Cassino, menus de Contest e mensagens de atributos |
| `48252c3b45` | Cynthia na Caverna Artesã e banco de instrumentos DPPt |
