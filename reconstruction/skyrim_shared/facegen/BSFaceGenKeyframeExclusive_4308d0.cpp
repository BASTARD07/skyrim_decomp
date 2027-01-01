// Source exposure: mixed (community headers; sibling sources through the shared array header; sibling symbol map; CrashLogger PDB names; merged units; run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x4308d0 BSFaceGenKeyframeExclusive::AddTo
// Adapted bodies: none
#include "BSFaceGenKeyframeExclusive_4308d0.h"

// Appends a copy of this frame to a list of its kind and tells whether it did. When the last frame and this one both have an entry, an empty frame goes in between.
bool BSFaceGenKeyframeExclusive::AddTo(KeyframeArray& a_list)
{
    constexpr float kHalf = 0.5f;

    AutoMemContext context(kKeyframeContext);

    float time = timer;
    bool added = false;
    if (time >= 0.0f && a_list.size() != 0) {
        BSFaceGenKeyframe* first = a_list[0];
        added = first->GetType() == GetType();
        if (added) {
            if (a_list.size() == 1) {
                first->SetTimer(0.0f);
            }
            BSFaceGenKeyframeExclusive* last = static_cast<BSFaceGenKeyframeExclusive*>(a_list[a_list.size() - 1]);
            if (last->GetType() == GetType() && last->Function4324d0() >= 0 && Function4324d0() >= 0) {
                // NOTE: original: the copy appended below gets the halved time too
                time *= kHalf;
                BSFaceGenKeyframeExclusive* blank = new BSFaceGenKeyframeExclusive(GetType());
                blank->SetTimer(time);
                blank->Function432570(kNoEntry);
                blank->Function432550(0.0f);
                a_list.Add(blank);
            }
        }
    }
    if (added) {
        BSFaceGenKeyframeExclusive* copy = new BSFaceGenKeyframeExclusive(GetType());
        copy->SetTimer(time);
        copy->Function432570(Function4324d0());
        copy->Function432550(Function4324b0());
        a_list.Add(copy);
    }
    return added;
}
