// Source exposure: mixed (the pinned image listing and its run-time type information; the public Fallout 4 sibling decompilation; CrashLogger PDB names; through the included header, CommonLibSSE-NG declarations).
// Code origin: member names follow the cited sibling; offsets and the body come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xb0fe90 hkbGetUpModifier::Verify
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ed0000_e_f2.cpp:9
// a_errorString, bindings, hasRoot, hasOther, hasAnother, hasDuration, hasNormal: GUESS(low); names chosen here
// Adapted bodies: Verify follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "hkbGetUpModifier_b0fe90.h"

// Reports the first setting that is missing or contradicts another one.
bool hkbGetUpModifier::Verify(hkStringPtr& a_errorString) const
{
    const auto* bindings = static_cast<const hkbVariableBindingSet*>(variableBindingSet._ptr);
    const bool hasRoot = rootBoneIndex >= 0 || IsBound(bindings, g_name19dd2e0);
    const bool hasOther = otherBoneIndex >= 0 || IsBound(bindings, g_name19d0958);
    const bool hasAnother = anotherBoneIndex >= 0 || IsBound(bindings, g_name19d0968);

    if (hasAnother + hasOther + hasRoot < 3) {
        a_errorString = g_text19e47f8;
        return false;
    }

    if (rootBoneIndex >= 0 && otherBoneIndex >= 0 && anotherBoneIndex >= 0) {
        if (rootBoneIndex == otherBoneIndex || rootBoneIndex == anotherBoneIndex || otherBoneIndex == anotherBoneIndex) {
            a_errorString = g_text19e4400;
            return false;
        }
    }

    const bool hasDuration = 0.0f < alignWithGroundDuration || IsBound(bindings, g_name19dc558);
    const bool hasNormal = !IsZero(groundNormal) || IsBound(bindings, g_name19dc460);
    if (hasDuration && !hasNormal) {
        a_errorString = g_text19e4830;
        return false;
    }
    return true;
}
