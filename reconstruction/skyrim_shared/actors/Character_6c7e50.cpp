// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6c7e50 Character::Function6c7e50
// Adapted bodies: NiRefObject::IncRefCount, DecRefCount and NiPointer::operator= follow the merged gamebryo/nimain/NiPointer.h, and NiAVObject::SetCollisionObject the merged gamebryo/nimain/NiCollisionObject_156aec0.h, both of this project (MIT).
#include "Character_6c7e50.h"

// Gives a worn part a collision object that blends with the animation, in place of the plain one it came with, and moves the body over. While the scene is busy the work goes to the task queue.
std::uint32_t Character::Function6c7e50(bool a_queueValue, std::int32_t a_part)
{
    if (IsTaskPoolRequired()) {
        g_taskQueue3242650->Function668c80(this, a_queueValue);
    } else {
        const NiAVObject* node = GetNiNode();
        const BSTSmartPointer<BipedAnim>& biped = this == g_actor31df300 ? g_player3230778->GetBiped1(false) : GetBiped2();
        if (node && biped && biped->objects[a_part].partClone) {
            bhkNiCollisionObject* collision = NiAVObject::FindCollisionObjectRecursive(biped->objects[a_part].partClone.get());
            if (collision && !collision->AsBhkBlendCollisionObject()) {
                const NiPointer<bhkWorldObject> body(collision->body.get());
                collision->SetBody(nullptr);

                bhkBlendCollisionObject* blend = new bhkBlendCollisionObject();
                collision->sceneObject->SetCollisionObject(blend);
                blend->SetBody(body.get());
                blend->unk28 = bhkBlendCollisionObject::kFullStrength;
            }
        }
    }
    return 0;
}
