// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; solved units; the pinned image listing).
// Code origin: adapted from the sibling bodies named below and corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsopencloseform.cpp:47
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsopencloseform.cpp:84
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c50000_e_o2.cpp:641 resembles NiRTTI::IsKindOf (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1da110 BGSOpenCloseForm::GetOpenState
// Adapted bodies: BGSOpenCloseForm::GetOpenState and HasOpenCloseComponent from momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsopencloseform.cpp (CC0-1.0); NiRTTI::IsKindOf from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiRTTI.h:11 (MIT)
#include "BGSOpenCloseForm_1da110.h"

// Reports whether a reference is open, closed or moving between the two, from its saved flag and its running sequences.
BGSOpenCloseForm::OPEN_STATE BGSOpenCloseForm::GetOpenState(const TESObjectREFR* a_ref)
{
    OPEN_STATE state = OPEN_STATE::kNone;
    if (a_ref && HasOpenCloseComponent(a_ref->GetObjectReference())) {
        if (a_ref->HasAction(kActionOpen)) {
            state = OPEN_STATE::kOpen;
        } else {
            state = OPEN_STATE::kClosed;
        }
        const NiAVObject* root = a_ref->Get3D2();
        if (root) {
            NiControllerManager* manager = GetControllerManager(root->GetControllers());
            if (manager) {
                NiControllerSequence* openSequence = manager->GetSequenceByName(&FixedStrings::GetSingleton()->open);
                NiControllerSequence* closeSequence = manager->GetSequenceByName(&FixedStrings::GetSingleton()->close);
                if (openSequence && closeSequence) {
                    if (openSequence->Animating()) {
                        state = OPEN_STATE::kOpening;
                    } else if (closeSequence->Animating()) {
                        state = OPEN_STATE::kClosing;
                    }
                }
            }
        }
    }
    return state;
}
