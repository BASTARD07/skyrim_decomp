// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; CommonLibSSE-NG declarations; CrashLogger PDB names; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb05bb0 hkbAttachmentModifier::Detach
// CI hash: 0xb05bb0 ?Detach@hkbAttachmentModifier@@QEAAXAEBVhkbContext@@@Z
// Adapted bodies: none
// attacheeCharacter, detached, eventIdMap: GUESS(low)
#include "hkbAttachmentModifier_b05bb0.h"

// Gives the attached body its old motion type and filter back, tells both characters and removes the attachment.
void hkbAttachmentModifier::Detach(const hkbContext& a_context)
{
    if (!attachment) {
        return;
    }

    hkpRigidBody* const body = attacheeRB;
    if (body) {
        const hkbCharacter* const attacheeCharacter = attachment->attacheeHandle.unk20;
        if (attacheeCharacter && attacheeCharacter->ragdollDriver) {
            attacheeCharacter->ragdollDriver->ForgetBody(body);
        }

        if (body->GetWorld()) {
            body->GetWorld()->MarkForWrite();
            if (attachmentSetup._ptr->attachmentType == hkbAttachmentSetup::kKeyframe && oldMotionType) {
                hkpTypedBroadPhaseHandle& handle = body->collidable.broadPhaseHandle;
                if (body->motion.type == hkpMotion::kKeyframed || handle.objectQualityType != hkpTypedBroadPhaseHandle::kMoving) {
                    body->SetMotionType(oldMotionType, 1, 0);
                    handle.objectQualityType = hkpTypedBroadPhaseHandle::kMoving;
                }
            }
            body->collidable.broadPhaseHandle.collisionFilterInfo = oldFilterInfo;
            if (body->GetWorld() == a_context.GetWorld()) {
                a_context.GetWorld()->UpdateCollisionFilterOnEntity(body, 0, 1);
            }
            body->GetWorld()->UnmarkForWrite();
        }
        attacheeRB = nullptr;
    }

    const hkbSymbolIdMap* const eventIdMap = a_context.behavior->eventIdMap;
    const Attachment* const     detached = attachment;
    a_context.SendEvent(sendToAttacheeOnDetach, detached->attacheeHandle.unk20, eventIdMap);
    a_context.SendEvent(sendToAttacherOnDetach, detached->attacherHandle.unk20, eventIdMap);

    a_context.GetAttachments()->Remove(a_context.GetWorld(), attachment);
    attachment = nullptr;
}
