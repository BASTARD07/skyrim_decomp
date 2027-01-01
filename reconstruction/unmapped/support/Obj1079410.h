// Source exposure: mixed (pinned image and shared headers with community, CrashLogger PDB, symbol map and sibling declarations).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj1079410, Function1079410, Shape, wrapper, GetWrapper, root, collision, body, collidable, shape, created: GUESS(low) STANDIN; typed shape user data and lookup through the body.
// FindCollisionObjectRecursive: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; NiAVObject_8fcd50.h declares the static member. Declared free here since the shared view used below lacks it.
// NiAVObject, bhkCollisionObject, bhkRigidBody, GetRigidBody, GetCollidable, m_shape, bhkSerializable, hkReferencedObject, bhkCinfo, Unk_2F: via NiAVObject_1054aa0.h and its includes, labelled there.
#pragma once

#include "bshavok/NiAVObject_1054aa0.h"

bhkCollisionObject* FindCollisionObjectRecursive(NiAVObject* root);  // 0x1052030

struct Obj1079410
{
    struct Shape : hkReferencedObject
    {
        bhkSerializable* wrapper;
    };

    static_assert(offsetof(Shape, wrapper) == 0x10, "shape user data offset");

    bhkCinfo* Function1079410(NiAVObject* root);
};
