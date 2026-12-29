// Source exposure: mixed (pinned-image observations; community declarations). Also CrashLogger PDB names.
// Code origin: original; handwritten reconstruction from target observations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xee0fb0 NiAVObject::SavePreviousWorldTransformRecursive
// CI hash: 0xee0fb0 ?SavePreviousWorldTransformRecursive@NiAVObject@@QEAAXXZ
// Adapted bodies: none
// node, count, child: GUESS(low)
#include "NiAVObject_ee0fb0.h"

// Keeps the world transform of this object and of all its children as the previous one.
void NiAVObject::SavePreviousWorldTransformRecursive()
{
    flags02 |= 0x40;
    previousWorld = world;
    NiNode* node = AsNode();
    if (node) {
        // The child count is cached; it is not re-read on each iteration.
        const std::ptrdiff_t count = node->children.freeIdx;
        if (count > 0) {
            std::ptrdiff_t i = 0;
            do {
                NiAVObject* child = node->children.data[i];
                if (child) {
                    child->SavePreviousWorldTransformRecursive();
                }
                ++i;
            } while (i < count);
        }
    }
}
