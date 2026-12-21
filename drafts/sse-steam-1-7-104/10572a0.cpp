// Near miss: 82.19% | control-flow
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10572a0 bhkRigidBody::Unk_2E
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// every k constant, enumerator, helper function and template of this file: GUESS(low)
#include <cfloat>

#include "../../reconstruction/bscore/AutoMemContext.h"
#include "include/10572a0/BodyBounds_10572a0.h"

// The allocation context the wrapper objects switch to.
const std::uint32_t kWrapperMemoryContext = 0x33;

inline bool IsFixedOrKeyframedMotionType(std::uint8_t a_type) { return a_type == kMotionKeyframed || a_type == kMotionFixed; }

// Repairs settings Havok would reject, builds the Havok body from them and tunes its collision quality.
// Not yet byte-identical: the control flow at the shape test inside GetLocalAabb differs.
void bhkRigidBody::Unk_2E(hkCinfo* a_cinfo)
{
    AutoMemContext context(kWrapperMemoryContext);
    bhkRigidBodyCinfo* info = static_cast<bhkRigidBodyCinfo*>(a_cinfo);

    // A keyframed or fixed body with a mass is built as a dynamic one and switched afterwards.
    hkpMotionType finalType = kMotionMaxID;

    if (info->rigidBody.allowedPenetrationDepth <= FLT_EPSILON || info->rigidBody.allowedPenetrationDepth > 0.2f) {
        info->rigidBody.allowedPenetrationDepth = 0.15f;
    }
    if (info->rigidBody.maxLinearVelocity > 100.0f) {
        info->rigidBody.maxLinearVelocity = 100.0f;
    }
    if (info->rigidBody.restitution >= 1.99f) {
        info->rigidBody.restitution = 1.98f;
    }

    if (info->rigidBody.mass != 0.0f) {
        const hkpMotionType motionType = info->rigidBody.motionType;
        if (IsFixedOrKeyframedMotionType(motionType)) {
            finalType = motionType;
            info->rigidBody.motionType = kMotionDynamic;
            info->rigidBody.qualityType = kQualityMoving;
        } else if (info->rigidBody.qualityType == kQualityInvalid) {
            info->rigidBody.qualityType = kQualityMoving;
        }
    } else if (info->rigidBody.motionType == kMotionFixed) {
        info->rigidBody.qualityType = kQualityFixed;
        info->rigidBody.numShapeKeysInContactPointProperties = 3;
    }

    info->rigidBody.collisionFilterInfo = info->collisionFilterInfo;
    info->rigidBody.shape = info->shape;

    hkpRigidBody* rigidBody = new hkpRigidBody(info->rigidBody);
    if (finalType != kMotionMaxID) {
        info->rigidBody.motionType = finalType;
        rigidBody->setMotionType(finalType, 1, 0);
    }
    SetReferencedObject(rigidBody);
    rigidBody->removeReference();

    if (IsMovingMotionType(info->rigidBody.motionType.value)) {
        if (hkpLinkedCollidable* collidable = GetCollidableRW()) {
            hkAabb aabb;
            GetLocalAabb(*this, aabb);

            hkVector4 extent;
            _mm_store_ps(extent.quad, _mm_sub_ps(aabb.max, aabb.min));  // Havok vectors are four-float SSE values
            const int   thinAxis = extent.quad[0] > extent.quad[1] ? (extent.quad[1] > extent.quad[2] ? 2 : 1) : (extent.quad[0] > extent.quad[2] ? 2 : 0);
            const float thickness = extent.quad[thinAxis];

            // Thin, fast bodies need continuous collision; the rest can be treated as debris.
            if (thickness <= g_minBodyExtent && GetSpeedLimit(*this) >= g_highSpeedThreshold) {
                if (info->rigidBody.qualityType == kQualityDebris) {
                    collidable->m_broadPhaseHandle.m_objectQualityType = kQualityMoving;
                    info->rigidBody.qualityType = kQualityMoving;
                }
            } else {
                collidable->m_broadPhaseHandle.m_objectQualityType = kQualityDebris;
                info->rigidBody.qualityType = kQualityDebris;
            }

            if (collidable->m_allowedPenetrationDepth > thickness * 0.5f) {
                collidable->m_allowedPenetrationDepth = thickness * (1.0f / 3.0f);
            }
        }
    }

    Unk_31(info);
}
