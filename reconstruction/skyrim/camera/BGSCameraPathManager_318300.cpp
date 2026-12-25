// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies; names from them are labelled
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bgscamerapathmanager.cpp:85
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404a0000_0_f4.cpp:83
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_1_f4.cpp:495
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x318300 BGSCameraPathManager::GetCameraPathToPlay
// Adapted bodies: BGSCameraPathManager::GetCameraPathToPlay follows the first cited sibling body (CC0-1.0) up to the test of the path that may have no shots; the sum of the shot times is read from the listing. ShotNode::IsEmpty follows the second one (CC0-1.0)
#include "BGSCameraPathManager_318300.h"

// Gives the first camera path that fits the two references, and the time its shots take together. A path is dropped when it may
// have no shots but has some, or when one of its shots has no time at all.
BGSCameraPath* BGSCameraPathManager::GetCameraPathToPlay(TESObjectREFR* apActionRef, TESObjectREFR* apTargetRef, float& arfMaxTime)
{
    BGSCameraPath* result = nullptr;
    if (apActionRef) {
        const std::uint32_t count = PathArray.formCount;
        bool                searching = true;
        for (std::uint32_t i = 0; i < count && searching; ++i) {
            BGSCameraPath* path = static_cast<BGSCameraPath*>(PathArray.GetFormAt(i));
            if (path) {
                result = path->GetCameraPathToPlay(apActionRef, apTargetRef);
            }
            if (result) {
                searching = false;
            }
        }
    }
    if (result) {
        if (result->AllowsNoShots() && !result->shots.IsEmpty()) {
            result = nullptr;
        } else if (!result->shots.IsEmpty()) {
            arfMaxTime = 0.0f;
            bool valid = true;
            for (const ShotNode* node = &result->shots; node && !node->IsEmpty() && valid; node = node->next) {
                const BGSCameraShot* shot = node->item;
                if (shot) {
                    if (shot->minTime != 0.0f || shot->maxTime != 0.0f) {
                        arfMaxTime += shot->maxTime;
                    } else {
                        result = nullptr;
                        valid = false;
                    }
                } else {
                    valid = false;
                }
            }
        }
    }
    if (!result) {
        arfMaxTime = 0.0f;
    }
    return result;
}
