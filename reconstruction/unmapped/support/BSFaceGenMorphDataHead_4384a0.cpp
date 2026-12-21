// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4384a0 BSFaceGenMorphDataHead::sub_1403D7860
// Adapted bodies: none.
#include "BSFaceGenMorphDataHead_4384a0.h"

// Looks up a morph node for a_key under a scoped guard and applies the weighted update.
bool BSFaceGenMorphDataHead::sub_1403D7860(const void* a_key, void* a_target, float a_weight, bool a_mode)
{
    bool applied = false;
    MorphGuard4384a0 guard;
    MorphNode4384a0* node = FindNode438730(&guard, a_key);
    if (node) {
        if (a_mode) {
            node->Apply437020(a_target, a_weight);
        } else {
            node->Apply436FF0(a_target, a_weight);
        }
        applied = true;
    }
    return applied;
}
