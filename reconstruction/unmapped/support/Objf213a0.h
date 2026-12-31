// Source exposure: mixed (pinned image analysis and project headers with community and sibling declarations, labelled there).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Objf213a0, Data: GUESS(low) STANDIN; pair traversal, contact parameters and propagation fields.
// Visit, ShouldDescend, kOnHit, kOnMiss, kAlways, kUnknown, kStopTraversal, kModeNotTested, GetData, Find: GUESS(low); inferred from branch conditions.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_e_o2.cpp:664 (Record declaration)
// NiCollisionTraversals::PropagateCollisions, NiCollisionGroup::Record: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); names via gamebryo/nimain/NiCollisionTraversals_f21690.h and FreeFunction_f22210.h.
// locked, cache, root, sceneObject, maxDepth, binSize, localVelocity, worldVelocity, policy, mode, left, elapsed, first, second, collision, node, parent, other, count, index, child, next, result, data: GUESS(low)
// PropagateCollisions and Record retain those names on the local stand-in because the merged traversal uses another NiAVObject layout.
// NiCollisionObject, NiAVObject, NiNode, NiPoint3: via NiCollisionObject_1005070.h, labelled there.
#pragma once

#include "NiCollisionObject_1005070.h"

struct Objf213a0
{
    struct Record
    {
        bool locked;
        int cache;
        NiAVObject* root;
        NiAVObject* sceneObject;
        int maxDepth;
        int binSize;
    };

    struct Data : NiCollisionObject
    {
        NiPoint3 localVelocity;
        NiPoint3 worldVelocity;
        int policy;
        int mode;
    };

    static_assert(offsetof(Data, policy) == 0x30, "propagation policy");
    static_assert(offsetof(Record, sceneObject) == 0x10, "object of the pair");

    // Traversal pairs use collision objects carrying the two propagation fields.
    static Data* GetData(NiAVObject* sceneObject)
    {
        return static_cast<Data*>(sceneObject->collisionObject.get());
    }

    static int Find(float, Record&, Record&);  // external: 0xf21690
    static int PropagateCollisions(float, Record&, Record&, bool);
    static constexpr int kStopTraversal = 1;
    static constexpr int kModeNotTested = 3;
    enum { kOnHit, kOnMiss, kAlways };
    static constexpr int kUnknown = 2;

    // Decide whether the result warrants visiting children.
    static bool ShouldDescend(int policy, bool collision)
    {
        switch (policy) {
        case kOnHit:
            if (collision) {
                return true;
            }
            break;
        case kOnMiss:
            if (!collision) {
                return true;
            }
            break;
        case kAlways:
            return true;
        }
        return false;
    }

    // Keep the child on the same side of the pair as the parent.
    template<bool left>
    static int Visit(NiNode* node, float elapsed, Record& parent, Record& other)
    {
        unsigned count = node->children.GetSize();
        for (unsigned index = 0; index < count; ++index) {
            NiAVObject* child = node->children.GetAt(index);
            if (child) {
                Record next;
                next.root = parent.root;
                next.maxDepth = parent.maxDepth;
                next.binSize = parent.binSize;
                next.sceneObject = child;
                next.locked = false;
                next.cache = kUnknown;
                int result = left ? Find(elapsed, next, other) : Find(elapsed, other, next);
                if (result == kStopTraversal) {
                    return result;
                }
            }
        }
        return 0;
    }
};
