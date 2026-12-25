// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; merged units; sibling sources).
// Code origin: original reconstruction from the pinned image listing; the inline bodies in the header follow merged units; the sibling destructor cited below was opened, is a different body, and nothing was adapted from it.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none here; see the header
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141dc0000_9_f4.cpp:268
// 0x109c100 bhkCharRigidBodyController::~bhkCharRigidBodyController
// CI hash: 0x109c100 ??_GbhkCharRigidBodyController@@UEAAPEAXI@Z
#include "bhkCharRigidBodyController_109c100.h"

// While the controller is in a world, takes the listener off its body under the world's write lock.
bhkCharRigidBodyController::~bhkCharRigidBodyController()
{
    if (GetWorld()) {
        bhkCharacterRigidBody& wrapper = charRigidBody;
        hkpCharacterRigidBody* body = wrapper.referencedObject;
        if (body) {
            ahkpWorld* physics = wrapper.GetWorld1();
            WorldLock  worldLock(physics ? physics->userData : nullptr, WorldLockMode::kWrite);
            if (body->listener) {
                body->sub_140ABA2D0();
            }
        }
    }
}
