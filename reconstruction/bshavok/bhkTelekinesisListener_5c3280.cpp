// Source exposure: mixed (the pinned image listing; the image's run-time type information; community headers; CrashLogger PDB names; sibling sources, named by the origin check and not opened; the included header names its sources; names of the public Fallout 4 sibling decompilation through merged units).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5c3280 bhkTelekinesisListener::ContactPointCallback
// CI hash: 0x5c3280 ?ContactPointCallback@bhkTelekinesisListener@@UEAAXAEBUhkpContactPointEvent@@@Z
// Adapted bodies: none.
#include "bhkTelekinesisListener_5c3280.h"

// The collision object that a physics body names, or null.
inline NiCollisionObject* GetCollisionObject(const hkpWorldObject* a_body)
{
    return CastToCollisionObject(static_cast<NiCollisionObject*>(GetHavokProperty(a_body, kCollisionObjectProperty).data));
}

// The object of the scene that a physics body moves, or null.
inline NiAVObject* GetSceneObject(const hkpWorldObject* a_body)
{
    NiCollisionObject* const collision = GetCollisionObject(a_body);
    return collision ? collision->GetSceneObject() : nullptr;
}

// When a body thrown by telekinesis touches an actor, the actor's character controller is told of
// the contact if the thrown body can hurt.
void bhkTelekinesisListener::ContactPointCallback(const hkpContactPointEvent& a_event)
{
    if (!a_event.bodies[0] || !a_event.bodies[1]) {
        return;
    }
    hkpRigidBody* thrown = a_event.bodies[0];
    hkpRigidBody* other = a_event.bodies[1];
    if (TESHavokUtilities::IsTelekinesisObject(bhkRigidBody::Getbhk(other))) {
        thrown = a_event.bodies[1];
        other = a_event.bodies[0];
    }
    NiPointer<TESObjectREFR> reference;
    NiAVObject* const object = GetSceneObject(other);
    if (object) {
        reference = TESObjectREFR::FindReferenceFor3D(object);
    }
    if (reference.pObject) {
        Actor* const actor = reference.pObject->formType == FormType::ActorCharacter ? static_cast<Actor*>(reference.pObject) : nullptr;
        if (actor) {
            bhkCharacterController* const controller = actor->GetCharController();
            if (controller && hkpRigidBody::IsHurtfulBody(thrown)) {
                hkContactPoint* const contact = a_event.contactPoint;
                controller->ProcessHurtfulBody(thrown, contact);
            }
        }
    }
}
