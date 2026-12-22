// Source exposure: mixed (community headers; CrashLogger PDB names; sibling symbol files; the pinned image listing; Fallout 3 (F3) resemblance checked).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2f1100 TESObjectREFR::GetLinearVelocity_140296B50
// CI hash: 0x2f1100 ?GetLinearVelocity_140296B50@TESObjectREFR@@QEBAXAEAVNiPoint3@@@Z
// Adapted bodies: none known; the sibling resemblances the origin check reports are listed below.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007c0000_o2.cpp:13697 resembles IsKindOf (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "TESObjectREFR_2f1100.h"

void TESObjectREFR::GetLinearVelocity_140296B50(NiPoint3& velocity) const
{
    velocity.x = NiPoint3::ZERO.x;
    velocity.y = NiPoint3::ZERO.y;
    velocity.z = NiPoint3::ZERO.z;
    NiAVObject* root = Get3D2();
    if (root) {
        NiCollisionObject* collision = root->GetCollisionObject();
        if (collision) {
            bhkWorldObject* body = static_cast<bhkNiCollisionObject*>(collision)->body.get();
            if (body) {
                bhkRigidBody* rigidBody = AsRigidBody(body);
                if (rigidBody) {
                    GetRigidBodyVelocity2fa050(rigidBody, velocity);
                }
            }
        }
    }
}
