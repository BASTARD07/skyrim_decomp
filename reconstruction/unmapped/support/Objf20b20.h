// Source exposure: mixed (pinned image listing and merged scene graph declarations, community and sibling sources labelled in NiNode_ee1330.h).
// Code origin: original reconstruction using the shared traversal record and policy checks in Objf213a0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Objf20b20, Functionf20b20, Test, TestChildren: GUESS(low) STANDIN; pair tests with a shared output, unlike the find traversal.
// left, node, elapsed, parent, other, collision, count, index, child, next, result, root, data, first, second, policy: GUESS(low)
// Record, Objf213a0: from Objf213a0.h, labelled there. NiNode and NiAVObject from NiNode_ee1330.h.
#pragma once

#include "Objf213a0.h"

struct Objf20b20
{
    using Record = Objf213a0::Record;

    static int Functionf20b20(float elapsed, Record& first, Record& second, bool& collision);
    // 0xf20ec0. The earlier Item_f20ec0 lacks the fields needed to construct a child record.
    static int Test(float, Record&, Record&, bool&);

    // Check each child in the same position of the pair as its parent.
    template<bool left>
    static int TestChildren(NiNode* node, float elapsed, Record& parent, Record& other, bool& collision)
    {
        unsigned count = node->children.GetSize();
        for (unsigned index = 0; index < count; ++index) {
            NiAVObject* child = node->children.GetAt(index);
            if (child) {
                Record next;
                next.root = parent.root;
                next.maxDepth = parent.maxDepth;
                next.sceneObject = child;
                next.binSize = parent.binSize;
                next.locked = false;
                next.cache = Objf213a0::kUnknown;
                int result = left ? Test(elapsed, next, other, collision) : Test(elapsed, other, next, collision);
                if (result == Objf213a0::kStopTraversal) {
                    return result;
                }
            }
        }
        return 0;
    }
};
