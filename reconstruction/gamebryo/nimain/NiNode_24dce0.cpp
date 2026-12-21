// Source exposure: mixed (community declarations, CrashLogger PDB names and layout, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x24dce0 NiNode::DetachAllChildren
// Adapted bodies: none
#include "NiNode_24dce0.h"

// Clears parent indices on all attached children and releases every entry in the children array.
void NiNode::DetachAllChildren()
{
    for (std::uint32_t i = 0; i < children.freeRunStart; ++i)
    {
        NiAVObject* child = children.data[i]._ptr;
        if (child)
        {
            child->parentIndex = 0xFFFFFFFFu;
        }
    }

    children.RemoveAll();
}
