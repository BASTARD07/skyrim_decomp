// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// bhkRagdollPenetrationUtil: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// bhkRagdollPenetrationUtil::ResetSystems: CRASHLOGGER_PDB(59818@2026.10.24)
// PenetrationSystem, RagdollSystemEntry: STANDIN GUESS(low)
// PenetrationSystem::Reset, RagdollSystemEntry::system, RagdollSystemEntry::dirty: GUESS(low)
// bhkRagdollPenetrationUtil::entries, bhkRagdollPenetrationUtil::entryCount: GUESS(low)
// bhkRagdollPenetrationUtil::lastResetTime, bhkRagdollPenetrationUtil::resetDuration: GUESS(low)
// GetRagdollClock, g_ragdollResetSeconds, g_ragdollResetScale, g_ragdollClockRate: GUESS(low)
// unknown00, unknown18, unknown20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PenetrationSystem
{
    void Reset();  // external
};

struct RagdollSystemEntry
{
    std::uint8_t       unknown00[0x18];  // 00
    PenetrationSystem* system;           // 18
    std::uint8_t       unknown20[0x10];  // 20
    bool               dirty;            // 30
};
static_assert(offsetof(RagdollSystemEntry, system) == 0x18, "system offset");
static_assert(offsetof(RagdollSystemEntry, dirty) == 0x30, "dirty offset");

extern float g_ragdollResetSeconds;
extern float g_ragdollResetScale;
extern float g_ragdollClockRate;

std::int64_t GetRagdollClock();  // external

class bhkRagdollPenetrationUtil
{
public:
    void ResetSystems();  // compared: 0x1060020

    std::uint8_t         unknown00[0x10];  // 00
    RagdollSystemEntry** entries;          // 10
    std::uint8_t         unknown18[0x08];  // 18
    std::uint32_t        entryCount;       // 20
    std::int64_t         lastResetTime;    // 28
    std::int64_t         resetDuration;    // 30
};
static_assert(offsetof(bhkRagdollPenetrationUtil, entries) == 0x10, "entries offset");
static_assert(offsetof(bhkRagdollPenetrationUtil, entryCount) == 0x20, "entryCount offset");
static_assert(offsetof(bhkRagdollPenetrationUtil, lastResetTime) == 0x28, "lastResetTime offset");
static_assert(offsetof(bhkRagdollPenetrationUtil, resetDuration) == 0x30, "resetDuration offset");
