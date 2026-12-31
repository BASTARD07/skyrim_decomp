// Source exposure: mixed (names, declarations and sibling sources through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x500240 Function500240
// CI hash: 0x500240 ?Function500240@@YAXIAEBQEAVCharacter@@AEAV?$BSTArray@UIdleMotion500240@@VBSScrapArrayAllocator@@@@PEAX@Z
// Adapted bodies: none
#include "FreeFunction_500240.h"

#include <cmath>

// One element of the collected idles.
static inline TESIdleForm* GetIdle(const BSScrapArray<TESIdleForm*>& a_idles, std::uint32_t a_index)
{
    return static_cast<TESIdleForm* const*>(a_idles.QBuffer())[a_index];
}

// Collects the idles of a list that the actor can play and gives the movement of each one, with its speed when it lasts some time.
void Function500240(std::uint32_t a_listID, Character* const& a_actor, BSTArray<IdleMotion500240, BSScrapArrayAllocator>& a_motions, void* a_target)
{
    if (a_actor) {
        BSScrapArray<TESIdleForm*> idles(8);
        IndexedEntry* const        list = Lookup154440(a_listID);
        if (list) {
            g_animIdleLists21a05f0->CollectIdles3b9c70(a_actor, list, idles, a_target);
        }
        for (std::uint32_t i = 0; i < idles.QSize(); ++i) {
            IdleMotion500240 motion;
            motion.idle = GetIdle(idles, i);
            // The merged declaration calls the rotation a point; the sampling it hands it to (0x547cf0) writes a quaternion, as
            // unmapped/support/FreeFunction_548ec0.h declares it.
            a_actor->Function3b92f0(motion.idle, motion.translation, reinterpret_cast<NiPoint3&>(motion.rotation), motion.seconds, 0xFFFFFFFF);
            if (motion.seconds > 0.0f) {
                motion.speed = std::sqrt(motion.translation.x * motion.translation.x + motion.translation.y * motion.translation.y) / motion.seconds;
            }
            a_motions.Add(motion);
        }
    }
}
