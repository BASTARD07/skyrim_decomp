// Source exposure: mixed (Fallout 4 sibling; the pinned image listing; the other sources named in the matching header).
// Code origin: adapted from the cited sibling bodies, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_9_f4.cpp:137
// Adapted bodies: BGSImpactManager::ProcessEvent, from the counterpart above (CC0-1.0)
// historyItem: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// material1, material2, currentTime, played: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x642420 BGSImpactManager::ProcessEvent
#include "BGSImpactManager_642420.h"

// Lets two materials sound against each other, each on the other, unless they did so a short time ago.
BSEventNotifyControl BGSImpactManager::ProcessEvent(const BGSCollisionSoundEvent* a_event, BSTEventSource<BGSCollisionSoundEvent>*)
{
    BGSMaterialType* material1 = BGSMaterialType::GetMaterialType(a_event->Material1);
    BGSMaterialType* material2 = BGSMaterialType::GetMaterialType(a_event->Material2);
    if (material1 && material2) {
        const std::uint32_t       currentTime = g_counterValue3275610;
        CollisionSoundHistoryItem historyItem(a_event->Material1, a_event->Material2, currentTime);
        if (!CollisionSoundPlayedRecently(historyItem, currentTime)) {
            const bool played = PlayCollisionSound(*material1, *material2, *a_event);
            if (PlayCollisionSound(*material2, *material1, *a_event) || played) {
                CollisionSoundHistory.AddBack(historyItem);
            }
        }
    }
    return BSEventNotifyControl::kContinue;
}
