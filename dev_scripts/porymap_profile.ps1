param(
    [Parameter(Mandatory = $true)]
    [ValidateSet('Hoenn', 'Kanto')]
    [string]$Region
)

$ErrorActionPreference = 'Stop'
$project = (Resolve-Path -LiteralPath (Join-Path $PSScriptRoot '..')).Path
$config = Join-Path $project 'porymap.project.cfg'
$hoennConfig = Join-Path $project '.porymap.hoenn.cfg'

if (Get-Process -Name porymap -ErrorAction SilentlyContinue) {
    throw 'Feche o Porymap antes de trocar de perfil.'
}

if ($Region -eq 'Hoenn') {
    if (Test-Path -LiteralPath $hoennConfig -PathType Leaf) {
        Copy-Item -LiteralPath $hoennConfig -Destination $config -Force
    }
    Write-Output "Perfil Hoenn. Abra $project no Porymap."
    return
}

if (!(Test-Path -LiteralPath $config -PathType Leaf)) {
    throw 'Abra o projeto no Porymap uma vez para criar a configuração de Hoenn.'
}
if (!(Select-String -LiteralPath $config -Pattern '^base_game_version=pokefirered$' -Quiet)) {
    Copy-Item -LiteralPath $config -Destination $hoennConfig -Force
}

$settings = [ordered]@{
    base_game_version = 'pokefirered'
    'ident/define_tiles_primary' = 'NUM_TILES_IN_PRIMARY_FRLG'
    'ident/define_metatiles_primary' = 'NUM_METATILES_IN_PRIMARY_FRLG'
    'ident/define_pals_primary' = 'NUM_PALS_IN_PRIMARY_FRLG'
    'ident/define_mask_behavior' = 'METATILE_ATTR_BEHAVIOR_MASK_FRLG'
    'ident/define_mask_layer' = 'METATILE_ATTR_LAYER_MASK_FRLG'
    'path/constants_metatile_behaviors' = 'include/constants/metatile_behaviors_frlg.h'
    use_custom_border_size = '1'
    enable_floor_number = '1'
    enable_event_clone_object = '1'
    enable_hidden_item_quantity = '1'
    enable_hidden_item_requires_itemfinder = '1'
    metatile_attributes_size = '4'
    metatile_behavior_mask = '0x1FF'
    metatile_terrain_type_mask = '0x3E00'
    metatile_encounter_type_mask = '0x07000000'
    metatile_layer_type_mask = '0x60000000'
    default_primary_tileset = 'gTileset_General_Frlg'
    default_secondary_tileset = 'gTileset_PalletTown'
    new_map_border_metatiles = '0x14,0x15,0x1C,0x1D'
    warp_behaviors = '0x60,0x61,0x62,0x63,0x64,0x65,0x66,0x67,0x68,0x69,0x6A,0x6B,0x6C,0x6D,0x6E,0x6F,0x71'
    preserve_matching_only_data = '0'
}
$retained = @(Get-Content -LiteralPath $config | Where-Object {
    $key = ($_ -split '=', 2)[0]
    !$settings.Contains($key)
})
foreach ($key in $settings.Keys) {
    $retained += "$key=$($settings[$key])"
}
[IO.File]::WriteAllLines($config, $retained)
Write-Output "Perfil Kanto. Abra $project no Porymap."
