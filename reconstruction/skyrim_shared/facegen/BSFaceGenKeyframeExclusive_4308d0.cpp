// Source exposure: mixed (community declarations; CrashLogger PDB names; run-time type information; the pinned image listing; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x4308d0 BSFaceGenKeyframeExclusive::Function4308d0
// Adapted bodies: none
#include "BSFaceGenKeyframeExclusive_4308d0.h"

// When the first keyframe of the list has this kind: closes the list with an empty keyframe if it still ends with an
// entry, then appends a copy of this keyframe. Tells whether the kinds agree.
bool BSFaceGenKeyframeExclusive::Function4308d0(BSTArray<BSFaceGenKeyframeExclusive*>& a_list)
{
    constexpr std::uint32_t kAllocContext = 0x54;

    MemoryContextScope scope(kAllocContext);
    float time = timer;
    bool sameType = false;
    if (time >= 0.0f && a_list._size) {
        const std::uint32_t firstType = a_list[0]->GetType();
        const std::uint32_t ownType = GetType();
        sameType = firstType == ownType;
        if (sameType) {
            if (a_list._size == 1 && a_list[0]->timer != 0.0f) {
                a_list[0]->timer = 0.0f;
            }
            const std::uint32_t lastIndex = a_list._size - 1;
            BSFaceGenKeyframeExclusive* const lastKeyframe = a_list[lastIndex];
            if (lastKeyframe->GetType() == GetType() && lastKeyframe->Function4324d0() >= 0 && Function4324d0() >= 0) {
                time *= 0.5f;
                BSFaceGenKeyframeExclusive* const closer = new BSFaceGenKeyframeExclusive(GetType());
                closer->SetTimer(time);
                closer->Function432570(kNoEntry);
                closer->Function432550(0.0f);
                Function4322e0(a_list, closer);
            }
        }
        // NOTE: original: the two kinds are compared again, on the values read before the closing keyframe was added;
        // testing the stored result or joining the two blocks gives other code
        if (firstType == ownType) {
            BSFaceGenKeyframeExclusive* const copy = new BSFaceGenKeyframeExclusive(GetType());
            copy->SetTimer(time);
            copy->Function432570(Function4324d0());
            copy->Function432550(Function4324b0());
            a_list.Add(copy);
        }
    }
    return sameType;
}
