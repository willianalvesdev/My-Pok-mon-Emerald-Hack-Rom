#ifndef GUARD_FIELD_DOOR_H
#define GUARD_FIELD_DOOR_H

#define DOOR_TILE_START_SIZE1 (NUM_TILES_TOTAL - 8)
#define DOOR_TILE_START_SIZE2 (NUM_TILES_TOTAL - 16)

void FieldSetDoorOpened(u32 x, u32 y);
void FieldSetDoorClosed(u32 x, u32 y);
s8 FieldAnimateDoorClose(u32 x, u32 y);
s8 FieldAnimateDoorOpen(u32 x, u32 y);
bool8 FieldIsDoorAnimationRunning(void);
u8 FieldGetDoorAnimationFrame(s32 x, s32 y);
u32 GetDoorSoundEffect(u32 x, u32 y);

#endif //GUARD_FIELD_DOOR_H
