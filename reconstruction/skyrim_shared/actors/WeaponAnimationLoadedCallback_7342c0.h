// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB layout hints).
// Code origin: original reconstruction from the pinned image listing.
// WeaponAnimationLoadedCallback_7342c0: EXE_RTTI STANDIN; WeaponAnimationLoadedCallback
// Actor_7342c0: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; Actor
// AnimRequest_7342c0, OnLoaded, HandleAnimationSource_7342c0, ReleaseRequest_7342c0, UpdateWeaponState, actor, animSource, callbackSlot, refCount, actorState2, unk00, unk08, vtable, a_unused, a_request, a_actor, a_source, a_flag, a_drawn: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Stand-in for the loaded animation request object.
struct AnimRequest_7342c0
{
    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t refCount;     // 10
};
static_assert(offsetof(AnimRequest_7342c0, refCount) == 0x10, "refCount offset");

// Stand-in view of Actor exposing its weapon state bitfield and virtual update hook.
class Actor_7342c0
{
public:
    using UpdateWeaponStateFn = void (*)(Actor_7342c0* a_actor, bool a_drawn);

    struct VTable
    {
        void*               unk00[0xB2];        // 000
        UpdateWeaponStateFn UpdateWeaponState;  // 590
    };
    static_assert(offsetof(VTable, UpdateWeaponState) == 0x590, "UpdateWeaponState slot");

    const VTable* vtable;       // 00
    std::uint8_t  unk08[0xC4];  // 08
    std::uint32_t actorState2;  // CC
};
static_assert(offsetof(Actor_7342c0, vtable) == 0x00, "vtable offset");
static_assert(offsetof(Actor_7342c0, actorState2) == 0xCC, "actorState2 offset");

// Stand-in view of WeaponAnimationLoadedCallback for the animation-loaded virtual callback.
class WeaponAnimationLoadedCallback_7342c0
{
public:
    virtual ~WeaponAnimationLoadedCallback_7342c0() = default;
    virtual void OnLoaded(void* a_unused, AnimRequest_7342c0* a_request);

    std::uint8_t  unk08[0x08];   // 08
    void*         animSource;    // 10
    Actor_7342c0* actor;         // 18
    void**        callbackSlot;  // 20
};
static_assert(offsetof(WeaponAnimationLoadedCallback_7342c0, animSource) == 0x10, "animSource offset");
static_assert(offsetof(WeaponAnimationLoadedCallback_7342c0, actor) == 0x18, "actor offset");
static_assert(offsetof(WeaponAnimationLoadedCallback_7342c0, callbackSlot) == 0x20, "callbackSlot offset");

void HandleAnimationSource_7342c0(void* a_source);
void ReleaseRequest_7342c0(AnimRequest_7342c0* a_request, bool a_flag);
