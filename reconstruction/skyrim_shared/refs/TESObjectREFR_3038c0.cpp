// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; sibling sources; community headers; sibling symbol map; CrashLogger PDB names).
// Code origin: drafted from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140480000_2_f5.cpp:326
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x3038c0 TESObjectREFR::DetachAllChildRef3D
// Adapted bodies: none here; the inline DetachFromParentRef3D in the header follows the merged unit TESObjectREFR_3036a0
#include "TESObjectREFR_3038c0.h"

// Walks the attached references and detaches each one that still exists.
void TESObjectREFR::DetachAllChildRef3D()
{
    const BSSimpleList<ObjectRefHandle>* const children = extraList.GetAttachRefChildren();
    if (children && !children->empty()) {
        const auto* node = children->GetHead();
        while (node) {
            const ObjectRefHandlePtr child(node->item);
            if (child) {
                child->DetachFromParentRef3D();
            }
            node = node->next;
        }
    }
}
