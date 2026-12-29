// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; sibling symbol map; Fallout 4 symbol names through bscore/AutoMemContext.h and bscore/MemoryManager.h; run-time type information; merged units; the pinned image listing).
// Code origin: drafted from the pinned image listing; the outline and SetTime follow the cited sibling bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x4308d0 BSFaceGenKeyframeExclusive::AddTo
// Adapted bodies: BSFaceGenKeyframeExclusive::AddTo has the outline of BSFaceGenKeyframeMultiple::AddTo in the cited CC0 sibling (line 282); BSFaceGenKeyframe::SetTime follows the body at line 40
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/facegen/bsfacegenkeyframe.cpp:282
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/facegen/bsfacegenkeyframe.cpp:40
#include "BSFaceGenKeyframeExclusive_4308d0.h"

// Appends a copy of this keyframe to a list that starts with one of the same kind; a negative time or an empty list adds nothing.
// When both this keyframe and the last one have an entry, an empty keyframe goes between them.
bool BSFaceGenKeyframeExclusive::AddTo(KeyframeList& a_list)
{
    AutoMemContext context(kKeyframeContext);
    float time = timer;

    bool added = false;
    if (time >= 0.0f) {
        if (a_list.size() != 0) {
            added = a_list[0]->GetType() == GetType();
            if (added) {
                // the only keyframe of a list is where the animation starts
                if (a_list.size() == 1) {
                    a_list[0]->SetTime(0.0f);
                }

                BSFaceGenKeyframe* last = a_list[a_list.size() - 1];
                if (last->GetType() == GetType() && static_cast<BSFaceGenKeyframeExclusive*>(last)->Function4324d0() >= 0
                    && Function4324d0() >= 0) {
                    // the halved time also applies to the copy below
                    time *= 0.5f;
                    BSFaceGenKeyframeExclusive* empty = new BSFaceGenKeyframeExclusive(GetType());
                    empty->SetTime(time);
                    empty->Function432570(kNoEntry);
                    empty->Function432550(0.0f);
                    a_list.AddFrame(empty);
                }
            }
        }
        if (added) {
            BSFaceGenKeyframeExclusive* copy = new BSFaceGenKeyframeExclusive(GetType());
            copy->SetTime(time);
            copy->Function432570(Function4324d0());
            copy->Function432550(Function4324b0());
            a_list.Add(copy);
        }
    }
    return added;
}
