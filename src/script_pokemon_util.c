#include "global.h"
#include "battle.h"
#include "battle_gfx_sfx_util.h"
#include "berry.h"
#include "caps.h"
#include "data.h"
#include "daycare.h"
#include "decompress.h"
#include "event_data.h"
#include "event_object_movement.h"
#include "international_string_util.h"
#include "item.h"
#include "link.h"
#include "link_rfu.h"
#include "main.h"
#include "menu.h"
#include "money.h"
#include "overworld.h"
#include "ow_abilities.h"
#include "palette.h"
#include "party_menu.h"
#include "pokedex.h"
#include "pokemon.h"
#include "pokemon_storage_system.h"
#include "random.h"
#include "random_mon_generation.h"
#include "script.h"
#include "sprite.h"
#include "string_util.h"
#include "tv.h"
#include "wild_encounter.h"
#include "constants/abilities.h"
#include "constants/items.h"
#include "constants/battle_frontier.h"
#include "constants/field_specials.h"
#include "constants/flags.h"

static void CB2_ReturnFromChooseHalfParty(void);
static void CB2_ReturnFromChooseBattleFrontierParty(void);
static void HealPlayerBoxes(void);

void HealPlayerParty(void)
{
    u32 i;
    for (i = 0; i < gPartiesCount[B_TRAINER_PLAYER]; i++)
        HealPokemon(&gParties[B_TRAINER_PLAYER][i]);
    if (OW_PC_HEAL >= GEN_8)
        HealPlayerBoxes();

    // Recharge Tera Orb, if possible.
    if (B_TERASTALLIZATION_ENABLED && !IsTeraOrbCharged() && CheckBagHasItem(ITEM_TERA_ORB, 1))
        FlagSet(B_FLAG_TERA_ORB_CHARGED);
}

static void HealPlayerBoxes(void)
{
    int boxId, boxPosition;
    struct BoxPokemon *boxMon;

    for (boxId = 0; boxId < TOTAL_BOXES_COUNT; boxId++)
    {
        for (boxPosition = 0; boxPosition < IN_BOX_COUNT; boxPosition++)
        {
            boxMon = &gPokemonStoragePtr->boxes[boxId][boxPosition];
            if (GetBoxMonData(boxMon, MON_DATA_SANITY_HAS_SPECIES))
                HealBoxPokemon(boxMon);
        }
    }
}

u8 ScriptGiveEgg(enum Species species)
{
    struct Pokemon mon;
    u8 isEgg;

    CreateEgg(&mon, species, TRUE);
    isEgg = TRUE;
    SetMonData(&mon, MON_DATA_IS_EGG, &isEgg);

    return GiveCapturedMonToPlayer(&mon);
}

// TODO verify that this is really always the same output as the script special variant
u8 HasEnoughMonsForDoubleBattle2(void)
{
    return GetMonsStateToDoubles() == PLAYER_HAS_TWO_USABLE_MONS; 
}

void HasEnoughMonsForDoubleBattle(void)
{
    switch (GetMonsStateToDoubles())
    {
    case PLAYER_HAS_TWO_USABLE_MONS:
        gSpecialVar_Result = PLAYER_HAS_TWO_USABLE_MONS;
        break;
    case PLAYER_HAS_ONE_MON:
        gSpecialVar_Result = PLAYER_HAS_ONE_MON;
        break;
    case PLAYER_HAS_ONE_USABLE_MON:
        gSpecialVar_Result = PLAYER_HAS_ONE_USABLE_MON;
        break;
    }
}

static bool32 CheckPartyMonHasHeldItem(enum Item item)
{
    int i;

    for (i = 0; i < PARTY_SIZE; i++)
    {
        enum Species species = GetMonData(&gParties[B_TRAINER_PLAYER][i], MON_DATA_SPECIES_OR_EGG);
        if (species != SPECIES_NONE && species != SPECIES_EGG && GetMonData(&gParties[B_TRAINER_PLAYER][i], MON_DATA_HELD_ITEM) == item)
            return TRUE;
    }
    return FALSE;
}

bool8 DoesPartyHaveEnigmaBerry(void)
{
    bool8 hasItem = CheckPartyMonHasHeldItem(ITEM_ENIGMA_BERRY_E_READER);
    if (hasItem == TRUE)
        GetBerryNameByBerryType(BERRY_ID_ENGIMA_E_READER, gStringVar1);

    return hasItem;
}

void CreateScriptedWildMon(enum Species species, u8 level, enum Item item)
{
    u8 heldItem[2];

    ZeroEnemyPartyMons();
    u32 personality = GetMonPersonality(species,
        GetSynchronizedGender(STATIC_WILDMON_ORIGIN, species),
        GetSynchronizedNature(STATIC_WILDMON_ORIGIN, species),
        RANDOM_UNOWN_LETTER);
    CreateMonWithIVs(&gParties[B_TRAINER_OPPONENT_A][0], species, level, personality, OTID_STRUCT_PLAYER_ID, USE_RANDOM_IVS);
    GiveMonInitialMoveset(&gParties[B_TRAINER_OPPONENT_A][0]);
    if (item)
    {
        heldItem[0] = item;
        heldItem[1] = item >> 8;
        SetMonData(&gParties[B_TRAINER_OPPONENT_A][0], MON_DATA_HELD_ITEM, heldItem);
    }
}
void CreateScriptedDoubleWildMon(enum Species species1, u8 level1, enum Item item1, enum Species species2, u8 level2, enum Item item2)
{
    u8 heldItem1[2];
    u8 heldItem2[2];

    ZeroEnemyPartyMons();
    u32 personality = GetMonPersonality(species1,
        GetSynchronizedGender(STATIC_WILDMON_ORIGIN, species1),
        GetSynchronizedNature(STATIC_WILDMON_ORIGIN, species1),
        RANDOM_UNOWN_LETTER);
    CreateMonWithIVs(&gParties[B_TRAINER_OPPONENT_A][0], species1, level1, personality, OTID_STRUCT_PLAYER_ID, USE_RANDOM_IVS);
    GiveMonInitialMoveset(&gParties[B_TRAINER_OPPONENT_A][0]);
    if (item1)
    {
        heldItem1[0] = item1;
        heldItem1[1] = item1 >> 8;
        SetMonData(&gParties[B_TRAINER_OPPONENT_A][0], MON_DATA_HELD_ITEM, heldItem1);
    }

    personality = GetMonPersonality(species2,
        GetSynchronizedGender(STATIC_WILDMON_ORIGIN, species2),
        GetSynchronizedNature(STATIC_WILDMON_ORIGIN, species2),
        RANDOM_UNOWN_LETTER);
    CreateMonWithIVs(&gParties[B_TRAINER_OPPONENT_A][1], species2, level2, personality, OTID_STRUCT_PLAYER_ID, USE_RANDOM_IVS);
    GiveMonInitialMoveset(&gParties[B_TRAINER_OPPONENT_A][1]);
    if (item2)
    {
        heldItem2[0] = item2;
        heldItem2[1] = item2 >> 8;
        SetMonData(&gParties[B_TRAINER_OPPONENT_A][1], MON_DATA_HELD_ITEM, heldItem2);
    }
}

void ScriptSetMonMoveSlot(u8 monIndex, enum Move move, u8 slot)
{
// Allows monIndex to go out of bounds of gParties[B_TRAINER_PLAYER]. Doesn't occur in vanilla
#ifdef BUGFIX
    if (monIndex >= PARTY_SIZE)
#else
    if (monIndex > PARTY_SIZE)
#endif
        monIndex = gPartiesCount[B_TRAINER_PLAYER] - 1;

    SetMonMoveSlot(&gParties[B_TRAINER_PLAYER][monIndex], move, slot);
}

// Note: When control returns to the event script, gSpecialVar_Result will be
// TRUE if the party selection was successful.
void ChooseHalfPartyForBattle(void)
{
    gMain.savedCallback = CB2_ReturnFromChooseHalfParty;
    VarSet(VAR_FRONTIER_FACILITY, FACILITY_MULTI_OR_EREADER);
    InitChooseHalfPartyForBattle(0);
}

static void CB2_ReturnFromChooseHalfParty(void)
{
    switch (gSelectedOrderFromParty[0])
    {
    case 0:
        gSpecialVar_Result = FALSE;
        break;
    default:
        gSpecialVar_Result = TRUE;
        break;
    }

    SetMainCallback2(CB2_ReturnToFieldContinueScriptPlayMapMusic);
}

void ChoosePartyForBattleFrontier(void)
{
    gMain.savedCallback = CB2_ReturnFromChooseBattleFrontierParty;
    InitChooseHalfPartyForBattle(gSpecialVar_0x8004 + 1);
}

static void CB2_ReturnFromChooseBattleFrontierParty(void)
{
    switch (gSelectedOrderFromParty[0])
    {
    case 0:
        gSpecialVar_Result = FALSE;
        break;
    default:
        gSpecialVar_Result = TRUE;
        break;
    }

    SetMainCallback2(CB2_ReturnToFieldContinueScriptPlayMapMusic);
}

void ReducePlayerPartyToSelectedMons(void)
{
    struct Pokemon party[MAX_FRONTIER_PARTY_SIZE];
    int i;

    CpuFill32(0, party, sizeof party);

    // copy the selected Pokémon according to the order.
    for (i = 0; i < MAX_FRONTIER_PARTY_SIZE; i++)
        if (gSelectedOrderFromParty[i]) // as long as the order keeps going (did the player select 1 mon? 2? 3?), do not stop
            party[i] = gParties[B_TRAINER_PLAYER][gSelectedOrderFromParty[i] - 1]; // index is 0 based, not literal

    CpuFill32(0, gParties[B_TRAINER_PLAYER], sizeof gParties[B_TRAINER_PLAYER]);

    // overwrite the first 4 with the order copied to.
    for (i = 0; i < MAX_FRONTIER_PARTY_SIZE; i++)
        gParties[B_TRAINER_PLAYER][i] = party[i];

    CalculatePlayerPartyCount();
}

void CanHyperTrain(struct ScriptContext *ctx)
{
    u32 stat = ScriptReadByte(ctx);
    u32 partyIndex = VarGet(ScriptReadHalfword(ctx));

    Script_RequestEffects(SCREFF_V1);

    assertf(stat < NUM_STATS, "invalid stat: %d", stat)
    {
        gSpecialVar_Result = FALSE;
        return;
    }

    CalculatePlayerPartyCount();
    assertf(partyIndex < gPartiesCount[B_TRAINER_PLAYER], "invalid party index: %d", partyIndex)
    {
        gSpecialVar_Result = FALSE;
        return;
    }

    gSpecialVar_Result = GetMonData(&gParties[B_TRAINER_PLAYER][partyIndex], MON_DATA_HP_IV + stat) < MAX_PER_STAT_IVS;
}

void HyperTrain(struct ScriptContext *ctx)
{
    u32 stat = ScriptReadByte(ctx);
    u32 partyIndex = VarGet(ScriptReadHalfword(ctx));

    Script_RequestEffects(SCREFF_V1 | SCREFF_SAVE);

    assertf(stat < NUM_STATS, "invalid stat: %d", stat)
    {
        return;
    }

    CalculatePlayerPartyCount();
    assertf(partyIndex < gPartiesCount[B_TRAINER_PLAYER], "invalid party index: %d", partyIndex)
    {
        return;
    }

    struct Pokemon *mon = &gParties[B_TRAINER_PLAYER][partyIndex];
    if (GetMonData(mon, MON_DATA_HP_IV + stat) < MAX_PER_STAT_IVS)
    {
        const u8 iv = MAX_PER_STAT_IVS;
        const u8 trained = TRUE;
        SetMonData(mon, MON_DATA_HP_IV + stat, &iv);
        SetMonData(mon, MON_DATA_HYPER_TRAINED_HP + stat, &trained);
        CalculateMonStats(mon);
    }
}

void HasGigantamaxFactor(struct ScriptContext *ctx)
{
    u32 partyIndex = VarGet(ScriptReadHalfword(ctx));

    Script_RequestEffects(SCREFF_V1);

    if (partyIndex < PARTY_SIZE)
        gSpecialVar_Result = GetMonData(&gParties[B_TRAINER_PLAYER][partyIndex], MON_DATA_GIGANTAMAX_FACTOR);
    else
        gSpecialVar_Result = FALSE;
}

void ToggleGigantamaxFactor(struct ScriptContext *ctx)
{
    u32 partyIndex = VarGet(ScriptReadHalfword(ctx));

    Script_RequestEffects(SCREFF_V1 | SCREFF_SAVE);

    gSpecialVar_Result = FALSE;

    if (partyIndex < PARTY_SIZE)
    {
        bool32 gigantamaxFactor;

        if (gSpeciesInfo[SanitizeSpeciesId(GetMonData(&gParties[B_TRAINER_PLAYER][partyIndex], MON_DATA_SPECIES))].isMythical)
            return;

        gigantamaxFactor = GetMonData(&gParties[B_TRAINER_PLAYER][partyIndex], MON_DATA_GIGANTAMAX_FACTOR);
        gigantamaxFactor = !gigantamaxFactor;
        SetMonData(&gParties[B_TRAINER_PLAYER][partyIndex], MON_DATA_GIGANTAMAX_FACTOR, &gigantamaxFactor);
        gSpecialVar_Result = TRUE;
    }
}

void CheckTeraType(struct ScriptContext *ctx)
{
    u32 partyIndex = VarGet(ScriptReadHalfword(ctx));

    Script_RequestEffects(SCREFF_V1);

    gSpecialVar_Result = TYPE_NONE;

    if (partyIndex < PARTY_SIZE)
        gSpecialVar_Result = GetMonData(&gParties[B_TRAINER_PLAYER][partyIndex], MON_DATA_TERA_TYPE);
}

void SetTeraType(struct ScriptContext *ctx)
{
    enum Type type = ScriptReadByte(ctx);
    u32 partyIndex = VarGet(ScriptReadHalfword(ctx));

    Script_RequestEffects(SCREFF_V1 | SCREFF_SAVE);

    if (type < NUMBER_OF_MON_TYPES && partyIndex < PARTY_SIZE)
        SetMonData(&gParties[B_TRAINER_PLAYER][partyIndex], MON_DATA_TERA_TYPE, &type);
}

/* Creates a Pokemon via script
 * if side/slot are assigned, it will create the mon at the assigned party location
 * if slot == PARTY_SIZE, it will give the mon to first available party or storage slot
 */
u32 ScriptGiveMonParameterized(u8 side, u8 slot, struct PokemonTemplate *monTemplate)
{
    struct Pokemon mon;

    CreateMonFromTemplate(&mon, monTemplate);

    if (side == B_SIDE_PLAYER)
        return GiveScriptedMonToPlayer(&mon, slot);

    assertf(slot < PARTY_SIZE, "invalid slot: %d", slot)
    {
        return MON_CANT_GIVE;
    }
    CopyMon(&gParties[B_TRAINER_OPPONENT_A][slot], &mon, sizeof(struct Pokemon));
    return MON_GIVEN_TO_PARTY;
}

u32 ScriptGiveMon(enum Species species, u8 level, enum Item item)
{
    struct Pokemon mon;
    u8 heldItem[2];

    CreateRandomMon(&mon, species, level);
    if (item)
    {
        heldItem[0] = item;
        heldItem[1] = item >> 8;
        SetMonData(&mon, MON_DATA_HELD_ITEM, heldItem);
    }

    return GiveScriptedMonToPlayer(&mon, PARTY_SIZE);
}

static const enum Species sContestPikachuRewards[CONTEST_CATEGORIES_COUNT] =
{
    [CONTEST_CATEGORY_COOL] = SPECIES_PIKACHU_ROCK_STAR,
    [CONTEST_CATEGORY_BEAUTY] = SPECIES_PIKACHU_BELLE,
    [CONTEST_CATEGORY_CUTE] = SPECIES_PIKACHU_POP_STAR,
    [CONTEST_CATEGORY_SMART] = SPECIES_PIKACHU_PHD,
    [CONTEST_CATEGORY_TOUGH] = SPECIES_PIKACHU_LIBRE,
};

// The lower bits track wins. The upper bits track which prizes were delivered.
STATIC_ASSERT(2 * CONTEST_CATEGORIES_COUNT <= 16, ContestRewardsFitSaveVar);

void Script_EarnContestPikachu(struct ScriptContext *ctx)
{
    Script_RequestEffects(SCREFF_V1 | SCREFF_SAVE);
    u32 category = VarGet(VAR_CONTEST_CATEGORY);
    if (category < ARRAY_COUNT(sContestPikachuRewards))
        VarSet(VAR_CONTEST_PIKACHU_REWARDS, VarGet(VAR_CONTEST_PIKACHU_REWARDS) | (1 << category));
}

void Script_ClaimContestPikachu(struct ScriptContext *ctx)
{
    Script_RequestEffects(SCREFF_V1 | SCREFF_SAVE);
    u16 rewards = VarGet(VAR_CONTEST_PIKACHU_REWARDS);
    gSpecialVar_Result = MON_CANT_GIVE + 1;

    for (u32 category = 0; category < ARRAY_COUNT(sContestPikachuRewards); category++)
    {
        u16 earned = 1 << category;
        u16 claimed = earned << CONTEST_CATEGORIES_COUNT;
        if (!(rewards & earned) || (rewards & claimed))
            continue;

        gSpecialVar_Result = ScriptGiveMon(sContestPikachuRewards[category], 20, ITEM_NONE);
        if (gSpecialVar_Result != MON_CANT_GIVE)
            VarSet(VAR_CONTEST_PIKACHU_REWARDS, rewards | claimed);
        return;
    }
}

#define PARSE_FLAG(n, default_) (flags & (1 << (n))) ? VarGet(ScriptReadHalfword(ctx)) : (default_)

/* Give or create a mon to either player or opponent
 */

void ScrCmd_createmon(struct ScriptContext *ctx)
{
    u32 i;
    u8 side                   = ScriptReadByte(ctx);
    u8 slot                   = ScriptReadByte(ctx);

    struct PokemonTemplate monTemplate = {0};
    monTemplate.species      = VarGet(ScriptReadHalfword(ctx));
    monTemplate.level        = VarGet(ScriptReadHalfword(ctx));

    u32 flags                 = ScriptReadWord(ctx);
    monTemplate.heldItem     = PARSE_FLAG(0, ITEM_NONE);
    if (flags & (1 << 1))
    {
        monTemplate.ball = VarGet(ScriptReadHalfword(ctx));
        monTemplate.doNotUseDefaultBall = TRUE;
    }
    monTemplate.nature       = PARSE_FLAG(2, NATURE_RANDOM);
    if (flags & (1 << 3))
    {
        monTemplate.abilityNum = VarGet(ScriptReadHalfword(ctx));
        monTemplate.doNotUseDefaultAbility = TRUE;
    }
    monTemplate.gender       = PARSE_FLAG(4, MON_GENDER_RANDOM);

    for (i = 0; i < NUM_STATS; i++)
        monTemplate.evs[i]   = PARSE_FLAG(5 + i, 0);

    for (i = 0; i < NUM_STATS; i++)
        monTemplate.ivs[i]   = PARSE_FLAG(11 + i, USE_RANDOM_IVS);

    for (i = 0; i < MAX_MON_MOVES; i++)
        monTemplate.moves[i] = PARSE_FLAG(17 + i, MOVE_DEFAULT);

    if (flags & (1 << 21))
    {
        monTemplate.isShiny = VarGet(ScriptReadHalfword(ctx));
        monTemplate.doNotUseDefaultShinyness = TRUE;
    }

    monTemplate.gmaxFactor   = PARSE_FLAG(22, FALSE);
    if (flags & (1 << 23))
    {
        monTemplate.teraType = VarGet(ScriptReadHalfword(ctx));
        monTemplate.doNotUseDefaultTeraType = TRUE;
    }
    monTemplate.dmaxLevel    = PARSE_FLAG(24, 0);
    monTemplate.isEgg        = PARSE_FLAG(25, FALSE);
    if (side == B_SIDE_PLAYER)
    {
        Script_RequestEffects(SCREFF_V1 | SCREFF_SAVE);
        monTemplate.origin = GIFTMON_ORIGIN;
    }
    else
    {
        Script_RequestEffects(SCREFF_V1);
        monTemplate.origin = STATIC_WILDMON_ORIGIN;
    }

    monTemplate.ignoreTotalEvCheck = flags >> 26;

    gSpecialVar_Result = ScriptGiveMonParameterized(side, slot, &monTemplate);
}

#undef PARSE_FLAG

void Script_GetChosenMonOffensiveEVs(void)
{
    ConvertIntToDecimalStringN(gStringVar1, GetMonData(&gParties[B_TRAINER_PLAYER][gSpecialVar_0x8004], MON_DATA_ATK_EV), STR_CONV_MODE_LEFT_ALIGN, 3);
    ConvertIntToDecimalStringN(gStringVar2, GetMonData(&gParties[B_TRAINER_PLAYER][gSpecialVar_0x8004], MON_DATA_SPATK_EV), STR_CONV_MODE_LEFT_ALIGN, 3);
    ConvertIntToDecimalStringN(gStringVar3, GetMonData(&gParties[B_TRAINER_PLAYER][gSpecialVar_0x8004], MON_DATA_SPEED_EV), STR_CONV_MODE_LEFT_ALIGN, 3);
}

bool32 Script_ResetChosenMonEVs(void)
{
    u16 slot = gSpecialVar_0x8004;
    if (slot >= PARTY_SIZE || slot >= gPlayerPartyCount)
        return FALSE;

    struct Pokemon *mon = &gPlayerParty[slot];
    enum Species species = GetMonData(mon, MON_DATA_SPECIES_OR_EGG);
    if (species == SPECIES_NONE || species == SPECIES_EGG)
        return FALSE;

    u8 zero = 0;
    for (u32 stat = 0; stat < NUM_STATS; stat++)
        SetMonData(mon, MON_DATA_HP_EV + stat, &zero);
    CalculateMonStats(mon);
    return TRUE;
}

static enum MonDonationResult CheckPartyMonRemoval(u32 slot, enum Species requestedSpecies, bool32 shinyOnly)
{
    u32 partyCount = gPartiesCount[B_TRAINER_PLAYER];
    struct Pokemon *party = gParties[B_TRAINER_PLAYER];
    if (slot >= PARTY_SIZE || slot >= partyCount)
        return MON_DONATION_INVALID;

    struct Pokemon *mon = &party[slot];
    enum Species species = GetMonData(mon, MON_DATA_SPECIES_OR_EGG);
    if (species == SPECIES_NONE || species == SPECIES_EGG)
        return MON_DONATION_INVALID;
    if ((requestedSpecies != SPECIES_NONE && species != requestedSpecies) || (shinyOnly && !IsMonShiny(mon)))
        return MON_DONATION_INVALID;
    if (GetMonData(mon, MON_DATA_HELD_ITEM) != ITEM_NONE)
        return MON_DONATION_HAS_ITEM;

    for (u32 i = 0; i < partyCount; i++)
    {
        if (i != slot && GetMonData(&party[i], MON_DATA_HP) != 0)
        {
            species = GetMonData(&party[i], MON_DATA_SPECIES_OR_EGG);
            if (species != SPECIES_NONE && species != SPECIES_EGG)
                return MON_DONATION_OK;
        }
    }
    return MON_DONATION_NEEDS_PARTNER;
}

static void RemoveChosenPartyMon(u32 slot)
{
    ZeroMonData(&gParties[B_TRAINER_PLAYER][slot]);
    CompactPartySlots();
    CalculatePlayerPartyCount();
    UpdateFollowingPokemon();
}

static enum MonDonationResult TryDonatePartyMon(u32 slot, bool32 confirm, enum Species requestedSpecies, enum Item reward, u16 quantity)
{
    enum MonDonationResult result = CheckPartyMonRemoval(slot, requestedSpecies, requestedSpecies == SPECIES_NONE);
    if (result != MON_DONATION_OK)
        return result;

    if (reward != ITEM_NONE && !CheckBagHasSpace(reward, quantity))
        return MON_DONATION_BAG_FULL;
    if (!confirm)
        return MON_DONATION_OK;

    if (reward != ITEM_NONE && !AddBagItem(reward, quantity))
        return MON_DONATION_BAG_FULL;

    RemoveChosenPartyMon(slot);
    return MON_DONATION_OK;
}

static u32 GetPartyMonSalePrice(struct Pokemon *mon)
{
    enum Species species = SanitizeSpeciesId(GetMonData(mon, MON_DATA_SPECIES));
    const struct SpeciesInfo *info = &gSpeciesInfo[species];
    u32 basePrice = GetSpeciesBaseStatTotal(species) * 5;
    u32 level = GetMonData(mon, MON_DATA_LEVEL);
    u32 ivSum = 0;
    for (u32 stat = 0; stat < NUM_STATS; stat++)
        ivSum += GetMonData(mon, MON_DATA_HP_IV + stat);

    u32 specialMultiplier = 1;
    if (info->isMythical)
        specialMultiplier = 8;
    else if (info->isRestrictedLegendary || info->isSubLegendary)
        specialMultiplier = 5;

    u32 shinyMultiplier = 1;
    if (IsMonShiny(mon))
        shinyMultiplier = (specialMultiplier == 1) ? 4 : 3;

    // Express level, rarity, and IV multipliers as fractions and round only the final price.
    u32 denominator = 50 * 255 * 465;
    u64 numerator = (u64)basePrice * (25 + 2 * level) * (255 + 3 * (255 - info->catchRate))
                  * (372 + ivSum) * specialMultiplier * shinyMultiplier;
    return (numerator + denominator / 2) / denominator;
}

void Script_TrySellPartyMon(struct ScriptContext *ctx)
{
    Script_RequestEffects(SCREFF_V1 | SCREFF_SAVE | SCREFF_HARDWARE);

    u32 slot = gSpecialVar_0x8004;
    gSpecialVar_Result = CheckPartyMonRemoval(slot, SPECIES_NONE, FALSE);
    if (gSpecialVar_Result != MON_DONATION_OK)
        return;

    u32 price = GetPartyMonSalePrice(&gParties[B_TRAINER_PLAYER][slot]);
    if (!gSpecialVar_0x8005)
    {
        ConvertIntToDecimalStringN(gStringVar2, price, STR_CONV_MODE_LEFT_ALIGN, CountDigits(price));
        return;
    }

    u32 *money = &gSaveBlock1Ptr->money;
    u32 cashRoom = MAX_MONEY - min(GetMoney(money), MAX_MONEY);
    u32 cash = price;
    u16 bigNuggets = 0;
    u16 nuggets = 0;
    if (price > cashRoom)
    {
        if (price % NUGGET_EXCHANGE_VALUE > cashRoom)
        {
            gSpecialVar_Result = MON_SALE_WALLET_FULL;
            return;
        }

        // Round up the gold portion so the remainder fits in the wallet exactly.
        u32 gold = (price - cashRoom + NUGGET_EXCHANGE_VALUE - 1)
                 / NUGGET_EXCHANGE_VALUE * NUGGET_EXCHANGE_VALUE;
        bigNuggets = gold / BIG_NUGGET_EXCHANGE_VALUE;
        nuggets = gold % BIG_NUGGET_EXCHANGE_VALUE / NUGGET_EXCHANGE_VALUE;
        cash -= gold;

        // Both items share one pocket. Roll back if the second denomination doesn't fit.
        struct ItemSlot originalItems[BAG_ITEMS_COUNT];
        memcpy(originalItems, gSaveBlock1Ptr->bag.items, sizeof(originalItems));
        if ((bigNuggets && !AddBagItem(ITEM_BIG_NUGGET, bigNuggets))
         || (nuggets && !AddBagItem(ITEM_NUGGET, nuggets)))
        {
            memcpy(gSaveBlock1Ptr->bag.items, originalItems, sizeof(originalItems));
            gSpecialVar_Result = MON_DONATION_BAG_FULL;
            return;
        }
    }

    AddMoney(money, cash);
    gSpecialVar_0x8006 = (bigNuggets != 0 || nuggets != 0);
    ConvertIntToDecimalStringN(gStringVar1, cash, STR_CONV_MODE_LEFT_ALIGN, MAX_MONEY_DIGITS);
    ConvertIntToDecimalStringN(gStringVar2, bigNuggets, STR_CONV_MODE_LEFT_ALIGN, 3);
    ConvertIntToDecimalStringN(gStringVar3, nuggets, STR_CONV_MODE_LEFT_ALIGN, 1);
    RemoveChosenPartyMon(slot);
}

void Script_TryDonateShinyMon(struct ScriptContext *ctx)
{
    Script_RequestEffects(SCREFF_V1 | SCREFF_SAVE | SCREFF_HARDWARE);
    if (CheckBagHasItem(ITEM_SHINY_CHARM, 1))
        gSpecialVar_Result = MON_DONATION_ALREADY_REWARDED;
    else
        gSpecialVar_Result = TryDonatePartyMon(gSpecialVar_0x8004, gSpecialVar_0x8005, SPECIES_NONE, ITEM_SHINY_CHARM, 1);
}

void Script_TryDonateFeebas(struct ScriptContext *ctx)
{
    Script_RequestEffects(SCREFF_V1 | SCREFF_SAVE | SCREFF_HARDWARE);
    if (FlagGet(FLAG_ROUTE124_FISHERMAN_RECEIVED_FEEBAS))
    {
        gSpecialVar_Result = MON_DONATION_ALREADY_REWARDED;
        return;
    }

    gSpecialVar_Result = TryDonatePartyMon(gSpecialVar_0x8004, gSpecialVar_0x8005, SPECIES_FEEBAS, ITEM_PAMTRE_BERRY, 5);
    if (gSpecialVar_Result == MON_DONATION_OK && gSpecialVar_0x8005)
        FlagSet(FLAG_ROUTE124_FISHERMAN_RECEIVED_FEEBAS);
}

void Script_TryDonateDreamMon(struct ScriptContext *ctx)
{
    static const enum Species requestedSpecies[] = {SPECIES_CUBONE, SPECIES_BANETTE, SPECIES_SPIRITOMB};
    u16 stage = VarGet(VAR_DREAM_WITCH_STAGE);

    Script_RequestEffects(SCREFF_V1 | SCREFF_SAVE | SCREFF_HARDWARE);
    if (!FlagGet(FLAG_SYS_GAME_CLEAR) || stage >= ARRAY_COUNT(requestedSpecies))
    {
        gSpecialVar_Result = MON_DONATION_ALREADY_REWARDED;
        return;
    }

    enum Item reward = stage == ARRAY_COUNT(requestedSpecies) - 1 ? ITEM_DREAM_ORB : ITEM_NONE;
    gSpecialVar_Result = TryDonatePartyMon(gSpecialVar_0x8004, gSpecialVar_0x8005, requestedSpecies[stage], reward, 1);
    if (gSpecialVar_Result == MON_DONATION_OK && gSpecialVar_0x8005)
        VarSet(VAR_DREAM_WITCH_STAGE, stage + 1);
}

void Script_GetChosenMonDefensiveEVs(void)
{
    ConvertIntToDecimalStringN(gStringVar1, GetMonData(&gParties[B_TRAINER_PLAYER][gSpecialVar_0x8004], MON_DATA_HP_EV), STR_CONV_MODE_LEFT_ALIGN, 3);
    ConvertIntToDecimalStringN(gStringVar2, GetMonData(&gParties[B_TRAINER_PLAYER][gSpecialVar_0x8004], MON_DATA_DEF_EV), STR_CONV_MODE_LEFT_ALIGN, 3);
    ConvertIntToDecimalStringN(gStringVar3, GetMonData(&gParties[B_TRAINER_PLAYER][gSpecialVar_0x8004], MON_DATA_SPDEF_EV), STR_CONV_MODE_LEFT_ALIGN, 3);
}

void Script_GetChosenMonOffensiveIVs(void)
{
    ConvertIntToDecimalStringN(gStringVar1, GetMonData(&gParties[B_TRAINER_PLAYER][gSpecialVar_0x8004], MON_DATA_ATK_IV), STR_CONV_MODE_LEFT_ALIGN, 3);
    ConvertIntToDecimalStringN(gStringVar2, GetMonData(&gParties[B_TRAINER_PLAYER][gSpecialVar_0x8004], MON_DATA_SPATK_IV), STR_CONV_MODE_LEFT_ALIGN, 3);
    ConvertIntToDecimalStringN(gStringVar3, GetMonData(&gParties[B_TRAINER_PLAYER][gSpecialVar_0x8004], MON_DATA_SPEED_IV), STR_CONV_MODE_LEFT_ALIGN, 3);
}

void Script_GetChosenMonDefensiveIVs(void)
{
    ConvertIntToDecimalStringN(gStringVar1, GetMonData(&gParties[B_TRAINER_PLAYER][gSpecialVar_0x8004], MON_DATA_HP_IV), STR_CONV_MODE_LEFT_ALIGN, 3);
    ConvertIntToDecimalStringN(gStringVar2, GetMonData(&gParties[B_TRAINER_PLAYER][gSpecialVar_0x8004], MON_DATA_DEF_IV), STR_CONV_MODE_LEFT_ALIGN, 3);
    ConvertIntToDecimalStringN(gStringVar3, GetMonData(&gParties[B_TRAINER_PLAYER][gSpecialVar_0x8004], MON_DATA_SPDEF_IV), STR_CONV_MODE_LEFT_ALIGN, 3);
}

void Script_SetStatus1(struct ScriptContext *ctx)
{
    u32 status1 = VarGet(ScriptReadHalfword(ctx));
    u32 slot = VarGet(ScriptReadHalfword(ctx));

    Script_RequestEffects(SCREFF_V1 | SCREFF_SAVE);

    if (slot >= PARTY_SIZE)
    {
        enum Species species;

        for (slot = 0; slot < PARTY_SIZE; slot++)
        {
            species = GetMonData(&gParties[B_TRAINER_PLAYER][slot], MON_DATA_SPECIES);
            if (species != SPECIES_NONE
             && species != SPECIES_EGG
             && GetMonData(&gParties[B_TRAINER_PLAYER][slot], MON_DATA_HP) != 0)
                SetMonData(&gParties[B_TRAINER_PLAYER][slot], MON_DATA_STATUS, &status1);
        }
    }
    else
    {
        SetMonData(&gParties[B_TRAINER_PLAYER][slot], MON_DATA_STATUS, &status1);
    }
}

void Script_SetKO(struct ScriptContext *ctx)
{
    u32 slot = VarGet(ScriptReadHalfword(ctx));

    Script_RequestEffects(SCREFF_V1 | SCREFF_SAVE);

    if (slot < PARTY_SIZE)
    {
        u32 hp = 0;
        SetMonData(&gParties[B_TRAINER_PLAYER][slot], MON_DATA_HP, &hp);
    }
}

void Script_GiveRandomBerry(struct ScriptContext *ctx)
{
    enum BerryId loBerry = ScriptReadByte(ctx);
    enum BerryId hiBerry = ScriptReadByte(ctx);

    gSpecialVar_Result = BerryTypeToItemId(RandomUniform(RNG_RANDOM_BERRY, loBerry, hiBerry));
}
