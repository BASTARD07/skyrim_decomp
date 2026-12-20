// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ActorProcess, Character, Actor::currentProcess, CachedValues, CachedValues::cachedDPS, CachedValues::flags, the DPS flag bit: CRASHLOGGER_PDB(59818@2026.10.24)
// Character::Function68c020, Character::Function6cc570, ActorProcess::cachedValues, CachedValues::IsDPSStale, radiusValid, widthValid, lengthValid, dpsValid, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CachedValues
{
    // The DPS value needs recomputing.
    bool IsDPSStale() const
    {
        return !dpsValid;
    }

    std::uint8_t  unk00[0x10];
    float         cachedDPS;        // 10
    std::uint8_t  unk14[0x18];
    // Each bit is set while the matching cached value is current.
    std::uint32_t radiusValid : 1;  // 2C:0
    std::uint32_t widthValid : 1;   // 2C:1
    std::uint32_t lengthValid : 1;  // 2C:2
    std::uint32_t dpsValid : 1;     // 2C:3
    std::uint32_t unk2C : 28;       // 2C:4, further cached-value flags
};
static_assert(offsetof(CachedValues, cachedDPS) == 0x10, "CachedValues::cachedDPS offset");
static_assert(sizeof(CachedValues) == 0x30, "CachedValues prefix size");

class ActorProcess
{
public:
    std::uint8_t  unk00[0x50];
    CachedValues* cachedValues;  // 50
};
static_assert(offsetof(ActorProcess, cachedValues) == 0x50, "ActorProcess::cachedValues offset");

class Character
{
public:
    float Function68c020();  // compared: 0x68c020
    float Function6cc570();  // 0x6cc570, declared only; recomputes the value

    std::uint8_t  unk00[0xf8];
    ActorProcess* currentProcess;  // F8
};
static_assert(offsetof(Character, currentProcess) == 0xf8, "Character::currentProcess offset");
