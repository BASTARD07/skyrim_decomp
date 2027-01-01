// Source exposure: mixed (pinned image and shared headers with community, CrashLogger PDB, symbol map and sibling declarations).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10809a0 WeaponObject::Init
// Adapted bodies: none
// CI hash: 0x10809a0 ?Init@WeaponObject@@IEAAXUCFilter@@PEAVNiAVObject@@1PEAVbhkCollisionObject@@_N@Z
#include "WeaponObject_10809a0.h"

// Move the weapon's body onto this collision object and inherit the source blend settings.
void WeaponObject::Init(CFilter a_filter, NiAVObject* a_object, NiAVObject* a_parent, bhkCollisionObject* a_collision, bool a_flag)
{
    AutoMemContext context(0x45);
    if (a_object && a_parent && a_collision) {
        flags |= kWeaponFlags;
        auto blend = a_collision->IsBlend() ? static_cast<bhkBlendCollisionObject*>(a_collision) : nullptr;
        if (blend) {
            blendIn = blend->blendIn;
            blendOut = blend->blendOut;
            data = blend->data;
            unk40 = blend->unk40;
            motionType = blend->motionType;
        } else {
            blendIn = 1.0f;
            blendOut = 1.0f;
            motionType = kMotionKeyframed;
        }

        // Detaching the body drops the source's reference. Retain it until setup is complete.
        auto saved = a_collision->body.get();
        NiPointer<bhkWorldObject> keepAlive(saved);
        a_collision->SetBody(nullptr);
        a_collision->sceneObject->SetCollisionObject(this);
        SetBody(saved);
        Configure(true, a_filter, a_object, a_parent, a_flag);

        if (auto rigid = GetRigidBody()) {
            auto havok = rigid->GetHavokBody();
            if (IsMovingMotion105a590(havok ? static_cast<BodyMotionType>(havok->motion.type) : kMotionFixed)) {
                motionType = kMotionDynamic;
                blendIn = 0.0f;
                blendOut = 0.0f;
            }
        }
    }
}
