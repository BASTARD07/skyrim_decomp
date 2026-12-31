// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names; sibling sources named by the origin check only, not opened; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1f6f50 BGSMultiTechniqueAttach::Func2
// CI hash: 0x1f6f50 ?Func2@BGSMultiTechniqueAttach@@UEAA_NAEAUAttachTechniqueInput@BSAttachTechniques@@@Z
// Adapted bodies: none known, except the resemblance that the header names
// policy, action, objects, detached: GUESS(low)
#include "BGSMultiTechniqueAttach_1f6f50.h"

// Hands the objects of the art to the policy; forgets the art once all of them are detached. The list itself is deleted either way.
// NOTE: original quirk: when the policy does not detach all, the map keeps the address of the deleted list.
bool BGSMultiTechniqueAttach::Func2(BSAttachTechniques::AttachTechniqueInput& a_input)
{
    DetachPolicy     policy;
    ActionPolicy&    action = policy;  // guess: the original hands the policy on by its interface, as the merged techniques do
    AttachedObjects* objects = nullptr;
    bool             detached = false;
    if (attached.Lookup(a_input.attachedArt, objects)) {
        detached = action.ActionPolicySlot01(objects, a_input);
        if (detached) {
            attached.RemoveAt(a_input.attachedArt);
        }
        delete objects;
    }
    return detached;
}
