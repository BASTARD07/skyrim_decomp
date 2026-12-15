// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original implementation based on the pinned game build; the path reference types follow CombatPathingRequest_8e4f90.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x8e4ee0 CombatPathingRequest::Function8e4ee0
// CI hash: 0x8e4ee0 ?Function8e4ee0@CombatPathingRequest@@QEAAXPEAV1@@Z
// Adapted bodies: none
#include "CombatPathingRequest_8e4ee0.h"

// Run the base copy, then copy three words and share the path reference into the destination.
void CombatPathingRequest::Function8e4ee0(CombatPathingRequest* a_dest)
{
    Copy11cbb10(a_dest);
    a_dest->unk100 = unk100;
    a_dest->unk104 = unk104;
    a_dest->unk108 = unk108;
    a_dest->path = path;
}
