// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1563ac0 BSClearZNode::CreateClone
// Adapted bodies: none
#include "BSClearZNode_1563ac0.h"

// Constructs a default BSClearZNode on the engine heap, copies base NiNode members, and returns the clone.
BSClearZNode* BSClearZNode::CreateClone(ClearZCloningProcess& a_process)
{
    BSClearZNode* clone = new BSClearZNode();
    CopyMembers(clone, a_process);
    return clone;
}
