#include "global.h"
#include "event_object_movement.h"
#include "field_building_lights.h"
#include "field_camera.h"
#include "field_effect.h"
#include "fieldmap.h"
#include "overworld.h"
#include "palette.h"
#include "sprite.h"
#include "tilesets.h"
#include "constants/rtc.h"

#define BUILDING_LIGHT_PALETTE (BLEND_IMMUNE_FLAG | 0xD0)

enum BuildingLight
{
    HOENN_SIGN,
    KANTO_CENTER_SIGN,
    KANTO_MART_SIGN,
    HOENN_DOOR,
    KANTO_DOOR,
};

static const u16 sBuildingLightPalette[] = INCGFX_U16("graphics/field_effects/building_light.pal", ".gbapal");
static const u32 sHoennSign[] = INCGFX_U32("graphics/field_effects/building_light_hoenn_sign.png", ".4bpp");
static const u32 sKantoCenterSign[] = INCGFX_U32("graphics/field_effects/building_light_kanto_center_sign.png", ".4bpp");
static const u32 sKantoMartSign[] = INCGFX_U32("graphics/field_effects/building_light_kanto_mart_sign.png", ".4bpp");
static const u32 sHoennDoor[] = INCGFX_U32("graphics/field_effects/building_light_hoenn_door.png", ".4bpp");
static const u32 sKantoDoor[] = INCGFX_U32("graphics/field_effects/building_light_kanto_door.png", ".4bpp");

static const struct SpriteFrameImage sBuildingLightImages[] =
{
    [HOENN_SIGN] = obj_frame_tiles(sHoennSign),
    [KANTO_CENTER_SIGN] = obj_frame_tiles(sKantoCenterSign),
    [KANTO_MART_SIGN] = obj_frame_tiles(sKantoMartSign),
    [HOENN_DOOR] = obj_frame_tiles(sHoennDoor),
    [KANTO_DOOR] = obj_frame_tiles(sKantoDoor),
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

static const struct OamData sDoorOam =
{
    .shape = SPRITE_SHAPE(16x16),
    .size = SPRITE_SIZE(16x16),
    .priority = 2,
};

#define sBuildingLightX         data[0]
#define sBuildingLightY         data[1]
#define sBuildingLightMapLayout data[2]
#define sBuildingLightType      data[3]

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

    sprite->invisible = gTimeOfDay != TIME_NIGHT
        || (sprite->sBuildingLightType >= HOENN_DOOR
         && MapMetatileUsesAnimatedDoorTiles(sprite->sBuildingLightX, sprite->sBuildingLightY));
}

#define BUILDING_LIGHT_TEMPLATE(light, oamData) \
    { \
        .tileTag = TAG_NONE, \
        .paletteTag = BUILDING_LIGHT_PALETTE, \
        .oam = &(oamData), \
        .anims = sBuildingLightAnims, \
        .images = &sBuildingLightImages[(light)], \
        .affineAnims = gDummySpriteAffineAnimTable, \
        .callback = UpdateBuildingLight, \
    }

static const struct SpriteTemplate sBuildingLightTemplates[] =
{
    [HOENN_SIGN] = BUILDING_LIGHT_TEMPLATE(HOENN_SIGN, sSignOam),
    [KANTO_CENTER_SIGN] = BUILDING_LIGHT_TEMPLATE(KANTO_CENTER_SIGN, sSignOam),
    [KANTO_MART_SIGN] = BUILDING_LIGHT_TEMPLATE(KANTO_MART_SIGN, sSignOam),
    [HOENN_DOOR] = BUILDING_LIGHT_TEMPLATE(HOENN_DOOR, sDoorOam),
    [KANTO_DOOR] = BUILDING_LIGHT_TEMPLATE(KANTO_DOOR, sDoorOam),
};

#undef BUILDING_LIGHT_TEMPLATE

static void SpawnBuildingLight(s16 x, s16 y, s16 cameraX, s16 cameraY, enum BuildingLight light)
{
    static const struct SpritePalette palette = {sBuildingLightPalette, BUILDING_LIGHT_PALETTE};
    u8 i, spriteId, paletteNum;
    s16 spriteX, spriteY;
    s16 halfSize = light >= HOENN_DOOR ? 8 : 16;

    if (!IsNearCamera(x, y))
        return;
    for (i = 0; i < MAX_SPRITES; i++)
    {
        struct Sprite *sprite = &gSprites[i];
        if (sprite->inUse && sprite->callback == UpdateBuildingLight
         && sprite->sBuildingLightMapLayout == gMapHeader.mapLayoutId
         && sprite->sBuildingLightX == x && sprite->sBuildingLightY == y)
            return;
    }

    paletteNum = LoadSpritePalette(&palette);
    if (paletteNum == 0xFF)
        return;
    GetMapCoordsFromSpritePos(x + cameraX, y + cameraY, &spriteX, &spriteY);
    spriteId = CreateSprite(&sBuildingLightTemplates[light], spriteX + halfSize, spriteY + halfSize, 0xFF);
    if (spriteId == MAX_SPRITES)
    {
        FieldEffectFreePaletteIfUnused(paletteNum);
        return;
    }

    gSprites[spriteId].sBuildingLightX = x;
    gSprites[spriteId].sBuildingLightY = y;
    gSprites[spriteId].sBuildingLightMapLayout = gMapHeader.mapLayoutId;
    gSprites[spriteId].sBuildingLightType = light;
    gSprites[spriteId].coordOffsetEnabled = TRUE;
    UpdateBuildingLight(&gSprites[spriteId]);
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

        if (primary == &gTileset_General && (door == 0x41 || door == 0x61))
        {
            SpawnBuildingLight(x, y - 2, cameraX, cameraY, HOENN_SIGN);
            SpawnBuildingLight(x, y, cameraX, cameraY, HOENN_DOOR);
        }
        else if (primary == &gTileset_General_Frlg && door == 0x62)
        {
            u16 roof = MapGridGetMetatileIdAt(x, y - 1);
            if (roof != 0x3A && roof != 0x5A)
                continue;
            SpawnBuildingLight(x - 1, y - 2, cameraX, cameraY,
                               roof == 0x5A ? KANTO_CENTER_SIGN : KANTO_MART_SIGN);
            SpawnBuildingLight(x, y, cameraX, cameraY, KANTO_DOOR);
        }
    }
}
