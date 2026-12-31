// Source exposure: mixed (the pinned image listing; 2013 map names, community declarations, the executable's run-time type information, CrashLogger PDB names and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing; the functor and its two helpers follow the merged skyrim_shared/audio/SoundCategoryFunctor5eade0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5e8b80 Function5e8b80
// CI hash: 0x5e8b80 ?Function5e8b80@@YAXXZ
// Adapted bodies: SoundCategoryFunctor5e8b80::operator() from SoundCategoryFunctor5eade0::operator() (0x5eade0, compared in skyrim_shared/audio/SoundCategoryFunctor5eade0.cpp)
// Difference, SquaredDistance, kFullVolume, actor, functor, guard, handle, entry, volume, isNear, unused, way, a_x, a_y, a_z, a_first, a_second: GUESS(low)
#include "SoundCategoryFunctor5e8b80.h"

namespace
{
    constexpr std::uint16_t kFullVolume = 100;

    // The way from one point to another.
    struct Difference : public NiPoint3
    {
        // Sets the three parts.
        Difference(float a_x, float a_y, float a_z)
        {
            x = a_x;
            y = a_y;
            z = a_z;
        }
    };

    // The square of the distance between two points.
    inline float SquaredDistance(const NiPoint3& a_first, const NiPoint3& a_second)
    {
        const Difference way(a_first.x - a_second.x, a_first.y - a_second.y, a_first.z - a_second.z);
        return way.x * way.x + way.y * way.y + way.z * way.z;
    }
}

inline void SoundCategoryFunctor5e8b80::operator()(const ActorSoundEntry5e8b80& a_entry)
{
    ActorPointer18ff80 actor(a_entry.sound.actor);
    if (actor && !Function672e00(actor.get())) {
        BSISoundCategory* category;
        if (SquaredDistance(*center, actor->data.location) < squaredRadius) {
            category = &g_nonDialogSubCategory20b4c00;
            ++nearCount;
        } else {
            category = &g_nonDialogSubCategory20b4c10;
        }
        a_entry.sound.sound.SetSoundCategory(category, BSAudioUtil::ClampFadeTimeSeconds(g_fadeSeconds20b4b80));
    }
}

// Sorts the listed sounds into near and far ones. When the first actor comes near or the last one leaves, the category of the far
// sounds changes its volume.
void Function5e8b80()
{
    // NOTE: original quirk: this value never gets one of its own; only its address goes to the callee.
    std::uint32_t              unused;
    const NiPoint3*            center = BSAudioManager::GetSingleton()->GetListenerPosition();
    SoundCategoryFunctor5e8b80 functor{ center, g_nearRadius20b4b68 * g_nearRadius20b4b68, 0 };
    MenuTopicGuard             guard(&g_actorSoundsLock3211a00);
    Function5ea380(g_actorSounds3211a08, &unused, false);
    for (const ActorSoundEntry5e8b80& entry : g_actorSounds3211a08) {
        functor(entry);
    }
    const bool isNear = functor.nearCount != 0;
    if (g_actorNear32119e1 != isNear) {
        SoundCategoryHandle handle(&g_nonDialogSubCategory20b4c10);
        const std::uint16_t volume = functor.nearCount != 0 ? Functioncd48c0(g_quietVolume20b4b38) : kFullVolume;
        handle.Functioncd4a70(volume, BSAudioUtil::ClampFadeTimeSeconds(g_fadeSeconds20b4b80));
    }
    g_actorNear32119e1 = isNear;
}
