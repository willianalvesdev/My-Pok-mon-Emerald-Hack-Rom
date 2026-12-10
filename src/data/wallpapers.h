enum {
    WALLPAPER_FOREST,
    WALLPAPER_CITY,
    WALLPAPER_DESERT,
    WALLPAPER_SAVANNA,
    WALLPAPER_CRAG,
    WALLPAPER_VOLCANO,
    WALLPAPER_SNOW,
    WALLPAPER_CAVE,
    WALLPAPER_BEACH,
    WALLPAPER_SEAFLOOR,
    WALLPAPER_RIVER,
    WALLPAPER_SKY,
    WALLPAPER_POLKADOT,
    WALLPAPER_POKECENTER,
    WALLPAPER_MACHINE,
    WALLPAPER_PLAIN,
    WALLPAPER_FRIENDS, // The one received as a gift from Walda's parents.
    WALLPAPER_KANTO_FOREST,
    WALLPAPER_KANTO_CITY,
    WALLPAPER_KANTO_DESERT,
    WALLPAPER_KANTO_SAVANNA,
    WALLPAPER_KANTO_CRAG,
    WALLPAPER_KANTO_VOLCANO,
    WALLPAPER_KANTO_SNOW,
    WALLPAPER_KANTO_CAVE,
    WALLPAPER_KANTO_BEACH,
    WALLPAPER_KANTO_SEAFLOOR,
    WALLPAPER_KANTO_RIVER,
    WALLPAPER_KANTO_SKY,
    WALLPAPER_KANTO_STARS,
    WALLPAPER_KANTO_POKECENTER,
    WALLPAPER_KANTO_TILES,
    WALLPAPER_KANTO_SIMPLE,
    WALLPAPER_COUNT
};
#define MAX_DEFAULT_WALLPAPER WALLPAPER_SAVANNA

static const u16 sWallpaperPalettes_Forest[][16] =
{
    INCGFX_U16("graphics/pokemon_storage/wallpapers/forest/frame.png", ".gbapal"),
    INCGFX_U16("graphics/pokemon_storage/wallpapers/forest/bg.png", ".gbapal"),
};
static const u32 sWallpaperTiles_Forest[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/forest/tiles.4bpp", ".smol");
static const u32 sWallpaperTilemap_Forest[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/forest/tilemap.bin", ".smolTM");

static const u16 sWallpaperPalettes_City[][16] =
{
    INCGFX_U16("graphics/pokemon_storage/wallpapers/city/frame.png", ".gbapal"),
    INCGFX_U16("graphics/pokemon_storage/wallpapers/city/bg.png", ".gbapal"),
};
static const u32 sWallpaperTiles_City[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/city/tiles.4bpp", ".smol");
static const u32 sWallpaperTilemap_City[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/city/tilemap.bin", ".smolTM");

static const u16 sWallpaperPalettes_Desert[][16] =
{
    INCGFX_U16("graphics/pokemon_storage/wallpapers/desert/frame.png", ".gbapal"),
    INCGFX_U16("graphics/pokemon_storage/wallpapers/desert/bg.png", ".gbapal"),
};
static const u32 sWallpaperTiles_Desert[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/desert/tiles.4bpp", ".smol");
static const u32 sWallpaperTilemap_Desert[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/desert/tilemap.bin", ".smolTM");

static const u16 sWallpaperPalettes_Savanna[][16] =
{
    INCGFX_U16("graphics/pokemon_storage/wallpapers/savanna/frame.png", ".gbapal"),
    INCGFX_U16("graphics/pokemon_storage/wallpapers/savanna/bg.png", ".gbapal"),
};
static const u32 sWallpaperTiles_Savanna[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/savanna/tiles.4bpp", ".smol");
static const u32 sWallpaperTilemap_Savanna[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/savanna/tilemap.bin", ".smolTM");

static const u16 sWallpaperPalettes_Crag[][16] =
{
    INCGFX_U16("graphics/pokemon_storage/wallpapers/crag/frame.png", ".gbapal"),
    INCGFX_U16("graphics/pokemon_storage/wallpapers/crag/bg.png", ".gbapal"),
};
static const u32 sWallpaperTiles_Crag[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/crag/tiles.4bpp", ".smol");
static const u32 sWallpaperTilemap_Crag[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/crag/tilemap.bin", ".smolTM");

static const u16 sWallpaperPalettes_Volcano[][16] =
{
    INCGFX_U16("graphics/pokemon_storage/wallpapers/volcano/frame.png", ".gbapal"),
    INCGFX_U16("graphics/pokemon_storage/wallpapers/volcano/bg.png", ".gbapal"),
};
static const u32 sWallpaperTiles_Volcano[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/volcano/tiles.4bpp", ".smol");
static const u32 sWallpaperTilemap_Volcano[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/volcano/tilemap.bin", ".smolTM");

static const u16 sWallpaperPalettes_Snow[][16] =
{
    INCGFX_U16("graphics/pokemon_storage/wallpapers/snow/frame.png", ".gbapal"),
    INCGFX_U16("graphics/pokemon_storage/wallpapers/snow/bg.png", ".gbapal"),
};
static const u32 sWallpaperTiles_Snow[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/snow/tiles.4bpp", ".smol");
static const u32 sWallpaperTilemap_Snow[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/snow/tilemap.bin", ".smolTM");

static const u16 sWallpaperPalettes_Cave[][16] =
{
    INCGFX_U16("graphics/pokemon_storage/wallpapers/cave/frame.png", ".gbapal"),
    INCGFX_U16("graphics/pokemon_storage/wallpapers/cave/bg.png", ".gbapal"),
};
static const u32 sWallpaperTiles_Cave[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/cave/tiles.4bpp", ".smol");
static const u32 sWallpaperTilemap_Cave[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/cave/tilemap.bin", ".smolTM");

static const u16 sWallpaperPalettes_Beach[][16] =
{
    INCGFX_U16("graphics/pokemon_storage/wallpapers/beach/frame.png", ".gbapal"),
    INCGFX_U16("graphics/pokemon_storage/wallpapers/beach/bg.png", ".gbapal"),
};
static const u32 sWallpaperTiles_Beach[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/beach/tiles.4bpp", ".smol");
static const u32 sWallpaperTilemap_Beach[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/beach/tilemap.bin", ".smolTM");

static const u16 sWallpaperPalettes_Seafloor[][16] =
{
    INCGFX_U16("graphics/pokemon_storage/wallpapers/seafloor/frame.png", ".gbapal"),
    INCGFX_U16("graphics/pokemon_storage/wallpapers/seafloor/bg.png", ".gbapal"),
};
static const u32 sWallpaperTiles_Seafloor[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/seafloor/tiles.4bpp", ".smol");
static const u32 sWallpaperTilemap_Seafloor[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/seafloor/tilemap.bin", ".smolTM");

static const u16 sWallpaperPalettes_River[][16] =
{
    INCGFX_U16("graphics/pokemon_storage/wallpapers/river/frame.png", ".gbapal"),
    INCGFX_U16("graphics/pokemon_storage/wallpapers/river/bg.png", ".gbapal"),
};
static const u32 sWallpaperTiles_River[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/river/tiles.4bpp", ".smol");
static const u32 sWallpaperTilemap_River[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/river/tilemap.bin", ".smolTM");
static const u16 sWallpaperPalettes_Sky[][16] =
{
    INCGFX_U16("graphics/pokemon_storage/wallpapers/sky/frame.png", ".gbapal"),
    INCGFX_U16("graphics/pokemon_storage/wallpapers/sky/bg.png", ".gbapal"),
};
static const u32 sWallpaperTiles_Sky[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/sky/tiles.4bpp", ".smol");
static const u32 sWallpaperTilemap_Sky[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/sky/tilemap.bin", ".smolTM");

static const u16 sWallpaperPalettes_PolkaDot[][16] =
{
    INCGFX_U16("graphics/pokemon_storage/wallpapers/polkadot/frame.png", ".gbapal"),
    INCGFX_U16("graphics/pokemon_storage/wallpapers/polkadot/bg.png", ".gbapal"),
};
static const u32 sWallpaperTiles_PolkaDot[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/polkadot/tiles.4bpp", ".smol");
static const u32 sWallpaperTilemap_PolkaDot[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/polkadot/tilemap.bin", ".smolTM");

static const u16 sWallpaperPalettes_Pokecenter[][16] =
{
    INCGFX_U16("graphics/pokemon_storage/wallpapers/pokecenter/frame.png", ".gbapal"),
    INCGFX_U16("graphics/pokemon_storage/wallpapers/pokecenter/bg.png", ".gbapal"),
};
static const u32 sWallpaperTiles_Pokecenter[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/pokecenter/tiles.4bpp", ".smol");
static const u32 sWallpaperTilemap_Pokecenter[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/pokecenter/tilemap.bin", ".smolTM");

static const u16 sWallpaperPalettes_Machine[][16] =
{
    INCGFX_U16("graphics/pokemon_storage/wallpapers/machine/frame.png", ".gbapal"),
    INCGFX_U16("graphics/pokemon_storage/wallpapers/machine/bg.png", ".gbapal"),
};
static const u32 sWallpaperTiles_Machine[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/machine/tiles.4bpp", ".smol");
static const u32 sWallpaperTilemap_Machine[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/machine/tilemap.bin", ".smolTM");

static const u16 sWallpaperPalettes_Plain[][16] =
{
    INCGFX_U16("graphics/pokemon_storage/wallpapers/plain/frame.png", ".gbapal"),
    INCGFX_U16("graphics/pokemon_storage/wallpapers/plain/bg.png", ".gbapal"),
};
static const u32 sWallpaperTiles_Plain[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/plain/tiles.4bpp", ".smol");
static const u32 sWallpaperTilemap_Plain[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/plain/tilemap.bin", ".smolTM");

static const u16 sWallpaperPalettes_KantoForest[32] = INCGFX_U16("graphics/pokemon_storage/wallpapers/frlg/forest/tiles.png", ".gbapal");
static const u32 sWallpaperTiles_KantoForest[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/frlg/forest/tiles.png", ".4bpp.smol", "-num_tiles 53 -Wnum_tiles");
static const u32 sWallpaperTilemap_KantoForest[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/frlg/forest/tilemap.bin", ".smolTM");

static const u16 sWallpaperPalettes_KantoCity[32] = INCGFX_U16("graphics/pokemon_storage/wallpapers/frlg/city/tiles.png", ".gbapal");
static const u32 sWallpaperTiles_KantoCity[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/frlg/city/tiles.png", ".4bpp.smol", "-num_tiles 40 -Wnum_tiles");
static const u32 sWallpaperTilemap_KantoCity[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/frlg/city/tilemap.bin", ".smolTM");

static const u16 sWallpaperPalettes_KantoDesert[32] = INCGFX_U16("graphics/pokemon_storage/wallpapers/frlg/desert/tiles.png", ".gbapal");
static const u32 sWallpaperTiles_KantoDesert[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/frlg/desert/tiles.png", ".4bpp.smol", "-num_tiles 52 -Wnum_tiles");
static const u32 sWallpaperTilemap_KantoDesert[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/frlg/desert/tilemap.bin", ".smolTM");

static const u16 sWallpaperPalettes_KantoSavanna[32] = INCGFX_U16("graphics/pokemon_storage/wallpapers/frlg/savanna/tiles.png", ".gbapal");
static const u32 sWallpaperTiles_KantoSavanna[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/frlg/savanna/tiles.png", ".4bpp.smol", "-num_tiles 45 -Wnum_tiles");
static const u32 sWallpaperTilemap_KantoSavanna[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/frlg/savanna/tilemap.bin", ".smolTM");

static const u16 sWallpaperPalettes_KantoCrag[32] = INCGFX_U16("graphics/pokemon_storage/wallpapers/frlg/crag/tiles.png", ".gbapal");
static const u32 sWallpaperTiles_KantoCrag[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/frlg/crag/tiles.png", ".4bpp.smol", "-num_tiles 54 -Wnum_tiles");
static const u32 sWallpaperTilemap_KantoCrag[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/frlg/crag/tilemap.bin", ".smolTM");

static const u16 sWallpaperPalettes_KantoVolcano[32] = INCGFX_U16("graphics/pokemon_storage/wallpapers/frlg/volcano/tiles.png", ".gbapal");
static const u32 sWallpaperTiles_KantoVolcano[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/frlg/volcano/tiles.png", ".4bpp.smol", "-num_tiles 57 -Wnum_tiles");
static const u32 sWallpaperTilemap_KantoVolcano[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/frlg/volcano/tilemap.bin", ".smolTM");

static const u16 sWallpaperPalettes_KantoSnow[32] = INCGFX_U16("graphics/pokemon_storage/wallpapers/frlg/snow/tiles.png", ".gbapal");
static const u32 sWallpaperTiles_KantoSnow[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/frlg/snow/tiles.png", ".4bpp.smol", "-num_tiles 51 -Wnum_tiles");
static const u32 sWallpaperTilemap_KantoSnow[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/frlg/snow/tilemap.bin", ".smolTM");

static const u16 sWallpaperPalettes_KantoCave[32] = INCGFX_U16("graphics/pokemon_storage/wallpapers/frlg/cave/tiles.png", ".gbapal");
static const u32 sWallpaperTiles_KantoCave[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/frlg/cave/tiles.png", ".4bpp.smol", "-num_tiles 61 -Wnum_tiles");
static const u32 sWallpaperTilemap_KantoCave[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/frlg/cave/tilemap.bin", ".smolTM");

static const u16 sWallpaperPalettes_KantoBeach[32] = INCGFX_U16("graphics/pokemon_storage/wallpapers/frlg/beach/tiles.png", ".gbapal");
static const u32 sWallpaperTiles_KantoBeach[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/frlg/beach/tiles.png", ".4bpp.smol", "-num_tiles 60 -Wnum_tiles");
static const u32 sWallpaperTilemap_KantoBeach[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/frlg/beach/tilemap.bin", ".smolTM");

static const u16 sWallpaperPalettes_KantoSeafloor[32] = INCGFX_U16("graphics/pokemon_storage/wallpapers/frlg/seafloor/tiles.png", ".gbapal");
static const u32 sWallpaperTiles_KantoSeafloor[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/frlg/seafloor/tiles.png", ".4bpp.smol", "-num_tiles 53 -Wnum_tiles");
static const u32 sWallpaperTilemap_KantoSeafloor[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/frlg/seafloor/tilemap.bin", ".smolTM");

static const u16 sWallpaperPalettes_KantoRiver[32] = INCGFX_U16("graphics/pokemon_storage/wallpapers/frlg/river/tiles.png", ".gbapal");
static const u32 sWallpaperTiles_KantoRiver[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/frlg/river/tiles.png", ".4bpp.smol", "-num_tiles 63 -Wnum_tiles");
static const u32 sWallpaperTilemap_KantoRiver[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/frlg/river/tilemap.bin", ".smolTM");

static const u16 sWallpaperPalettes_KantoSky[32] = INCGFX_U16("graphics/pokemon_storage/wallpapers/frlg/sky/tiles.png", ".gbapal");
static const u32 sWallpaperTiles_KantoSky[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/frlg/sky/tiles.png", ".4bpp.smol", "-num_tiles 52 -Wnum_tiles");
static const u32 sWallpaperTilemap_KantoSky[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/frlg/sky/tilemap.bin", ".smolTM");

static const u16 sWallpaperPalettes_KantoStars[32] = INCGFX_U16("graphics/pokemon_storage/wallpapers/frlg/stars/tiles.png", ".gbapal");
static const u32 sWallpaperTiles_KantoStars[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/frlg/stars/tiles.png", ".4bpp.smol", "-num_tiles 37 -Wnum_tiles");
static const u32 sWallpaperTilemap_KantoStars[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/frlg/stars/tilemap.bin", ".smolTM");

static const u16 sWallpaperPalettes_KantoPokecenter[32] = INCGFX_U16("graphics/pokemon_storage/wallpapers/frlg/pokecenter/tiles.png", ".gbapal");
static const u32 sWallpaperTiles_KantoPokecenter[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/frlg/pokecenter/tiles.png", ".4bpp.smol", "-num_tiles 57 -Wnum_tiles");
static const u32 sWallpaperTilemap_KantoPokecenter[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/frlg/pokecenter/tilemap.bin", ".smolTM");

static const u16 sWallpaperPalettes_KantoTiles[32] = INCGFX_U16("graphics/pokemon_storage/wallpapers/frlg/tiles/tiles.png", ".gbapal");
static const u32 sWallpaperTiles_KantoTiles[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/frlg/tiles/tiles.png", ".4bpp.smol", "-num_tiles 31 -Wnum_tiles");
static const u32 sWallpaperTilemap_KantoTiles[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/frlg/tiles/tilemap.bin", ".smolTM");

static const u16 sWallpaperPalettes_KantoSimple[32] = INCGFX_U16("graphics/pokemon_storage/wallpapers/frlg/simple/tiles.png", ".gbapal");
static const u32 sWallpaperTiles_KantoSimple[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/frlg/simple/tiles.png", ".4bpp.smol", "-num_tiles 25 -Wnum_tiles");
static const u32 sWallpaperTilemap_KantoSimple[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/frlg/simple/tilemap.bin", ".smolTM");

// 12x18 tilemap
static const u32 sWallpaperTilemap_Unused[] = INCBIN_U32("graphics/pokemon_storage/wallpapers/unused.bin");

// Shadow color, text color
static const u16 sBoxTitleColors[WALLPAPER_COUNT][2] =
{
    [WALLPAPER_FOREST]     = {RGB(7, 7, 7), RGB_WHITE},
    [WALLPAPER_CITY]       = {RGB(7, 7, 7), RGB_WHITE},
    [WALLPAPER_DESERT]     = {RGB(7, 7, 7), RGB_WHITE},
    [WALLPAPER_SAVANNA]    = {RGB(7, 7, 7), RGB_WHITE},
    [WALLPAPER_CRAG]       = {RGB(7, 7, 7), RGB_WHITE},
    [WALLPAPER_VOLCANO]    = {RGB(7, 7, 7), RGB_WHITE},
    [WALLPAPER_SNOW]       = {RGB(7, 7, 7), RGB_WHITE},
    [WALLPAPER_CAVE]       = {RGB(7, 7, 7), RGB_WHITE},
    [WALLPAPER_BEACH]      = {RGB(7, 7, 7), RGB_WHITE},
    [WALLPAPER_SEAFLOOR]   = {RGB(7, 7, 7), RGB_WHITE},
    [WALLPAPER_RIVER]      = {RGB(7, 7, 7), RGB_WHITE},
    [WALLPAPER_SKY]        = {RGB(7, 7, 7), RGB_WHITE},
    [WALLPAPER_POLKADOT]   = {RGB(7, 7, 7), RGB_WHITE},
    [WALLPAPER_POKECENTER] = {RGB(7, 7, 7), RGB_WHITE},
    [WALLPAPER_MACHINE]    = {RGB(7, 7, 7), RGB_WHITE},
    [WALLPAPER_PLAIN]      = {RGB(7, 7, 7), RGB_WHITE},
    [WALLPAPER_FRIENDS]    = {RGB(7, 7, 7), RGB_WHITE},
    [WALLPAPER_KANTO_FOREST ... WALLPAPER_KANTO_SIMPLE] = {RGB(7, 7, 7), RGB_WHITE},
};

#define WALLPAPER_ENTRY_FRLG(name) {sWallpaperTiles_##name, sWallpaperTilemap_##name, sWallpaperPalettes_##name}
#define WALLPAPER_ENTRY(name) {sWallpaperTiles_##name, sWallpaperTilemap_##name, sWallpaperPalettes_##name[0]}
// A few wallpapers are not defined in this file
#define WALLPAPER_ENTRY_G(name) {gWallpaperTiles_##name, gWallpaperTilemap_##name, gWallpaperPalettes_##name[0]}

static const struct Wallpaper sWallpapers[WALLPAPER_COUNT] =
{
    [WALLPAPER_FOREST]     = WALLPAPER_ENTRY(Forest),
    [WALLPAPER_CITY]       = WALLPAPER_ENTRY(City),
    [WALLPAPER_DESERT]     = WALLPAPER_ENTRY(Desert),
    [WALLPAPER_SAVANNA]    = WALLPAPER_ENTRY(Savanna),
    [WALLPAPER_CRAG]       = WALLPAPER_ENTRY(Crag),
    [WALLPAPER_VOLCANO]    = WALLPAPER_ENTRY(Volcano),
    [WALLPAPER_SNOW]       = WALLPAPER_ENTRY(Snow),
    [WALLPAPER_CAVE]       = WALLPAPER_ENTRY(Cave),
    [WALLPAPER_BEACH]      = WALLPAPER_ENTRY(Beach),
    [WALLPAPER_SEAFLOOR]   = WALLPAPER_ENTRY(Seafloor),
    [WALLPAPER_RIVER]      = WALLPAPER_ENTRY(River),
    [WALLPAPER_SKY]        = WALLPAPER_ENTRY(Sky),
    [WALLPAPER_POLKADOT]   = WALLPAPER_ENTRY(PolkaDot),
    [WALLPAPER_POKECENTER] = WALLPAPER_ENTRY(Pokecenter),
    [WALLPAPER_MACHINE]    = WALLPAPER_ENTRY(Machine),
    [WALLPAPER_PLAIN]      = WALLPAPER_ENTRY(Plain),
    [WALLPAPER_KANTO_FOREST] = WALLPAPER_ENTRY_FRLG(KantoForest),
    [WALLPAPER_KANTO_CITY] = WALLPAPER_ENTRY_FRLG(KantoCity),
    [WALLPAPER_KANTO_DESERT] = WALLPAPER_ENTRY_FRLG(KantoDesert),
    [WALLPAPER_KANTO_SAVANNA] = WALLPAPER_ENTRY_FRLG(KantoSavanna),
    [WALLPAPER_KANTO_CRAG] = WALLPAPER_ENTRY_FRLG(KantoCrag),
    [WALLPAPER_KANTO_VOLCANO] = WALLPAPER_ENTRY_FRLG(KantoVolcano),
    [WALLPAPER_KANTO_SNOW] = WALLPAPER_ENTRY_FRLG(KantoSnow),
    [WALLPAPER_KANTO_CAVE] = WALLPAPER_ENTRY_FRLG(KantoCave),
    [WALLPAPER_KANTO_BEACH] = WALLPAPER_ENTRY_FRLG(KantoBeach),
    [WALLPAPER_KANTO_SEAFLOOR] = WALLPAPER_ENTRY_FRLG(KantoSeafloor),
    [WALLPAPER_KANTO_RIVER] = WALLPAPER_ENTRY_FRLG(KantoRiver),
    [WALLPAPER_KANTO_SKY] = WALLPAPER_ENTRY_FRLG(KantoSky),
    [WALLPAPER_KANTO_STARS] = WALLPAPER_ENTRY_FRLG(KantoStars),
    [WALLPAPER_KANTO_POKECENTER] = WALLPAPER_ENTRY_FRLG(KantoPokecenter),
    [WALLPAPER_KANTO_TILES] = WALLPAPER_ENTRY_FRLG(KantoTiles),
    [WALLPAPER_KANTO_SIMPLE] = WALLPAPER_ENTRY_FRLG(KantoSimple),
};

static const u8 sArrow_Gfx[] = INCGFX_U8("graphics/pokemon_storage/arrow.png", ".4bpp");

static const u16 sWallpaperPalettes_Zigzagoon[][16] =
{
    INCGFX_U16("graphics/pokemon_storage/wallpapers/friends_frame1.png", ".gbapal"),
    INCGFX_U16("graphics/pokemon_storage/wallpapers/zigzagoon/bg.png", ".gbapal"),
};
static const u32 sWallpaperTiles_Zigzagoon[]   = INCGFX_U32("graphics/pokemon_storage/wallpapers/zigzagoon/tiles.4bpp", ".smol");
static const u32 sWallpaperTilemap_Zigzagoon[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/zigzagoon/tilemap.bin", ".smolTM");

static const u16 sWallpaperPalettes_Screen[][16] =
{
    INCGFX_U16("graphics/pokemon_storage/wallpapers/friends_frame1.png", ".gbapal"),
    INCGFX_U16("graphics/pokemon_storage/wallpapers/screen/bg.png", ".gbapal"),
};
static const u32 sWallpaperTiles_Screen[]   = INCGFX_U32("graphics/pokemon_storage/wallpapers/screen/tiles.4bpp", ".smol");
static const u32 sWallpaperTilemap_Screen[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/screen/tilemap.bin", ".smolTM");

static const u16 sWallpaperPalettes_Diagonal[][16] =
{
    INCGFX_U16("graphics/pokemon_storage/wallpapers/friends_frame1.png", ".gbapal"),
    INCGFX_U16("graphics/pokemon_storage/wallpapers/diagonal/bg.png", ".gbapal"),
};
static const u32 sWallpaperTiles_Diagonal[]   = INCGFX_U32("graphics/pokemon_storage/wallpapers/diagonal/tiles.4bpp", ".smol");
static const u32 sWallpaperTilemap_Diagonal[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/diagonal/tilemap.bin", ".smolTM");

static const u16 sWallpaperPalettes_Block[][16] =
{
    INCGFX_U16("graphics/pokemon_storage/wallpapers/block/bg.png", ".gbapal"),
    INCGFX_U16("graphics/pokemon_storage/wallpapers/block/bg.png", ".gbapal"),
};
static const u32 sWallpaperTiles_Block[]   = INCGFX_U32("graphics/pokemon_storage/wallpapers/block/tiles.4bpp", ".smol");
static const u32 sWallpaperTilemap_Block[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/block/tilemap.bin", ".smolTM");

static const u16 sWallpaperPalettes_Pokecenter2[][16] =
{
    INCGFX_U16("graphics/pokemon_storage/wallpapers/pokecenter2/bg.png", ".gbapal"),
    INCGFX_U16("graphics/pokemon_storage/wallpapers/pokecenter2/bg.png", ".gbapal"),
};
static const u32 sWallpaperTiles_Pokecenter2[]   = INCGFX_U32("graphics/pokemon_storage/wallpapers/pokecenter2/tiles.4bpp", ".smol");
static const u32 sWallpaperTilemap_Pokecenter2[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/pokecenter2/tilemap.bin", ".smolTM");

static const u16 sWallpaperPalettes_Frame[][16] =
{
    INCGFX_U16("graphics/pokemon_storage/wallpapers/frame/bg.png", ".gbapal"),
    INCGFX_U16("graphics/pokemon_storage/wallpapers/frame/bg.png", ".gbapal"),
};
static const u32 sWallpaperTiles_Frame[]   = INCGFX_U32("graphics/pokemon_storage/wallpapers/frame/tiles.4bpp", ".smol");
static const u32 sWallpaperTilemap_Frame[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/frame/tilemap.bin", ".smolTM");

static const u16 sWallpaperPalettes_Blank[][16] =
{
    INCGFX_U16("graphics/pokemon_storage/wallpapers/friends_frame1.png", ".gbapal"),
    INCGFX_U16("graphics/pokemon_storage/wallpapers/zigzagoon/bg.png", ".gbapal"),
};
static const u32 sWallpaperTiles_Blank[]   = INCGFX_U32("graphics/pokemon_storage/wallpapers/blank/tiles.4bpp", ".smol");
static const u32 sWallpaperTilemap_Blank[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/blank/tilemap.bin", ".smolTM");

static const u16 sWallpaperPalettes_Circles[][16] =
{
    INCGFX_U16("graphics/pokemon_storage/wallpapers/friends_frame2.png", ".gbapal"),
    INCGFX_U16("graphics/pokemon_storage/wallpapers/circles/bg.png", ".gbapal"),
};
static const u32 sWallpaperTiles_Circles[]   = INCGFX_U32("graphics/pokemon_storage/wallpapers/circles/tiles.4bpp", ".smol");
static const u32 sWallpaperTilemap_Circles[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/circles/tilemap.bin", ".smolTM");

static const u16 sWallpaperPalettes_Azumarill[][16] =
{
    INCGFX_U16("graphics/pokemon_storage/wallpapers/friends_frame2.png", ".gbapal"),
    INCGFX_U16("graphics/pokemon_storage/wallpapers/azumarill/bg.png", ".gbapal"),
};
static const u32 sWallpaperTiles_Azumarill[]   = INCGFX_U32("graphics/pokemon_storage/wallpapers/azumarill/tiles.4bpp", ".smol");
static const u32 sWallpaperTilemap_Azumarill[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/azumarill/tilemap.bin", ".smolTM");

static const u16 sWallpaperPalettes_Pikachu[][16] =
{
    INCGFX_U16("graphics/pokemon_storage/wallpapers/friends_frame2.png", ".gbapal"),
    INCGFX_U16("graphics/pokemon_storage/wallpapers/pikachu/bg.png", ".gbapal"),
};
static const u32 sWallpaperTiles_Pikachu[]   = INCGFX_U32("graphics/pokemon_storage/wallpapers/pikachu/tiles.4bpp", ".smol");
static const u32 sWallpaperTilemap_Pikachu[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/pikachu/tilemap.bin", ".smolTM");

static const u16 sWallpaperPalettes_Legendary[][16] =
{
    INCGFX_U16("graphics/pokemon_storage/wallpapers/friends_frame2.png", ".gbapal"),
    INCGFX_U16("graphics/pokemon_storage/wallpapers/legendary/bg.png", ".gbapal"),
};
static const u32 sWallpaperTiles_Legendary[]   = INCGFX_U32("graphics/pokemon_storage/wallpapers/legendary/tiles.4bpp", ".smol");
static const u32 sWallpaperTilemap_Legendary[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/legendary/tilemap.bin", ".smolTM");

static const u16 sWallpaperPalettes_Dusclops[][16] =
{
    INCGFX_U16("graphics/pokemon_storage/wallpapers/friends_frame2.png", ".gbapal"),
    INCGFX_U16("graphics/pokemon_storage/wallpapers/dusclops/bg.png", ".gbapal"),
};
static const u32 sWallpaperTiles_Dusclops[]   = INCGFX_U32("graphics/pokemon_storage/wallpapers/dusclops/tiles.4bpp", ".smol");
static const u32 sWallpaperTilemap_Dusclops[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/dusclops/tilemap.bin", ".smolTM");

static const u16 sWallpaperPalettes_Ludicolo[][16] =
{
    INCGFX_U16("graphics/pokemon_storage/wallpapers/friends_frame2.png", ".gbapal"),
    INCGFX_U16("graphics/pokemon_storage/wallpapers/ludicolo/bg.png", ".gbapal"),
};
static const u32 sWallpaperTiles_Ludicolo[]   = INCGFX_U32("graphics/pokemon_storage/wallpapers/ludicolo/tiles.4bpp", ".smol");
static const u32 sWallpaperTilemap_Ludicolo[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/ludicolo/tilemap.bin", ".smolTM");

static const u16 sWallpaperPalettes_Whiscash[][16] =
{
    INCGFX_U16("graphics/pokemon_storage/wallpapers/friends_frame2.png", ".gbapal"),
    INCGFX_U16("graphics/pokemon_storage/wallpapers/whiscash/bg.png", ".gbapal"),
};
static const u32 sWallpaperTiles_Whiscash[]   = INCGFX_U32("graphics/pokemon_storage/wallpapers/whiscash/tiles.4bpp", ".smol");
static const u32 sWallpaperTilemap_Whiscash[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/whiscash/tilemap.bin", ".smolTM");

static const u32 sWallpaperIcon_Aqua[]         = INCGFX_U32("graphics/pokemon_storage/wallpapers/icons/aqua.png", ".4bpp.smol");
static const u32 sWallpaperIcon_Heart[]        = INCGFX_U32("graphics/pokemon_storage/wallpapers/icons/heart.png", ".4bpp.smol");
static const u32 sWallpaperIcon_FiveStar[]     = INCGFX_U32("graphics/pokemon_storage/wallpapers/icons/five_star.png", ".4bpp.smol");
static const u32 sWallpaperIcon_Brick[]        = INCGFX_U32("graphics/pokemon_storage/wallpapers/icons/brick.png", ".4bpp.smol");
static const u32 sWallpaperIcon_FourStar[]     = INCGFX_U32("graphics/pokemon_storage/wallpapers/icons/four_star.png", ".4bpp.smol");
static const u32 sWallpaperIcon_Asterisk[]     = INCGFX_U32("graphics/pokemon_storage/wallpapers/icons/asterisk.png", ".4bpp.smol");
static const u32 sWallpaperIcon_Dot[]          = INCGFX_U32("graphics/pokemon_storage/wallpapers/icons/dot.png", ".4bpp.smol");
static const u32 sWallpaperIcon_CrossJapan[]   = INCGFX_U32("graphics/pokemon_storage/wallpapers/icons/cross_japan.png", ".4bpp.smol");
static const u32 sWallpaperIcon_LineCircle[]   = INCGFX_U32("graphics/pokemon_storage/wallpapers/icons/line_circle.png", ".4bpp.smol");
static const u32 sWallpaperIcon_PokeBall[]     = INCGFX_U32("graphics/pokemon_storage/wallpapers/icons/pokeball.png", ".4bpp.smol");
static const u32 sWallpaperIcon_Maze[]         = INCGFX_U32("graphics/pokemon_storage/wallpapers/icons/maze.png", ".4bpp.smol");
static const u32 sWallpaperIcon_Footprint[]    = INCGFX_U32("graphics/pokemon_storage/wallpapers/icons/footprint.png", ".4bpp.smol");
static const u32 sWallpaperIcon_BigAsterisk[]  = INCGFX_U32("graphics/pokemon_storage/wallpapers/icons/big_asterisk.png", ".4bpp.smol");
static const u32 sWallpaperIcon_Circle[]       = INCGFX_U32("graphics/pokemon_storage/wallpapers/icons/circle.png", ".4bpp.smol");
static const u32 sWallpaperIcon_Koffing[]      = INCGFX_U32("graphics/pokemon_storage/wallpapers/icons/koffing.png", ".4bpp.smol");
static const u32 sWallpaperIcon_Ribbon[]       = INCGFX_U32("graphics/pokemon_storage/wallpapers/icons/ribbon.png", ".4bpp.smol");
static const u32 sWallpaperIcon_BoltJapan[]    = INCGFX_U32("graphics/pokemon_storage/wallpapers/icons/bolt_japan.png", ".4bpp.smol");
static const u32 sWallpaperIcon_FourCircles[]  = INCGFX_U32("graphics/pokemon_storage/wallpapers/icons/four_circles.png", ".4bpp.smol");
static const u32 sWallpaperIcon_Lotad[]        = INCGFX_U32("graphics/pokemon_storage/wallpapers/icons/lotad.png", ".4bpp.smol");
static const u32 sWallpaperIcon_Crystal[]      = INCGFX_U32("graphics/pokemon_storage/wallpapers/icons/crystal.png", ".4bpp.smol");
static const u32 sWallpaperIcon_Pichu[]        = INCGFX_U32("graphics/pokemon_storage/wallpapers/icons/pichu.png", ".4bpp.smol");
static const u32 sWallpaperIcon_Diglett[]      = INCGFX_U32("graphics/pokemon_storage/wallpapers/icons/diglett.png", ".4bpp.smol");
static const u32 sWallpaperIcon_Luvdisc[]      = INCGFX_U32("graphics/pokemon_storage/wallpapers/icons/luvdisc.png", ".4bpp.smol");
static const u32 sWallpaperIcon_StarInCircle[] = INCGFX_U32("graphics/pokemon_storage/wallpapers/icons/star_in_circle.png", ".4bpp.smol");
static const u32 sWallpaperIcon_Spinda[]       = INCGFX_U32("graphics/pokemon_storage/wallpapers/icons/spinda.png", ".4bpp.smol");
static const u32 sWallpaperIcon_Latis[]        = INCGFX_U32("graphics/pokemon_storage/wallpapers/icons/latis.png", ".4bpp.smol");
static const u32 sWallpaperIcon_PlusleJapan[]  = INCGFX_U32("graphics/pokemon_storage/wallpapers/icons/plusle_japan.png", ".4bpp.smol");
static const u32 sWallpaperIcon_Minun[]        = INCGFX_U32("graphics/pokemon_storage/wallpapers/icons/minun.png", ".4bpp.smol");
static const u32 sWallpaperIcon_Togepi[]       = INCGFX_U32("graphics/pokemon_storage/wallpapers/icons/togepi.png", ".4bpp.smol");
static const u32 sWallpaperIcon_Magma[]        = INCGFX_U32("graphics/pokemon_storage/wallpapers/icons/magma.png", ".4bpp.smol");

static const struct Wallpaper sWaldaWallpapers[] =
{
    WALLPAPER_ENTRY(Zigzagoon),
    WALLPAPER_ENTRY(Screen),
    WALLPAPER_ENTRY_G(Horizontal),
    WALLPAPER_ENTRY(Diagonal),
    WALLPAPER_ENTRY(Block),
    WALLPAPER_ENTRY_G(Ribbon),
    WALLPAPER_ENTRY(Pokecenter2),
    WALLPAPER_ENTRY(Frame),
    WALLPAPER_ENTRY(Blank),
    WALLPAPER_ENTRY(Circles),
    WALLPAPER_ENTRY(Azumarill),
    WALLPAPER_ENTRY(Pikachu),
    WALLPAPER_ENTRY(Legendary),
    WALLPAPER_ENTRY(Dusclops),
    WALLPAPER_ENTRY(Ludicolo),
    WALLPAPER_ENTRY(Whiscash),
};

static const u32 *const sWaldaWallpaperIcons[] =
{
    sWallpaperIcon_Aqua,
    sWallpaperIcon_Heart,
    sWallpaperIcon_FiveStar,
    sWallpaperIcon_Brick,
    sWallpaperIcon_FourStar,
    sWallpaperIcon_Asterisk,
    sWallpaperIcon_Dot,
#if OW_PC_JAPAN_WALDA_ICONS == TRUE
    sWallpaperIcon_CrossJapan,
#else
    gWallpaperIcon_Cross,
#endif
    sWallpaperIcon_LineCircle,
    sWallpaperIcon_PokeBall,
    sWallpaperIcon_Maze,
    sWallpaperIcon_Footprint,
    sWallpaperIcon_BigAsterisk,
    sWallpaperIcon_Circle,
    sWallpaperIcon_Koffing,
    sWallpaperIcon_Ribbon,
#if OW_PC_JAPAN_WALDA_ICONS == TRUE
    sWallpaperIcon_BoltJapan,
#else
    gWallpaperIcon_Bolt,
#endif
    sWallpaperIcon_FourCircles,
    sWallpaperIcon_Lotad,
    sWallpaperIcon_Crystal,
    sWallpaperIcon_Pichu,
    sWallpaperIcon_Diglett,
    sWallpaperIcon_Luvdisc,
    sWallpaperIcon_StarInCircle,
    sWallpaperIcon_Spinda,
    sWallpaperIcon_Latis,
#if OW_PC_JAPAN_WALDA_ICONS == TRUE
    sWallpaperIcon_PlusleJapan,
#else
    gWallpaperIcon_Plusle,
#endif
    sWallpaperIcon_Minun,
    sWallpaperIcon_Togepi,
    sWallpaperIcon_Magma,
};
