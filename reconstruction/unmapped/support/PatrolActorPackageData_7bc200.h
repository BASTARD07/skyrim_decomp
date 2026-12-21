// Source exposure: mixed (CrashLogger PDB class name; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PatrolActorPackageData: CRASHLOGGER_PDB(59818@2026.10.24)
// PatrolPosition, PatrolActor, PatrolRefHandle, kNullHandle, CreatePatrolRefHandle, GetActorRefHandle, InitializePatrol, InitMarkerChain, UpdatePatrolState, SetPatrolOrigin, value, flags, position, actorHandle, unk00, unk14, unk2C, unk30, unk34, flag35, unk36, unk38: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PatrolRefHandle
{
    std::uint32_t value;  // 00
};

struct PatrolPosition
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct PatrolActor
{
    std::uint8_t unk00[0x28];  // 00
    std::uint32_t flags;       // 28
    std::uint8_t unk2C[0x28];  // 2C
    PatrolPosition position;   // 54
};
static_assert(offsetof(PatrolActor, flags) == 0x28, "PatrolActor::flags offset");
static_assert(offsetof(PatrolActor, position) == 0x54, "PatrolActor::position offset");

extern PatrolRefHandle kNullHandle;

PatrolRefHandle* CreatePatrolRefHandle(PatrolRefHandle& a_outHandle, PatrolActor* a_actor);

inline PatrolRefHandle GetActorRefHandle(PatrolActor* a_actor)
{
    if (a_actor != nullptr && (a_actor->flags & 0x3FFu) == 0) {
        return kNullHandle;
    }
    PatrolRefHandle handle;
    CreatePatrolRefHandle(handle, a_actor);
    return handle;
}

class PatrolActorPackageData
{
public:
    bool InitializePatrol(
        PatrolActor* a_actor,
        const PatrolRefHandle& a_markerHandle,
        bool a_repeatable,
        bool a_useActorPosition,
        bool a_isLinkedRef);  // compared: 0x7bc200

    bool InitMarkerChain(const PatrolRefHandle& a_markerHandle, bool a_repeatable);
    void UpdatePatrolState(void* a_arg, bool a_isLinkedRef);
    void SetPatrolOrigin(const PatrolPosition* a_position, bool a_repeatable, bool a_isLinkedRef);

    std::uint8_t unk00[0x10];     // 00
    PatrolRefHandle actorHandle;  // 10
    std::uint8_t unk14[0x1C];     // 14
    std::uint32_t unk30;          // 30
    std::uint8_t unk34;           // 34
    bool flag35;                  // 35
    std::uint8_t unk36[0x02];     // 36
    std::uint32_t unk38;          // 38
};
static_assert(offsetof(PatrolActorPackageData, actorHandle) == 0x10, "PatrolActorPackageData::actorHandle offset");
static_assert(offsetof(PatrolActorPackageData, unk30) == 0x30, "PatrolActorPackageData::unk30 offset");
static_assert(offsetof(PatrolActorPackageData, flag35) == 0x35, "PatrolActorPackageData::flag35 offset");
static_assert(offsetof(PatrolActorPackageData, unk38) == 0x38, "PatrolActorPackageData::unk38 offset");
