// Source exposure: mixed (pinned image listing, 2013 Skyrim symbol map, merged units and the project's 75b630 draft).
// Code origin: reconstruction based on drafts/sse-steam-1-7-104/75b630.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TrackRune and replacement search from the project's draft.
// 0x75b630 PlayerCharacter::TrackRune
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// TrackRune: SYMBOLS(tesv-2013-map)
// a_ref, handle, index, oldest, i, ref, previous, rune, result, find, RuneHandle: GUESS(low)
#include "PlayerCharacter_75b630.h"

// RuneHandle: GUESS(low); unreferenced projectiles have no usable handle.
static inline ProjectileHandle RuneHandle(Projectile* a_ref)
{
    ProjectileHandle handle;
    if ((a_ref->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        handle.handle = g_invalidHandle219e55c;
    } else {
        GetProjectileHandle(handle, a_ref);
    }
    return handle;
}

// FindReplacementSlotFunctor, operator(): SYMBOLS(tesv-2013-map)
struct FindReplacementSlotFunctor
{
    // Stops at an expired handle and otherwise remembers the oldest rune.
    BSContainer::ForEachResult operator()(const ProjectileHandle& rune, std::uint32_t i)
    {
        auto result = BSContainer::ForEachResult::kContinue;
        BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Projectile>> ref(rune);
        if (!ref) {
            result = BSContainer::ForEachResult::kStop;
            index = i;
        } else if (ref->livingTime > oldest) {
            oldest = ref->livingTime;
            index = i;
        }
        return result;
    }

    std::uint32_t index = UINT32_MAX;
    float oldest = -1.0f;
};

// Tracks a placed rune, replacing an expired rune or the oldest live one at the limit.
void PlayerCharacter::TrackRune(Projectile* a_ref)
{
    if (!a_ref) {
        return;
    }
    const auto handle = RuneHandle(a_ref);
    if (runesCast.size() < static_cast<std::uint32_t>(GetMaxPlayerPlaceableRunes())) {
        runesCast.Add(handle);
    } else if (!runesCast.empty()) {
        FindReplacementSlotFunctor find;
        for (std::uint32_t i = 0; i < runesCast.size(); ++i) {
            if (find(runesCast[i], i) == BSContainer::ForEachResult::kStop) {
                break;
            }
        }
        // NOTE: original assumes an expired handle or at least one living time above -1.
        const auto index = find.index;
        if (handle.handle != runesCast[index].handle) {
            BSPointerHandleSmartPointer<HandleManager5d03f0<Projectile>> previous(runesCast[index]);
            if (previous) {
                previous->Kill();
            }
            runesCast[index] = handle;
        }
    }
}
