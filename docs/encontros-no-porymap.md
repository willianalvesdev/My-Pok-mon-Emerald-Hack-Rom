# Encontros no Porymap

Abra o mapa e selecione **Wild Pokemon**. O menu **Group** mostra as tabelas daquele mapa. Em Kanto, o grupo com sufixo `FireRed` é o usado pela ROM de Emerald.

- `land_mons`, `water_mons`, `rock_smash_mons` e `fishing_mons` incluem todas as espécies de cada método. As chances são inteiras e somam 100% por método e por vara. Quando um Pokémon ocupa vários slots, **Summary Chart** mostra a chance total da espécie.
- `feebas_mons` é a tabela dos pontos especiais de pesca da Rota 119. `outbreak_mons` controla a espécie, o nível e a chance dos surtos de TV nas rotas 102, 114, 116, 117 e 120.
- Para um encontro fixo, escolha o grupo `Scripted_…` e edite `scripted_mons`. Use o mesmo valor em **Min Level** e **Max Level**. O script do mapa usa o nome do grupo para identificar a batalha. A posição e o sprite do evento ficam na aba **Events**.

**Configure JSON** altera os pesos compartilhados de um tipo de encontro. Para ajustar só um mapa, edite as espécies e os níveis dos slots na tabela dele. Salve o projeto e execute `compilar.bat` para aplicar as mudanças à ROM.

Os Pokémon errantes e os encontros específicos da Battle Pike e da Battle Pyramid seguem as regras próprias dessas mecânicas no código.
