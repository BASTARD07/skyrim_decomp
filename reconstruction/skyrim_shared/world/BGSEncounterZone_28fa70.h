// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// BGSEncounterZone, BGSEncounterZone::ChangeFlags, kGameData, data, gameData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ENCOUNTER_ZONE_DATA, zoneOwner, location, ownerRank, minLevel, flags, maxLevel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; NG declares flags as an unsigned byte, the body reads it sign-extended
// ENCOUNTER_ZONE_GAME_DATA, detachTime, attachTime, resetTime, zoneLevel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter, Actor::GetLevel: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the accessor the body calls
// singleton: GUESS(low); the global at RVA 0x3230778 holds the player pointer
// fLevelScale: GUESS(low); float global at RVA 0x207b5f8 that scales the span above the minimum level
// Function28fa70: GUESS(low); no public name at this address, the body is the cached form of GetCalcedZoneLevel
#pragma once

#include <cstdint>
#include "skyrim_shared/forms/TESForm.h"

class PlayerCharacter
{
public:
    std::uint16_t GetLevel() const;

    static PlayerCharacter* singleton;
};

extern float fLevelScale;

struct ENCOUNTER_ZONE_DATA
{
    void*         zoneOwner;  // 00
    void*         location;   // 08
    std::int8_t   ownerRank;  // 10
    std::uint8_t  minLevel;   // 11
    std::int8_t   flags;      // 12
    std::uint8_t  maxLevel;   // 13
    std::uint32_t unknown14;  // 14
};

struct ENCOUNTER_ZONE_GAME_DATA
{
    std::uint32_t detachTime;  // 00
    std::uint32_t attachTime;  // 04
    std::uint32_t resetTime;   // 08
    std::uint16_t zoneLevel;   // 0C
    std::uint16_t unknown0E;   // 0E
};

class BGSEncounterZone : public TESForm
{
public:
    struct ChangeFlags
    {
        enum ChangeFlag : std::uint32_t
        {
            kGameData = static_cast<std::uint32_t>(1) << 31
        };
    };

    void Function28fa70();

    ENCOUNTER_ZONE_DATA      data;      // 20
    ENCOUNTER_ZONE_GAME_DATA gameData;  // 38
};
static_assert(sizeof(BGSEncounterZone) == 0x48, "layout");
