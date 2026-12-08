# Kanto no Emerald

A compilação padrão inclui Hoenn e Kanto. Após vencer a Liga de Hoenn, fale com o marinheiro no porto de Slateport para viajar a Vermilion. O marinheiro junto ao cais de Vermilion oferece a viagem de volta. Fly exibe destinos visitados na região atual. As Ilhas Sevii ficam fora do percurso desta etapa.

## Editar no Porymap

Feche o Porymap e selecione um perfil no PowerShell, na pasta do projeto.

```powershell
.\dev_scripts\porymap_profile.ps1 -Region Kanto
.\dev_scripts\porymap_profile.ps1 -Region Hoenn
```

Execute só o comando da região que vai editar. Os perfis usam os mesmos arquivos do projeto. No perfil Kanto, abra um mapa como `VermilionCity_Frlg`. No perfil Hoenn, abra um mapa como `PetalburgCity`. O perfil ativo controla como o editor interpreta as imagens e os atributos dos tilesets. Use o perfil da região que contém o mapa ou o tileset antes de editá-lo.

## Adicionar um mapa de Kanto

1. No perfil Kanto, crie o mapa em um grupo de Kanto com menos de 128 entradas. Acrescente mapas ao fim do grupo para manter os IDs usados pelos warps e saves.
2. Em `map.json`, copie de um mapa vizinho o campo `region` com o valor `REGION_KANTO` e selecione a seção de mapa correspondente. Em `data/layouts/layouts.json`, use `"layout_version": "frlg"` e mantenha `border_width` e `border_height`.
3. Escolha tilesets FireRed existentes. Use conexões entre mapas que compartilhem tiles e paletas nas bordas. Use um warp para atravessar regiões.
4. Adicione os warps de ida e volta. Compile pelo `compilar.bat` e teste o novo mapa no mGBA. Para novos eventos persistentes, preserve a ordem dos IDs existentes em `src/data/kanto_save_ids.h` e acrescente os novos IDs ao fim da lista apropriada.

Para acrescentar uma tabela de encontros nativa de Kanto, use o sufixo `_FireRed` no `base_label`, como na Rota 1.

Os atributos dos tilesets de Kanto têm 32 bits e guardam os códigos nativos da referência FireRed. O motor interpreta esses códigos ao ler o mapa. Para um tileset novo com atributos nativos, defina `.nativeFrlgBehaviors = TRUE` em `src/data/tilesets/headers.h`. Ao renomear metatiles pelo editor, mantenha o include de labels de FireRed em `include/constants/metatile_labels.h`.
