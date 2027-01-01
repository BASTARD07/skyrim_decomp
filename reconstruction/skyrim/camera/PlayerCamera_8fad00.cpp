// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; sibling sources; solved units of this project; the pinned image listing).
// Code origin: drafted from the pinned image listing and the sibling body cited in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8fad00 PlayerCamera::CreateCameraRigidBody
// Adapted bodies: PlayerCamera::CreateCameraRigidBody follows the order of steps of the sibling PlayerCamera::MovePhysicsBodyToWorld, f4blk_141240000_c_f4.cpp:277 (CC0-1.0), with this engine's wrappers; the header names those of its inline helpers
#include "PlayerCamera_8fad00.h"

// Makes the small keyframed sphere that stands for the camera in the physics world, once, and moves it to the world of the followed actor.
void PlayerCamera::CreateCameraRigidBody()
{
    AutoMemContext context(kCameraMemoryContext);

    if (!rigidBody) {
        bhkSphereShape*     shape = new bhkSphereShape;
        bhkSphereShapeCinfo shapeCinfo(kCameraShapeRadius);
        shape->Unk_2E(&shapeCinfo);

        bhkRigidBodyCinfo cinfo;
        cinfo.SetShape(shape->referencedObject);
        cinfo.SetCollisionFilterInfo(kCameraCollisionFilter);
        cinfo.rigidBody.motionType = kMotionKeyframed;
        cinfo.rigidBody.enableDeactivation = false;
        cinfo.rigidBody.mass = 0.0f;
        cinfo.rigidBody.collisionQuality = kQualityKeyframedReporting;

        rigidBody = new bhkRigidBody(&cinfo);
        rigidBody->setActivated(true);
        UpdateCameraRigidBodyPos();
    }

    NiPointer<Actor> target;
    if (HandleManager18ff80<Actor>::GetSmartPointer(cameraTarget, target) && target->parentCell) {
        bhkRigidBody* const        body = rigidBody.get();
        const TESObjectCELL* const cell = target->parentCell;
        body->MoveToWorld(cell->GetbhkWorld());
    }
}
