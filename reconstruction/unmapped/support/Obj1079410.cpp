// Source exposure: mixed (pinned image and shared headers with community, CrashLogger PDB, symbol map and sibling declarations).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1079410 Obj1079410::Function1079410
// Adapted bodies: none
// CI hash: 0x1079410 ?Function1079410@Obj1079410@@QEAAPEAUbhkCinfo@@PEAVNiAVObject@@@Z
#include "Obj1079410.h"

// Shape user data connects the collidable to its engine wrapper.
static inline bhkSerializable* GetWrapper(const bhkRigidBody& body)
{
    auto collidable = body.GetCollidable();
    if (collidable) {
        auto shape = static_cast<Obj1079410::Shape*>(collidable->m_shape);
        if (shape) {
            return shape->wrapper;
        }
    }
    return nullptr;
}

// Request the shape's construction info when there is a wrapper.
bhkCinfo* Obj1079410::Function1079410(NiAVObject* root)
{
    auto collision = root ? FindCollisionObjectRecursive(root) : nullptr;
    auto body = collision ? collision->GetRigidBody() : nullptr;
    auto wrapper = body ? GetWrapper(*body) : nullptr;
    bool created;
    return wrapper ? wrapper->Unk_2F(created) : nullptr;
}
