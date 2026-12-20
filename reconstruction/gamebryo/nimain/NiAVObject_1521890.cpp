// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1521890 AccumulateSceneGraphNode
#include "NiAVObject_1521890.h"

// Walk one scene-graph node: accumulate it, then recurse into its children.
// A child returning 1 stops the whole walk; a subtree skipped by the
// accumulator (2) counts as nothing accumulated.
unsigned int AccumulateSceneGraphNode(NiAVObject* object, AccumulateSceneGraphContext* context)
{
    unsigned int result = 0;
    if (object) {
        NiNode* node = object->AsNode();
        if (node) {
            result = AccumulateNodeChildren(context, node);
            if (result == 2) {
                result = 0;
            } else {
                const unsigned int childCount = node->children.freeSlot;
                for (unsigned int i = 0; i < childCount; ++i) {
                    if (result == 1) {
                        break;
                    }
                    NiAVObject* child = node->children.data[i];
                    if (child) {
                        result = AccumulateSceneGraphNode(child, context);
                    }
                }
            }
        }
    }
    return result;
}
