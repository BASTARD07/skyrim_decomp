// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x25b780 BGSAddonNode::~BGSAddonNode
// Adapted bodies: none
#include "BGSAddonNode_25b780.h"

// Unregisters this node from the data handler when one is present.
BGSAddonNode::~BGSAddonNode()
{
    if (g_dataHandler) {
        g_dataHandler->RemoveNode(this);
    }
}
