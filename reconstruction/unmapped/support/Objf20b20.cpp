// Source exposure: mixed (pinned image listing and merged scene graph declarations, community and sibling sources labelled in NiNode_ee1330.h).
// Code origin: original reconstruction using the shared traversal record and policy checks in Objf213a0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf20b20 Objf20b20::Functionf20b20
// Adapted bodies: none
// CI hash: 0xf20b20 ?Functionf20b20@Objf20b20@@SAHMAEAURecord@Objf213a0@@0AEA_N@Z
#include "Objf20b20.h"

// Test a pair, propagating the result of each child test through the shared contact flag.
int Objf20b20::Functionf20b20(float elapsed, Record& first,
    Record& second, bool& collision)
{
    if (!first.locked) {
        NiAVObject* root = first.sceneObject;
        auto data = Objf213a0::GetData(root);
        if (data && ((data->policy == Objf213a0::kOnHit && collision) ||
                     (data->policy == Objf213a0::kOnMiss && !collision))) {
            auto node = static_cast<NiNode*>(root);
            unsigned count = node->children.GetSize();
            for (unsigned index = 0; index < count; ++index) {
                NiAVObject* child = node->children.GetAt(index);
                if (child) {
                    Record next;
                    next.root = first.root;
                    next.maxDepth = first.maxDepth;
                    next.binSize = first.binSize;
                    next.sceneObject = child;
                    next.locked = false;
                    next.cache = Objf213a0::kUnknown;
                    if (Test(elapsed, next, second, collision) == Objf213a0::kStopTraversal) {
                        return Objf213a0::kStopTraversal;
                    }
                }
            }
            return 0;
        }

        first.locked = true;
        int result = Functionf20b20(elapsed, first, second, collision);
        first.locked = false;
        if (result == Objf213a0::kStopTraversal) {
            return result;
        }

        root = first.sceneObject;
        if (root && root->AsNode()) {
            data = Objf213a0::GetData(root);
            if (data) {
                int policy = data->policy;
                if (data->mode == Objf213a0::kModeNotTested) {
                    if (policy != Objf213a0::kAlways) {
                        return 0;
                    }
                } else if (!Objf213a0::ShouldDescend(policy, collision)) {
                    return 0;
                }
            }
            return TestChildren<true>(static_cast<NiNode*>(root), elapsed, first, second, collision);
        }
    } else {
        NiAVObject* root = second.sceneObject;
        auto data = Objf213a0::GetData(root);
        if (data) {
            int policy = data->policy;
            if (data->mode == Objf213a0::kModeNotTested) {
                if (policy != Objf213a0::kAlways) {
                    return 0;
                }
            } else if (!Objf213a0::ShouldDescend(policy, collision)) {
                return 0;
            }
        }
        return TestChildren<false>(static_cast<NiNode*>(root), elapsed, second, first, collision);
    }
    return 0;
}
