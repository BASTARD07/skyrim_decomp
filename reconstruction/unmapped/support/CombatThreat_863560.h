// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatThreat, CombatThreat::ctor, NiRefObject, NiRefObject::ms_totalObjects: CRASHLOGGER_PDB(59818@2026.10.24)
// ThreatVec3, ThreatSample, g_defaultThreatPos, InitThreat, refCount, unk0C, unk10, vec14, vec20, unk2C, unk30, unk40, unk44, unk48, unk50, sample, x, y, z, position, timestamp: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct ThreatVec3
{
    inline ThreatVec3() : x(0.0f), y(0.0f), z(0.0f) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(ThreatVec3) == 0x0C, "ThreatVec3 size");

struct ThreatSample
{
    inline ThreatSample() : position(), timestamp(-FLT_MAX) {}

    ThreatVec3 position;  // 00
    float timestamp;      // 0C
};
static_assert(sizeof(ThreatSample) == 0x10, "ThreatSample size");

extern ThreatVec3 g_defaultThreatPos;

class NiRefObject
{
public:
    inline NiRefObject() : refCount(0)
    {
        // Atomically increment the global NiRefObject instance count.
        _InterlockedIncrement(&ms_totalObjects);
    }

    virtual ~NiRefObject();

    static long ms_totalObjects;

    long refCount;        // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");
static_assert(offsetof(NiRefObject, refCount) == 0x08, "NiRefObject::refCount offset");

class CombatThreat : public NiRefObject
{
public:
    CombatThreat(void* a_arg1, void* a_arg2, void* a_arg3, float a_arg4);  // compared: 0x863560

    void InitThreat(void* a_arg1, void* a_arg2, void* a_arg3, float a_arg4);

    std::uint32_t unk10;       // 10
    ThreatVec3 vec14;          // 14
    ThreatVec3 vec20;          // 20
    std::uint32_t unk2C;       // 2C
    std::uint8_t unk30[0x10];  // 30
    float unk40;               // 40
    std::uint32_t unk44;       // 44
    void* unk48;               // 48
    void* unk50;               // 50
    ThreatSample sample;       // 58
};
static_assert(offsetof(CombatThreat, vec14) == 0x14, "CombatThreat::vec14 offset");
static_assert(offsetof(CombatThreat, unk40) == 0x40, "CombatThreat::unk40 offset");
static_assert(offsetof(CombatThreat, unk48) == 0x48, "CombatThreat::unk48 offset");
static_assert(offsetof(CombatThreat, sample) == 0x58, "CombatThreat::sample offset");
