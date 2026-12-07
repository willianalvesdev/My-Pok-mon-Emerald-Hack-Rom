#ifndef GUARD_EGG_HATCH_H
#define GUARD_EGG_HATCH_H

struct ScriptContext;
struct Pokemon;

void ScriptHatchMon(void);
void Script_GiveManaphyQuestEgg(struct ScriptContext *ctx);
bool32 IsManaphyQuestEgg(struct Pokemon *mon);
void TryReactManaphyEggToSurf(void);
void EggHatch(void);
u16 CountPartyAliveNonEggMons(void);

#endif // GUARD_EGG_HATCH_H
