// Background and platform artwork by KLNOTHINCOMIN, from the supplied reference sheet.
#define BATTLE_SCENERY(name, tiles, map, pal) \
    static const u32 sSceneryTiles_##name[] = tiles; \
    static const u32 sSceneryMap_##name[] = map; \
    static const u16 sSceneryPalette_##name[] = pal; \
    static const struct BattleScenery sScenery_##name = \
    { \
        .background = { .tileset = sSceneryTiles_##name, .tilemap = sSceneryMap_##name }, \
        .palette = sSceneryPalette_##name, \
    };

BATTLE_SCENERY(field_day,
    INCGFX_U32("graphics/battle_environment/scenery/field_day/tiles.png", ".4bpp.smol"),
    INCGFX_U32("graphics/battle_environment/scenery/field_day/map.bin", ".smolTM"),
    INCGFX_U16("graphics/battle_environment/scenery/field_day/palette.pal", ".gbapal"))

BATTLE_SCENERY(field_evening,
    INCGFX_U32("graphics/battle_environment/scenery/field_evening/tiles.png", ".4bpp.smol"),
    INCGFX_U32("graphics/battle_environment/scenery/field_evening/map.bin", ".smolTM"),
    INCGFX_U16("graphics/battle_environment/scenery/field_evening/palette.pal", ".gbapal"))

BATTLE_SCENERY(field_night,
    INCGFX_U32("graphics/battle_environment/scenery/field_night/tiles.png", ".4bpp.smol"),
    INCGFX_U32("graphics/battle_environment/scenery/field_night/map.bin", ".smolTM"),
    INCGFX_U16("graphics/battle_environment/scenery/field_night/palette.pal", ".gbapal"))

BATTLE_SCENERY(grass_day,
    INCGFX_U32("graphics/battle_environment/scenery/grass_day/tiles.png", ".4bpp.smol"),
    INCGFX_U32("graphics/battle_environment/scenery/grass_day/map.bin", ".smolTM"),
    INCGFX_U16("graphics/battle_environment/scenery/grass_day/palette.pal", ".gbapal"))

BATTLE_SCENERY(grass_evening,
    INCGFX_U32("graphics/battle_environment/scenery/grass_evening/tiles.png", ".4bpp.smol"),
    INCGFX_U32("graphics/battle_environment/scenery/grass_evening/map.bin", ".smolTM"),
    INCGFX_U16("graphics/battle_environment/scenery/grass_evening/palette.pal", ".gbapal"))

BATTLE_SCENERY(grass_night,
    INCGFX_U32("graphics/battle_environment/scenery/grass_night/tiles.png", ".4bpp.smol"),
    INCGFX_U32("graphics/battle_environment/scenery/grass_night/map.bin", ".smolTM"),
    INCGFX_U16("graphics/battle_environment/scenery/grass_night/palette.pal", ".gbapal"))

BATTLE_SCENERY(forest_day,
    INCGFX_U32("graphics/battle_environment/scenery/forest_day/tiles.png", ".4bpp.smol"),
    INCGFX_U32("graphics/battle_environment/scenery/forest_day/map.bin", ".smolTM"),
    INCGFX_U16("graphics/battle_environment/scenery/forest_day/palette.pal", ".gbapal"))

BATTLE_SCENERY(forest_evening,
    INCGFX_U32("graphics/battle_environment/scenery/forest_evening/tiles.png", ".4bpp.smol"),
    INCGFX_U32("graphics/battle_environment/scenery/forest_evening/map.bin", ".smolTM"),
    INCGFX_U16("graphics/battle_environment/scenery/forest_evening/palette.pal", ".gbapal"))

BATTLE_SCENERY(forest_night,
    INCGFX_U32("graphics/battle_environment/scenery/forest_night/tiles.png", ".4bpp.smol"),
    INCGFX_U32("graphics/battle_environment/scenery/forest_night/map.bin", ".smolTM"),
    INCGFX_U16("graphics/battle_environment/scenery/forest_night/palette.pal", ".gbapal"))

BATTLE_SCENERY(ocean_day,
    INCGFX_U32("graphics/battle_environment/scenery/ocean_day/tiles.png", ".4bpp.smol"),
    INCGFX_U32("graphics/battle_environment/scenery/ocean_day/map.bin", ".smolTM"),
    INCGFX_U16("graphics/battle_environment/scenery/ocean_day/palette.pal", ".gbapal"))

BATTLE_SCENERY(ocean_evening,
    INCGFX_U32("graphics/battle_environment/scenery/ocean_evening/tiles.png", ".4bpp.smol"),
    INCGFX_U32("graphics/battle_environment/scenery/ocean_evening/map.bin", ".smolTM"),
    INCGFX_U16("graphics/battle_environment/scenery/ocean_evening/palette.pal", ".gbapal"))

BATTLE_SCENERY(ocean_night,
    INCGFX_U32("graphics/battle_environment/scenery/ocean_night/tiles.png", ".4bpp.smol"),
    INCGFX_U32("graphics/battle_environment/scenery/ocean_night/map.bin", ".smolTM"),
    INCGFX_U16("graphics/battle_environment/scenery/ocean_night/palette.pal", ".gbapal"))

BATTLE_SCENERY(beach_day,
    INCGFX_U32("graphics/battle_environment/scenery/beach_day/tiles.png", ".4bpp.smol"),
    INCGFX_U32("graphics/battle_environment/scenery/beach_day/map.bin", ".smolTM"),
    INCGFX_U16("graphics/battle_environment/scenery/beach_day/palette.pal", ".gbapal"))

BATTLE_SCENERY(beach_evening,
    INCGFX_U32("graphics/battle_environment/scenery/beach_evening/tiles.png", ".4bpp.smol"),
    INCGFX_U32("graphics/battle_environment/scenery/beach_evening/map.bin", ".smolTM"),
    INCGFX_U16("graphics/battle_environment/scenery/beach_evening/palette.pal", ".gbapal"))

BATTLE_SCENERY(beach_night,
    INCGFX_U32("graphics/battle_environment/scenery/beach_night/tiles.png", ".4bpp.smol"),
    INCGFX_U32("graphics/battle_environment/scenery/beach_night/map.bin", ".smolTM"),
    INCGFX_U16("graphics/battle_environment/scenery/beach_night/palette.pal", ".gbapal"))

BATTLE_SCENERY(desert_day,
    INCGFX_U32("graphics/battle_environment/scenery/desert_day/tiles.png", ".4bpp.smol"),
    INCGFX_U32("graphics/battle_environment/scenery/desert_day/map.bin", ".smolTM"),
    INCGFX_U16("graphics/battle_environment/scenery/desert_day/palette.pal", ".gbapal"))

BATTLE_SCENERY(desert_evening,
    INCGFX_U32("graphics/battle_environment/scenery/desert_evening/tiles.png", ".4bpp.smol"),
    INCGFX_U32("graphics/battle_environment/scenery/desert_evening/map.bin", ".smolTM"),
    INCGFX_U16("graphics/battle_environment/scenery/desert_evening/palette.pal", ".gbapal"))

BATTLE_SCENERY(desert_night,
    INCGFX_U32("graphics/battle_environment/scenery/desert_night/tiles.png", ".4bpp.smol"),
    INCGFX_U32("graphics/battle_environment/scenery/desert_night/map.bin", ".smolTM"),
    INCGFX_U16("graphics/battle_environment/scenery/desert_night/palette.pal", ".gbapal"))

BATTLE_SCENERY(mountain_day,
    INCGFX_U32("graphics/battle_environment/scenery/mountain_day/tiles.png", ".4bpp.smol"),
    INCGFX_U32("graphics/battle_environment/scenery/mountain_day/map.bin", ".smolTM"),
    INCGFX_U16("graphics/battle_environment/scenery/mountain_day/palette.pal", ".gbapal"))

BATTLE_SCENERY(mountain_evening,
    INCGFX_U32("graphics/battle_environment/scenery/mountain_evening/tiles.png", ".4bpp.smol"),
    INCGFX_U32("graphics/battle_environment/scenery/mountain_evening/map.bin", ".smolTM"),
    INCGFX_U16("graphics/battle_environment/scenery/mountain_evening/palette.pal", ".gbapal"))

BATTLE_SCENERY(mountain_night,
    INCGFX_U32("graphics/battle_environment/scenery/mountain_night/tiles.png", ".4bpp.smol"),
    INCGFX_U32("graphics/battle_environment/scenery/mountain_night/map.bin", ".smolTM"),
    INCGFX_U16("graphics/battle_environment/scenery/mountain_night/palette.pal", ".gbapal"))

BATTLE_SCENERY(snow_day,
    INCGFX_U32("graphics/battle_environment/scenery/snow_day/tiles.png", ".4bpp.smol"),
    INCGFX_U32("graphics/battle_environment/scenery/snow_day/map.bin", ".smolTM"),
    INCGFX_U16("graphics/battle_environment/scenery/snow_day/palette.pal", ".gbapal"))

BATTLE_SCENERY(snow_evening,
    INCGFX_U32("graphics/battle_environment/scenery/snow_evening/tiles.png", ".4bpp.smol"),
    INCGFX_U32("graphics/battle_environment/scenery/snow_evening/map.bin", ".smolTM"),
    INCGFX_U16("graphics/battle_environment/scenery/snow_evening/palette.pal", ".gbapal"))

BATTLE_SCENERY(snow_night,
    INCGFX_U32("graphics/battle_environment/scenery/snow_night/tiles.png", ".4bpp.smol"),
    INCGFX_U32("graphics/battle_environment/scenery/snow_night/map.bin", ".smolTM"),
    INCGFX_U16("graphics/battle_environment/scenery/snow_night/palette.pal", ".gbapal"))

BATTLE_SCENERY(cave_day,
    INCGFX_U32("graphics/battle_environment/scenery/cave_day/tiles.png", ".4bpp.smol"),
    INCGFX_U32("graphics/battle_environment/scenery/cave_day/map.bin", ".smolTM"),
    INCGFX_U16("graphics/battle_environment/scenery/cave_day/palette.pal", ".gbapal"))

BATTLE_SCENERY(cave_night,
    INCGFX_U32("graphics/battle_environment/scenery/cave_night/tiles.png", ".4bpp.smol"),
    INCGFX_U32("graphics/battle_environment/scenery/cave_night/map.bin", ".smolTM"),
    INCGFX_U16("graphics/battle_environment/scenery/cave_night/palette.pal", ".gbapal"))

BATTLE_SCENERY(cave_water_day,
    INCGFX_U32("graphics/battle_environment/scenery/cave_water_day/tiles.png", ".4bpp.smol"),
    INCGFX_U32("graphics/battle_environment/scenery/cave_water_day/map.bin", ".smolTM"),
    INCGFX_U16("graphics/battle_environment/scenery/cave_water_day/palette.pal", ".gbapal"))

BATTLE_SCENERY(cave_water_night,
    INCGFX_U32("graphics/battle_environment/scenery/cave_water_night/tiles.png", ".4bpp.smol"),
    INCGFX_U32("graphics/battle_environment/scenery/cave_water_night/map.bin", ".smolTM"),
    INCGFX_U16("graphics/battle_environment/scenery/cave_water_night/palette.pal", ".gbapal"))

BATTLE_SCENERY(indoor_day,
    INCGFX_U32("graphics/battle_environment/scenery/indoor_day/tiles.png", ".4bpp.smol"),
    INCGFX_U32("graphics/battle_environment/scenery/indoor_day/map.bin", ".smolTM"),
    INCGFX_U16("graphics/battle_environment/scenery/indoor_day/palette.pal", ".gbapal"))

#undef BATTLE_SCENERY

static const struct BattleScenery *const sBattleSceneryByTime[SCENERY_COUNT][TIMES_OF_DAY_COUNT] =
{
    [SCENERY_FIELD] = { &sScenery_field_day, &sScenery_field_day, &sScenery_field_evening, &sScenery_field_night },
    [SCENERY_GRASS] = { &sScenery_grass_day, &sScenery_grass_day, &sScenery_grass_evening, &sScenery_grass_night },
    [SCENERY_FOREST] = { &sScenery_forest_day, &sScenery_forest_day, &sScenery_forest_evening, &sScenery_forest_night },
    [SCENERY_OCEAN] = { &sScenery_ocean_day, &sScenery_ocean_day, &sScenery_ocean_evening, &sScenery_ocean_night },
    [SCENERY_BEACH] = { &sScenery_beach_day, &sScenery_beach_day, &sScenery_beach_evening, &sScenery_beach_night },
    [SCENERY_DESERT] = { &sScenery_desert_day, &sScenery_desert_day, &sScenery_desert_evening, &sScenery_desert_night },
    [SCENERY_MOUNTAIN] = { &sScenery_mountain_day, &sScenery_mountain_day, &sScenery_mountain_evening, &sScenery_mountain_night },
    [SCENERY_SNOW] = { &sScenery_snow_day, &sScenery_snow_day, &sScenery_snow_evening, &sScenery_snow_night },
    [SCENERY_CAVE] = { &sScenery_cave_day, &sScenery_cave_day, &sScenery_cave_day, &sScenery_cave_night },
    [SCENERY_CAVE_WATER] = { &sScenery_cave_water_day, &sScenery_cave_water_day, &sScenery_cave_water_day, &sScenery_cave_water_night },
    [SCENERY_INDOOR] = { &sScenery_indoor_day, &sScenery_indoor_day, &sScenery_indoor_day, &sScenery_indoor_day },
};
