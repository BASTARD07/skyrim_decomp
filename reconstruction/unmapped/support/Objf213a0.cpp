// Source exposure: mixed (pinned image analysis and project headers with community and sibling declarations, labelled there).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf213a0 Objf213a0::PropagateCollisions
// CI hash: 0xf213a0 ?PropagateCollisions@Objf213a0@@SAHMAEAURecord@1@0_N@Z
// Adapted bodies: none
#include "Objf213a0.h"

// Walks either side of the pair according to the current contact and the propagation policies.
int Objf213a0::PropagateCollisions(float elapsed, Record& first,
    Record& second, bool collision)
{
    if (!first.locked) {
        NiAVObject* root = first.sceneObject;
        auto data = GetData(root);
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
                    next.cache = kUnknown;
                    if (Find(elapsed, next, second) == kStopTraversal) {
                        return kStopTraversal;
                    }
                }
            }
            return 0;
        }

        first.locked = true;
        int result = PropagateCollisions(elapsed, first, second, collision);
        first.locked = false;
        if (result == kStopTraversal) {
            return result;
        }

        root = first.sceneObject;
        if (root && root->AsNode()) {
            data = GetData(root);
            if (data) {
                int policy = data->policy;
                if (data->mode == kModeNotTested) {
                    if (policy != kAlways) {
                        return 0;
                    }
                } else if (!ShouldDescend(policy, collision)) {
                    return 0;
                }
            }
            return Visit<true>(static_cast<NiNode*>(root), elapsed, first, second);
        }
    } else {
        NiAVObject* root = second.sceneObject;
        auto data = GetData(root);
        if (data) {
            int policy = data->policy;
            if (!root->AsNode()) {
                return 0;
            }
            if (data->mode == kModeNotTested) {
                if (policy != kAlways) {
                    return 0;
                }
            } else if (!ShouldDescend(policy, collision)) {
                return 0;
            }
        }
        return Visit<false>(static_cast<NiNode*>(root), elapsed, second, first);
    }
    return 0;
}
