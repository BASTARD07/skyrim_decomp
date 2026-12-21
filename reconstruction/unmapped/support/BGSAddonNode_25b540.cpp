// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0x25b540 BGSAddonNode::Create
// CI hash: 0x25b540 ?Create@BGSAddonNode@@QEAAPEAV1@XZ
// Adapted bodies: none
#include "BGSAddonNode_25b540.h"

// Constructs a new BGSAddonNode instance from the engine memory manager.
BGSAddonNode* BGSAddonNode::Create()
{
    return new BGSAddonNode();
}
