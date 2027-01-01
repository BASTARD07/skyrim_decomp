// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; CommonLibSSE-NG declarations; CrashLogger PDB names; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xbb2500 BSRagdollContactListenerModifier::AddListeners
// CI hash: 0xbb2500 ?AddListeners@BSRagdollContactListenerModifier@@QEAAXAEBVhkbContext@@@Z
// Adapted bodies: none from outside this repository; GetBodyOfBone follows the merged bhkRagdollController_1074bc0.h
// GetBodyOfBone, a_ragdoll, a_bone, bodyIndex, body, kMemSizeMask: GUESS(low)
#include "BSRagdollContactListenerModifier_bb2500.h"

// The part of memSizeAndFlags that holds the size of the object; zero for one that nobody counts.
constexpr std::uint16_t kMemSizeMask = 0x7FFF;

// The body of a bone, or null for a bone without one.
inline hkpRigidBody* GetBodyOfBone(const hkaRagdollInstance* a_ragdoll, std::int32_t a_bone)
{
    const std::int32_t bodyIndex = a_ragdoll->boneToRigidBodyMap[a_bone];
    return bodyIndex < 0 ? nullptr : static_cast<hkpRigidBody*>(a_ragdoll->rigidBodies[bodyIndex]);
}

// Starts to listen to the bodies of the chosen bones and keeps a reference to each of them.
void BSRagdollContactListenerModifier::AddListeners(const hkbContext& a_context)
{
    RemoveListeners(a_context);

    if (!bones._ptr || !a_context.character || !a_context.character->GetRagdoll() || !a_context.GetWorld()) {
        return;
    }

    ragdollRigidBodies.reserveExactly(bones._ptr->unk30._size);
    for (std::int32_t i = 0; i < bones._ptr->unk30._size; ++i) {
        hkpRigidBody* const body = GetBodyOfBone(a_context.character->GetRagdoll(), bones._ptr->unk30[i]);
        // guess: only bodies that count their references
        if (body && (body->memSizeAndFlags & kMemSizeMask)) {
            if (body->motion.type == hkpMotion::kKeyframed) {
                body->SetQualityType(hkpTypedBroadPhaseHandle::kReportsKeyframedContacts);
            }
            body->AddContactListener(this);
            body->addReference();
            ragdollRigidBodies.pushBack(body);
        }
    }
}
