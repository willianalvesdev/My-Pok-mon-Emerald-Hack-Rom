#include "global.h"
#include "event_object_movement.h"
#include "field_building_lights.h"
#include "field_camera.h"
#include "field_door.h"
#include "field_effect.h"
#include "fieldmap.h"
#include "overworld.h"
#include "palette.h"
#include "sprite.h"
#include "tilesets.h"
#include "constants/metatile_labels.h"
#include "constants/rtc.h"

extern const struct Tileset gTileset_Lavaridge;

#define BUILDING_LIGHT_PALETTE (BLEND_IMMUNE_FLAG | 0xD0)

enum BuildingLight
{
    HOENN_SIGN,
    KANTO_CENTER_SIGN,
    KANTO_MART_SIGN,
    FACILITY_TILE,
    HOENN_DOOR,
    KANTO_DOOR,
    FACILITY_DOOR,
};

enum FacilityDoor
{
    FACILITY_DOOR_GYM,
    FACILITY_DOOR_KANTO_GYM,
    FACILITY_DOOR_FRONTIER,
    FACILITY_DOOR_FRONTIER_SLIDING,
    FACILITY_DOOR_DOME,
    FACILITY_DOOR_FACTORY,
    FACILITY_DOOR_TOWER,
    FACILITY_DOOR_ARENA,
    FACILITY_DOOR_NONE,
};

static const u16 sBuildingLightPalette[] = INCGFX_U16("graphics/field_effects/building_light.pal", ".gbapal");
static const u32 sHoennSign[] = INCGFX_U32("graphics/field_effects/building_light_hoenn_sign.png", ".4bpp");
static const u32 sKantoCenterSign[] = INCGFX_U32("graphics/field_effects/building_light_kanto_center_sign.png", ".4bpp");
static const u32 sKantoMartSign[] = INCGFX_U32("graphics/field_effects/building_light_kanto_mart_sign.png", ".4bpp");
static const u32 sHoennDoor[] = INCGFX_U32("graphics/field_effects/building_light_hoenn_door.png", ".4bpp");
static const u32 sKantoDoor[] = INCGFX_U32("graphics/field_effects/building_light_kanto_door.png", ".4bpp");
static const u32 sFacilityTiles[] = INCGFX_U32("graphics/field_effects/building_light_facility_tiles.png", ".4bpp");
static const u32 sFacilityDoors[] = INCGFX_U32("graphics/field_effects/building_light_facility_doors.png", ".4bpp");

#include "data/field_facility_lights.h"

static const struct SpriteFrameImage sBuildingLightImages[] =
{
    [HOENN_SIGN] = obj_frame_tiles(sHoennSign),
    [KANTO_CENTER_SIGN] = obj_frame_tiles(sKantoCenterSign),
    [KANTO_MART_SIGN] = obj_frame_tiles(sKantoMartSign),
    [FACILITY_TILE] = {.data = sFacilityTiles, .size = 4 * TILE_SIZE_4BPP, .relativeFrames = TRUE},
    [HOENN_DOOR] = {.data = sHoennDoor, .size = 8 * TILE_SIZE_4BPP, .relativeFrames = TRUE},
    [KANTO_DOOR] = {.data = sKantoDoor, .size = 4 * TILE_SIZE_4BPP, .relativeFrames = TRUE},
    [FACILITY_DOOR] = {.data = sFacilityDoors, .size = 8 * TILE_SIZE_4BPP, .relativeFrames = TRUE},
};

static const union AnimCmd sBuildingLightAnim[] =
{
    ANIMCMD_FRAME(0, 1),
    ANIMCMD_END,
};

static const union AnimCmd *const sBuildingLightAnims[] = {sBuildingLightAnim};

static const struct OamData sSignOam =
{
    .shape = SPRITE_SHAPE(32x32),
    .size = SPRITE_SIZE(32x32),
    .priority = 1,
};

static const struct OamData sHoennDoorOam =
{
    .shape = SPRITE_SHAPE(16x32),
    .size = SPRITE_SIZE(16x32),
    .priority = 2,
};

static const struct OamData sKantoDoorOam =
{
    .shape = SPRITE_SHAPE(16x16),
    .size = SPRITE_SIZE(16x16),
    .priority = 2,
};

#define sBuildingLightX         data[0]
#define sBuildingLightY         data[1]
#define sBuildingLightMapLayout data[2]
#define sBuildingLightType      data[3]
#define sBuildingLightFrame     data[4]
#define sBuildingLightFirstFrame data[5]

static bool32 IsNearCamera(s16 x, s16 y)
{
    return x >= gSaveBlock1Ptr->pos.x - 2 && x <= gSaveBlock1Ptr->pos.x + MAP_OFFSET_W
        && y >= gSaveBlock1Ptr->pos.y - 2 && y <= gSaveBlock1Ptr->pos.y + MAP_OFFSET_H;
}

static void UpdateBuildingLight(struct Sprite *sprite)
{
    if (sprite->sBuildingLightMapLayout != gMapHeader.mapLayoutId
     || !IsNearCamera(sprite->sBuildingLightX, sprite->sBuildingLightY))
    {
        u8 paletteNum = sprite->oam.paletteNum;
        DestroySprite(sprite);
        FieldEffectFreePaletteIfUnused(paletteNum);
        return;
    }

    sprite->invisible = gTimeOfDay != TIME_NIGHT;
    if (!sprite->invisible && sprite->images->relativeFrames)
    {
        u16 frame = sprite->sBuildingLightFirstFrame;
        if (sprite->sBuildingLightType >= HOENN_DOOR)
            frame += FieldGetDoorAnimationFrame(sprite->sBuildingLightX, sprite->sBuildingLightY);
        if (sprite->sBuildingLightFrame != frame)
        {
            RequestSpriteFrameImageCopy(frame, sprite->oam.tileNum, sprite->images);
            sprite->sBuildingLightFrame = frame;
        }
    }
}

#define BUILDING_LIGHT_TEMPLATE(light, oamData, animTable) \
    { \
        .tileTag = TAG_NONE, \
        .paletteTag = BUILDING_LIGHT_PALETTE, \
        .oam = &(oamData), \
        .anims = (animTable), \
        .images = &sBuildingLightImages[(light)], \
        .affineAnims = gDummySpriteAffineAnimTable, \
        .callback = UpdateBuildingLight, \
    }

static const struct SpriteTemplate sBuildingLightTemplates[] =
{
    [HOENN_SIGN] = BUILDING_LIGHT_TEMPLATE(HOENN_SIGN, sSignOam, sBuildingLightAnims),
    [KANTO_CENTER_SIGN] = BUILDING_LIGHT_TEMPLATE(KANTO_CENTER_SIGN, sSignOam, sBuildingLightAnims),
    [KANTO_MART_SIGN] = BUILDING_LIGHT_TEMPLATE(KANTO_MART_SIGN, sSignOam, sBuildingLightAnims),
    [FACILITY_TILE] = BUILDING_LIGHT_TEMPLATE(FACILITY_TILE, sKantoDoorOam, gDummySpriteAnimTable),
    [HOENN_DOOR] = BUILDING_LIGHT_TEMPLATE(HOENN_DOOR, sHoennDoorOam, gDummySpriteAnimTable),
    [KANTO_DOOR] = BUILDING_LIGHT_TEMPLATE(KANTO_DOOR, sKantoDoorOam, gDummySpriteAnimTable),
    [FACILITY_DOOR] = BUILDING_LIGHT_TEMPLATE(FACILITY_DOOR, sHoennDoorOam, gDummySpriteAnimTable),
};

#undef BUILDING_LIGHT_TEMPLATE

static void SpawnBuildingLight(s16 x, s16 y, s16 cameraX, s16 cameraY, enum BuildingLight light, u16 firstFrame)
{
    static const struct SpritePalette palette = {sBuildingLightPalette, BUILDING_LIGHT_PALETTE};
    u8 i, spriteId, paletteNum;
    s16 spriteX, spriteY;
    s16 xOffset = light >= FACILITY_TILE ? 8 : 16;
    s16 yOffset = (light == HOENN_DOOR || light == FACILITY_DOOR) ? 0 : xOffset;

    if (!IsNearCamera(x, y))
        return;
    for (i = 0; i < MAX_SPRITES; i++)
    {
        struct Sprite *sprite = &gSprites[i];
        if (sprite->inUse && sprite->callback == UpdateBuildingLight
         && sprite->sBuildingLightMapLayout == gMapHeader.mapLayoutId
         && sprite->sBuildingLightType == light
         && sprite->sBuildingLightX == x && sprite->sBuildingLightY == y)
            return;
    }

    paletteNum = LoadSpritePalette(&palette);
    if (paletteNum == 0xFF)
        return;
    GetMapCoordsFromSpritePos(x + cameraX, y + cameraY, &spriteX, &spriteY);
    spriteId = CreateSprite(&sBuildingLightTemplates[light], spriteX + xOffset, spriteY + yOffset, 0xFF);
    if (spriteId == MAX_SPRITES)
    {
        FieldEffectFreePaletteIfUnused(paletteNum);
        return;
    }

    gSprites[spriteId].sBuildingLightX = x;
    gSprites[spriteId].sBuildingLightY = y;
    gSprites[spriteId].sBuildingLightMapLayout = gMapHeader.mapLayoutId;
    gSprites[spriteId].sBuildingLightType = light;
    gSprites[spriteId].sBuildingLightFrame = -1;
    gSprites[spriteId].sBuildingLightFirstFrame = firstFrame;
    gSprites[spriteId].coordOffsetEnabled = TRUE;
    UpdateBuildingLight(&gSprites[spriteId]);
}

static const u8 *GetSecondaryFacilityLights(const struct Tileset *tileset)
{
    if (tileset == &gTileset_Dewford)
        return sDewfordFacilityLights;
    if (tileset == &gTileset_Rustboro)
        return sRustboroFacilityLights;
    if (tileset == &gTileset_Lavaridge)
        return sLavaridgeFacilityLights;
    if (tileset == &gTileset_SaffronCity)
        return sSaffronFacilityLights;
    if (tileset == &gTileset_BattleFrontierOutsideEast)
        return sFrontierEastFacilityLights;
    if (tileset == &gTileset_BattleFrontierOutsideWest)
        return sFrontierWestFacilityLights;
    return NULL;
}

static void TrySpawnFacilityTileLights(s16 cameraX, s16 cameraY)
{
    const struct MapLayout *layout = gMapHeader.mapLayout;
    const u8 *primary = layout->isFrlg ? sKantoFacilityLights : sHoennFacilityLights;
    const u8 *secondary = GetSecondaryFacilityLights(layout->secondaryTileset);
    u32 primaryCount = GetNumMetatilesInPrimary(layout);
    s16 left = max(MAP_OFFSET, gSaveBlock1Ptr->pos.x - 1);
    s16 right = min(layout->width + MAP_OFFSET - 1, gSaveBlock1Ptr->pos.x + MAP_OFFSET_W);
    s16 top = max(MAP_OFFSET, gSaveBlock1Ptr->pos.y - 1);
    s16 bottom = min(layout->height + MAP_OFFSET - 1, gSaveBlock1Ptr->pos.y + MAP_OFFSET_H);
    s16 x, y;

    for (y = top; y <= bottom; y++)
    {
        for (x = left; x <= right; x++)
        {
            u32 metatile = MapGridGetMetatileIdAt(x, y);
            u8 frame = 0;
            if (metatile < primaryCount)
                frame = primary[metatile];
            else if (secondary != NULL)
                frame = secondary[metatile - primaryCount];

            if (frame != 0)
                SpawnBuildingLight(x, y, cameraX, cameraY, FACILITY_TILE, frame - 1);
        }
    }
}

static enum FacilityDoor GetFacilityDoor(const struct MapLayout *layout, u16 door, s16 x, s16 y)
{
    if (layout->isFrlg && door == METATILE_GeneralFrlg_SlidingDoubleDoor
     && MapGridGetMetatileIdAt(x, y - 1) == 0x153)
        return FACILITY_DOOR_KANTO_GYM;
    if (!layout->isFrlg && door == METATILE_General_Door_Gym)
        return FACILITY_DOOR_GYM;

    if (layout->secondaryTileset == &gTileset_BattleFrontierOutsideWest
     || layout->secondaryTileset == &gTileset_BattleFrontierOutsideEast)
    {
        switch (door)
        {
        case METATILE_BattleFrontierOutsideWest_Door:
            return FACILITY_DOOR_FRONTIER;
        case METATILE_BattleFrontierOutsideWest_Door_Sliding:
            return FACILITY_DOOR_FRONTIER_SLIDING;
        case METATILE_BattleFrontierOutsideWest_Door_BattleDome:
            return FACILITY_DOOR_DOME;
        case METATILE_BattleFrontierOutsideWest_Door_BattleFactory:
            return FACILITY_DOOR_FACTORY;
        case METATILE_BattleFrontierOutsideEast_Door_BattleTower:
            return FACILITY_DOOR_TOWER;
        case METATILE_BattleFrontierOutsideEast_Door_BattleArena:
            return FACILITY_DOOR_ARENA;
        }
    }

    return FACILITY_DOOR_NONE;
}

void TrySpawnBuildingLights(s16 cameraX, s16 cameraY)
{
    const struct MapEvents *events = gMapHeader.events;
    const struct Tileset *primary = gMapHeader.mapLayout->primaryTileset;
    u32 i;

    if (events == NULL || !MapHasNaturalLight(gMapHeader.mapType)
     || (primary != &gTileset_General && primary != &gTileset_General_Frlg))
        return;

    // The standard buildings share a roof layout. Kanto's doors also appear on houses,
    // so identify those shops and centers by the roof above the entrance.
    for (i = 0; i < events->warpCount; i++)
    {
        s16 x = events->warps[i].x + MAP_OFFSET;
        s16 y = events->warps[i].y + MAP_OFFSET;
        u16 door = MapGridGetMetatileIdAt(x, y);
        enum FacilityDoor facility = GetFacilityDoor(gMapHeader.mapLayout, door, x, y);

        if (facility != FACILITY_DOOR_NONE)
        {
            SpawnBuildingLight(x, y, cameraX, cameraY, FACILITY_DOOR, facility * 4);
        }
        else if (primary == &gTileset_General
              && (door == METATILE_General_Door_PokeMart || door == METATILE_General_Door_PokeCenter))
        {
            SpawnBuildingLight(x, y - 2, cameraX, cameraY, HOENN_SIGN, 0);
            SpawnBuildingLight(x, y, cameraX, cameraY, HOENN_DOOR, 0);
        }
        else if (primary == &gTileset_General_Frlg && door == METATILE_GeneralFrlg_SlidingSingleDoor)
        {
            u16 roof = MapGridGetMetatileIdAt(x, y - 1);
            if (roof != 0x3A && roof != 0x5A)
                continue;
            SpawnBuildingLight(x - 1, y - 2, cameraX, cameraY,
                               roof == 0x5A ? KANTO_CENTER_SIGN : KANTO_MART_SIGN, 0);
            SpawnBuildingLight(x, y, cameraX, cameraY, KANTO_DOOR, 0);
        }
    }

    TrySpawnFacilityTileLights(cameraX, cameraY);
}
