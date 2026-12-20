// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// BGSEncounterZone, SetAttachTime, location, detachTime, attachTime, resetTime, isCellReset: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSLocation, unkEC: GUESS(low); only the byte at 0xEC of the object behind location is read
// BGSEncounterZone: GUESS(low); read from the listing's argument registers; isCellReset parameter types
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/TESForm.h"

class BGSLocation
{
public:
    std::uint8_t unk00[0xEC];
    std::uint8_t unkEC;  // EC
};
static_assert(offsetof(BGSLocation, unkEC) == 0xEC, "BGSLocation unkEC offset");

struct ENCOUNTER_ZONE_DATA
{
    TESForm*      zoneOwner;  // 20
    BGSLocation*  location;   // 28
    std::uint8_t  ownerRank;  // 30
    std::uint8_t  minLevel;   // 31
    std::uint8_t  flags;      // 32
    std::uint8_t  maxLevel;   // 33
    std::uint32_t pad14;      // 34
};
static_assert(offsetof(ENCOUNTER_ZONE_DATA, location) == 0x08, "location offset");

struct ENCOUNTER_ZONE_GAME_DATA
{
    std::uint32_t detachTime;  // 38
    std::uint32_t attachTime;  // 3C
    std::uint32_t resetTime;   // 40
    std::uint16_t zoneLevel;   // 44
    std::uint16_t pad0D;       // 46
};

bool isCellReset(std::uint32_t a_time, std::uint32_t a_detachTime, std::uint32_t a_flags);

class BGSEncounterZone : public TESForm
{
public:
    void SetAttachTime(std::uint32_t a_time);  // 0x28f920

    ENCOUNTER_ZONE_DATA      data;      // 20
    ENCOUNTER_ZONE_GAME_DATA gameData;  // 38
};
static_assert(sizeof(BGSEncounterZone) == 0x48, "BGSEncounterZone size");
static_assert(offsetof(BGSEncounterZone, gameData) == 0x38, "gameData offset");
