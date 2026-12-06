#ifndef GUARD_REGIONS_H
#define GUARD_REGIONS_H

#include "global.h"
#include "constants/regions.h"

enum KantoSubRegion GetKantoSubregion(u32 mapSecId);

static inline enum Region GetRegionForSectionId(u32 sectionId)
{
    if ((sectionId >= KANTO_MAPSEC_START && sectionId < MAPSEC_SPECIAL_AREA)
     || sectionId == MAPSEC_MT_SILVER)
        return REGION_KANTO;
    return REGION_HOENN;
}

static inline enum Region GetCurrentRegion(void)
{
    return GetRegionForSectionId(gMapHeader.regionMapSectionId);
}

static inline bool32 IsKantoField(void)
{
#if INCLUDE_KANTO
    return GetCurrentRegion() == REGION_KANTO;
#else
    return IS_FRLG;
#endif
}

#endif // GUARD_REGIONS_H
