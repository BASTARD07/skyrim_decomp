// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// NearbyActors, NearbyActors::Copy, NearbyActors::Contains: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorHandle, NearbyActorEntry, FilterFn, g_activeBuffer, g_counts, g_entries: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ActorHandle
{
    std::uint32_t value;

    ActorHandle() = default;
    ActorHandle(const ActorHandle& a_rhs) : value(a_rhs.value) {}
    ActorHandle& operator=(const ActorHandle& a_rhs) = default;
};
static_assert(sizeof(ActorHandle) == 0x04, "ActorHandle size");

struct NearbyActorEntry
{
    ActorHandle handle;
    float distanceSq;
};
static_assert(sizeof(NearbyActorEntry) == 0x08, "NearbyActorEntry size");
static_assert(offsetof(NearbyActorEntry, handle) == 0x00, "handle offset");
static_assert(offsetof(NearbyActorEntry, distanceSq) == 0x04, "distanceSq offset");

extern std::uint32_t g_activeBuffer;
extern std::uint32_t g_counts[2];
extern NearbyActorEntry g_entries[2][64];

class NearbyActors
{
public:
    using FilterFn = bool (*)(ActorHandle);

    static std::uint32_t Copy(ActorHandle* a_out, std::uint32_t a_maxCount, float a_maxDistSq, FilterFn a_filter);
    static bool Contains(const ActorHandle& a_target, std::uint32_t a_maxCount, float a_maxDist, FilterFn a_filter);  // compared: 0x789820
};
