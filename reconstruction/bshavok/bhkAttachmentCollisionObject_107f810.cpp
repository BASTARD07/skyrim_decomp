// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; sibling sources through the included shared headers).
// Code origin: original reconstruction from the listing; the form follows the matched 0x107fa10 (reconstruction/gamebryo/nimain/WeaponObject_107fa10.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x107f810 bhkAttachmentCollisionObject::CreateClone
// Adapted bodies: none in this file; bscore/AutoMemContext.h discloses its own.
// context, clone: GUESS(low)
#include "bhkAttachmentCollisionObject_107f810.h"

#include "bscore/AutoMemContext.h"

// Allocates the clone under the collision memory context and copies this object's members into it.
NiObject* bhkAttachmentCollisionObject::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext context(0x45);
    bhkAttachmentCollisionObject* clone = new bhkAttachmentCollisionObject();
    CopyMembers(clone, a_cloning);
    return clone;
}
