// Source exposure: mixed (sibling sources; community headers; the pinned image listing).
// Code origin: drafted from the pinned image listing; the inlined parent reset follows the cited sibling body; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b90000_8_f4.cpp:764
// 0xee1d60 NiNode::DetachChild1
// Adapted bodies: the found-child branch of NiNode::DetachChild1 follows the cited sibling body NiNode::DetachChildAt (CC0-1.0). Changes: no scene graph flag is set.
#include "NiNode_ee1d60.h"

// Takes a child out of this node and hands it to the caller, or clears the output when it is not a child.
void NiNode::DetachChild1(NiAVObject* a_child, NiPointer<NiAVObject>& a_childOut)
{
    // A child that knows its place is taken out by index.
    const std::uint32_t index = a_child ? a_child->GetParentIndex() : kNoParentIndex;
    if (index != kNoParentIndex) {
        DetachChildAt1(index, a_childOut);
        return;
    }

    for (std::uint32_t i = 0; i < children.GetSize(); ++i) {
        NiAVObject* const           object = children.GetAt(i);
        const NiPointer<NiAVObject> child(object);
        if (child && child == a_child) {
            child->DetachParent();
            children.RemoveAt(i);
            a_childOut = child;
            return;
        }
    }
    a_childOut = nullptr;
}
