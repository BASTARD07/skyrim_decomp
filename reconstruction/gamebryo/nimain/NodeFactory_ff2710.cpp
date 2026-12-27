// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through MemoryManager.h, the sources named there; F4 sibling).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xff2710 NodeFactory_ff2710::Create
// CI hash: 0xff2710 ?Create@NodeFactory_ff2710@@SAPEAVNiNode@@PEBX0M0@Z
// Adapted bodies: none
#include "NodeFactory_ff2710.h"

// Makes a node for three objects and turns the second one over.
NiNode* NodeFactory_ff2710::Create(const void* a_arg1, const void* a_arg2, float a_height, const void* a_arg4)
{
    NiNode* const     node = new NiNode(0);
    // BUG: original never makes the three objects, so the values below are written through a null pointer.
    NiAVObject* const first = nullptr;
    NiAVObject* const second = nullptr;
    NiAVObject* const third = nullptr;
    // Half a turn around the x axis.
    const NiMatrix3   rotate = {1.0f, 0.0f, 0.0f, 0.0f, -1.0f, -8.742278e-08f, 0.0f, 8.742278e-08f, -1.0f};
    second->rotate = rotate;
    second->SetTranslate(0.0f, 0.0f, a_height);
    node->AttachChild(first, true);
    node->AttachChild(second, true);
    node->AttachChild(third, true);
    return node;
}
