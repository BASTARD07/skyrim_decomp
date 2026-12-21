// Source exposure: mixed (names from the community PDB table; the pinned image listing; CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; written from the listing, reusing the class layout already accepted in this folder.
// Adapted bodies: none
// NiPSysSpawnModifier, NiPSysSpawnModifier::IsEqual: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiPSysModifier: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); base hierarchy only, no layout taken
// NiPSysModifier::IsEqual: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in NiObject.h of that revision
// unk08, unk10, unk18, unk20, unk28, numSpawnGenerations, unk32, percentageSpawned, minNumToSpawn, maxNumToSpawn, spawnSpeedChaos, spawnDirChaos, lifeSpan, lifeSpanVar: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiObject
{
public:
    virtual ~NiObject();
};

class NiPSysModifier : public NiObject
{
public:
    bool IsEqual(const NiObject* a_object) const;

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(NiPSysModifier) == 0x30, "NiPSysModifier size");

class NiPSysSpawnModifier : public NiPSysModifier
{
public:
    bool IsEqual(const NiObject* a_object) const;

    std::uint16_t numSpawnGenerations;  // 30
    std::uint16_t unk32;                // 32
    float         percentageSpawned;    // 34
    std::uint16_t minNumToSpawn;        // 38
    std::uint16_t maxNumToSpawn;        // 3A
    float         spawnSpeedChaos;      // 3C
    float         spawnDirChaos;        // 40
    float         lifeSpan;             // 44
    float         lifeSpanVar;          // 48
};

static_assert(offsetof(NiPSysSpawnModifier, numSpawnGenerations) == 0x30, "numSpawnGenerations offset");
static_assert(offsetof(NiPSysSpawnModifier, percentageSpawned) == 0x34, "percentageSpawned offset");
static_assert(offsetof(NiPSysSpawnModifier, maxNumToSpawn) == 0x3A, "maxNumToSpawn offset");
static_assert(offsetof(NiPSysSpawnModifier, spawnSpeedChaos) == 0x3C, "spawnSpeedChaos offset");
static_assert(offsetof(NiPSysSpawnModifier, lifeSpanVar) == 0x48, "lifeSpanVar offset");
