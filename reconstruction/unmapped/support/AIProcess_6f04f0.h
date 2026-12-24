// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing; bscore/MemoryManager.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// AIProcess::SetProcessLevelMiddleHigh: CRASHLOGGER_PDB(59818@2026.10.24)
// MiddleLowProcessData, MiddleLowProcessData::hourPackageEvaluated, HighProcessData, HighProcessData::unk278, HighProcessData::deathForceDirection, HighProcessData::deathForce, HighProcessData::muzzleFlash, HighProcessData::actorsGeneratedDetectionEvent, CachedValues, cachedRadius, cachedWidth, cachedLength, cachedForwardLength, cachedDPS, cachedEyeLevel, cachedWalkSpeed, cachedRunSpeed, cachedJogSpeed, cachedFastWalkSpeed, booleanValues, flags, actorValueCache, maxActorValueCache, NiPoint3, x, y, z, MuzzleFlash, DetectionEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// middleLow, middleHigh, high, cachedValues, processLevel: CRASHLOGGER_PDB(59818@2026.10.24)
// MiddleHighProcessData, runOncePackage, lastSeenPosition, leftHand, rightHand, ActorPackage, package, TESPackage, InventoryEntryData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in skyrim/ai/AIProcess.h
// GameHeapObject, CachedValueArray, data, capacity, size: GUESS(low)
// Allocate, Instance, MemoryManager: from bscore/MemoryManager.h, labelled there
// unk00, unk000, unk018, unk058, unk088, unk0C, unk0EC, unk10, unk14, unk228, unk268, unk28C, unk326, unk327, unk3D0, unk3E0: GUESS(low) STANDIN; placeholder names
// AIProcess: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only the leading members, up to processLevel, which is what the code here reaches
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

// Objects that live on the game heap.
struct GameHeapObject
{
    // Takes the storage of a new object from the game heap.
    static void* operator new(std::size_t size)
    {
        return MemoryManager::Instance().Allocate(size, 0, false);
    }
};

struct MiddleLowProcessData : GameHeapObject
{
    // No package has been evaluated yet.
    MiddleLowProcessData() : hourPackageEvaluated(0) {}

    std::int32_t hourPackageEvaluated;  // 00
};
static_assert(sizeof(MiddleLowProcessData) == 0x4, "MiddleLowProcessData size");

struct NiPoint3
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

struct MuzzleFlash;
struct DetectionEvent;
class InventoryEntryData;
class TESPackage;

struct ActorPackage
{
    std::uint64_t unk00;   // 00
    TESPackage* package;   // 08
    std::uint8_t unk10[0x20];  // 10
};

struct MiddleHighProcessData : GameHeapObject
{
    MiddleHighProcessData();

    std::uint8_t unk000[0x58];    // 000
    ActorPackage runOncePackage;  // 058
    std::uint8_t unk088[0x58];    // 088
    NiPoint3 lastSeenPosition;    // 0E0
    std::uint8_t unk0EC[0x134];   // 0EC
    InventoryEntryData* leftHand;   // 220
    std::uint8_t unk228[0x38];      // 228
    InventoryEntryData* rightHand;  // 260
    std::uint8_t unk268[0xBE];      // 268
    bool unk326;                    // 326
    std::uint8_t unk327[0x11];      // 327
};
static_assert(offsetof(MiddleHighProcessData, leftHand) == 0x220, "MiddleHighProcessData::leftHand offset");
static_assert(offsetof(MiddleHighProcessData, unk326) == 0x326, "MiddleHighProcessData::unk326 offset");
static_assert(sizeof(MiddleHighProcessData) == 0x338, "MiddleHighProcessData size");

struct HighProcessData
{
    ~HighProcessData();

    std::uint8_t unk000[0x278];                     // 000
    float unk278;                                   // 278
    NiPoint3 deathForceDirection;                   // 27C
    float deathForce;                               // 288
    std::uint8_t unk28C[0x13C];                     // 28C
    MuzzleFlash* muzzleFlash;                       // 3C8
    std::uint64_t unk3D0;                           // 3D0
    DetectionEvent* actorsGeneratedDetectionEvent;  // 3D8
    std::uint8_t unk3E0[0x98];                      // 3E0
};
static_assert(offsetof(HighProcessData, muzzleFlash) == 0x3C8, "HighProcessData::muzzleFlash offset");
static_assert(sizeof(HighProcessData) == 0x478, "HighProcessData size");

struct CachedValueArray
{
    void* data;              // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};

// The members as the unit of 0x738870 declares them; the constructor is declared here.
struct CachedValues : GameHeapObject
{
    CachedValues();

    float cachedRadius;                   // 00
    float cachedWidth;                    // 04
    float cachedLength;                   // 08
    float cachedForwardLength;            // 0C
    float cachedDPS;                      // 10
    float cachedEyeLevel;                 // 14
    float cachedWalkSpeed;                // 18
    float cachedRunSpeed;                 // 1C
    float cachedJogSpeed;                 // 20
    float cachedFastWalkSpeed;            // 24
    std::uint32_t booleanValues;          // 28
    std::uint32_t flags;                  // 2C
    CachedValueArray actorValueCache;     // 30
    CachedValueArray maxActorValueCache;  // 48
};
static_assert(sizeof(CachedValues) == 0x60, "CachedValues size");

class AIProcess
{
public:
    void SetProcessLevelMiddleHigh();  // compared: 0x6f04f0

private:
    MiddleLowProcessData* middleLow;    // 000
    MiddleHighProcessData* middleHigh;  // 008
    HighProcessData* high;              // 010
    std::uint8_t unk018[0x38];          // 018
    CachedValues* cachedValues;         // 050
    std::uint8_t unk058[0xDF];          // 058
    std::uint8_t processLevel;          // 137
};
static_assert(sizeof(AIProcess) == 0x138, "AIProcess prefix size");
