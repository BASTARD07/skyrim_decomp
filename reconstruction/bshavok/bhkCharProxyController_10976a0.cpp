// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; CommonLibSSE-NG declarations; one momusdigital/f4_decomp helper read for a comparison; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x10976a0 bhkCharProxyController::ProcessConstraintsCallback
// CI hash: 0x10976a0 ?ProcessConstraintsCallback@bhkCharProxyController@@UEAAXPEBVhkpCharacterProxy@@AEBU?$hkArray@UhkpRootCdPoint@@@@AEAUhkpSimplexSolverInput@@@Z
// Adapted bodies: none here; see the header
// memoryContext, numWalls, numSteep, hasSupportNorm, firstFoot, secondFoot, footRadiusSquared, footRadius, hasFeet, body, shape, list, first, second, capsule, numContacts, touchesAnimStatic, constraint, point, filterInfo, layer, isWall, slope, normal, other, type, isSteep, wall, lengthSquared: GUESS(low)
#include "bhkCharProxyController_10976a0.h"

// Goes through the planes that the contacts put in the character's way before its movement is solved: decides which of
// them carry the character, how things and other characters give way, and which way is up on the ground below.
void bhkCharProxyController::ProcessConstraintsCallback(const hkpCharacterProxy*, const hkArray<hkpRootCdPoint>& a_manifold, hkpSimplexSolverInput& a_input)
{
    AutoMemContext memoryContext(kMemoryContext);

    Function1065ed0();
    supportNorm.quad = _mm_setzero_ps();  // no contact carries the character yet
    ClearFlag(CHARACTER_FLAGS::kTryStep);
    if (HasFlag(CHARACTER_FLAGS::kCheckSupport)) {
        SetSupportBody1066110(nullptr);
    }
    supportCount = 0;

    std::int32_t numWalls = 0;
    std::int32_t numSteep = 0;
    bool         hasSupportNorm = false;
    supportNorm.quad = g_upAxis3337700.quad;

    // A character on stilts stands on two capsules; the main shape is the first of the three.
    hkVector4 firstFoot;
    hkVector4 secondFoot;
    float     footRadiusSquared = 0.0f;
    bool      hasFeet = false;
    if ((flags & kStiltsMask) == static_cast<std::uint32_t>(CHARACTER_FLAGS::kOnStilts)) {
        const hkpSimpleShapePhantom* body = phantom->referencedObject;
        const hkpShape*              shape = body ? GetMainShape() : nullptr;
        if (shape && shape->type == hkpShapeType::kList) {
            const hkpListShape* list = static_cast<const hkpListShape*>(shape);
            if (list->container.GetNumChildShapes() == 3) {
                const hkpShape* first = list->childInfo._data[1].shape;
                if (first && first->type == hkpShapeType::kCapsule) {
                    TransformPoint_aa71c0(firstFoot, body->transform, static_cast<const hkpCapsuleShape*>(first)->GetRaisedCentre());
                    const hkpShape* second = list->childInfo._data[2].shape;
                    if (second && second->type == hkpShapeType::kCapsule) {
                        const hkpCapsuleShape* capsule = static_cast<const hkpCapsuleShape*>(second);
                        TransformPoint_aa71c0(secondFoot, body->transform, capsule->GetRaisedCentre());
                        const float footRadius = capsule->radius;
                        hasFeet = true;
                        footRadiusSquared = footRadius * footRadius * kFootRadiusFactor;
                    }
                }
            }
        }
    }

    const std::int32_t numContacts = Min(a_input.numConstraints, a_manifold._size);
    bool touchesAnimStatic = false;
    for (std::int32_t i = 0; i < numContacts; ++i) {
        hkpSurfaceConstraintInfo& constraint = a_input.constraints[i];
        const hkpRootCdPoint& point = a_manifold._data[i];
        hkpRigidBody*         body = point.rootCollidableB->GetRigidBody();
        const std::uint32_t   filterInfo = point.rootCollidableB->broadPhaseHandle.collisionFilterInfo;

        if (HasFlag(CHARACTER_FLAGS::kRecordHits) && HasFlag(CHARACTER_FLAGS::kCheckSupport) && hkpRigidBody::IsHurtfulBody(body)) {
            ProcessHurtfulBody(body, point);
        }

        const COL_LAYER layer = static_cast<COL_LAYER>(filterInfo & 0x7F);  // the layer is in the low seven bits
        touchesAnimStatic |= layer == COL_LAYER::kAnimStatic;
        bool      isWall = !HasFlag(CHARACTER_FLAGS::kChaseBip);
        float     slope = GetZ(point.contact.separatingNormal.quad);
        hkVector4 normal = constraint.plane;

        if (body) {
            switch (layer) {
            case COL_LAYER::kCharController:
                if (bhkCharacterController* other = hkpRigidBody::GetCharacterController(body)) {
                    constraint.plane.quad.m128_f32[2] = 0.0f;
                    SimdReal lengthSquared;
                    Dot3(constraint.plane, constraint.plane, lengthSquared);
                    if (IsPositive(lengthSquared)) {
                        constraint.plane.quad = _mm_mul_ps(constraint.plane.quad, InverseRoot(lengthSquared));  // to unit length
                    }
                    Function1066f50(other, point);
                    if (g_interactionListener) {
                        g_interactionListener->OnInteraction(this, other);
                    }
                }
                break;
            case COL_LAYER::kProps:
                if (IsMovingMotion105a590(body->motion.GetType())) {
                    if (!HasFlag(CHARACTER_FLAGS::kCheckSupport)) {
                        normal.quad = _mm_setr_ps(0.0f, 0.0f, 1.0f, 0.0f);  // points straight up
                        slope = 1.0f;
                        constraint.dynamicFriction = 0.0f;
                        constraint.velocity.quad = _mm_setzero_ps();  // the prop does not carry the character along
                    }
                    isWall = false;
                    break;
                }
            default:
                if (hasFeet && !HasFlag(CHARACTER_FLAGS::kStuckQuad)) {
                    if (GetDistanceSquared(point.contact.position.quad, firstFoot.quad) < footRadiusSquared ||
                        GetDistanceSquared(point.contact.position.quad, secondFoot.quad) < footRadiusSquared) {
                        SetFlag(CHARACTER_FLAGS::kStuckQuad);
                    }
                }
                break;
            case COL_LAYER::kClutter:
            case COL_LAYER::kWeapon:
            case COL_LAYER::kProjectile:
                if (IsMovingMotion105a590(body->motion.GetType())) {
                    if (body->motion.GetMass() < g_heavyMass20d1978) {
                        constraint.plane.quad = _mm_setzero_ps();     // light things do not stop the character
                        constraint.velocity.quad = _mm_setzero_ps();  // nor do they push it
                    }
                    if (!HasFlag(CHARACTER_FLAGS::kCheckSupport)) {
                        normal.quad = _mm_setr_ps(0.0f, 0.0f, 1.0f, 0.0f);  // points straight up
                        slope = 1.0f;
                    }
                    isWall = false;
                }
                break;
            case COL_LAYER::kAnimStatic:
                {
                    const MotionType type = body->motion.GetType();
                    if (type == MotionType::kKeyframed || type == MotionType::kFixed) {
                        constraint.extraDownStaticFriction = kMovingFriction;
                    }
                }
                break;
            }

            if (layer != COL_LAYER::kCharController && slope >= 0.0f) {
                if (slope < zNormal) {
                    if (!TryStep1067e90(point)) {
                        const bool isSteep = !(isWall || HasFlag(CHARACTER_FLAGS::kChaseBip)) || slope >= kMinSteepSlope;
                        if (numWalls < kMaxWalls && isWall) {
                            // An upright copy of the plane keeps the character from being pushed up the slope.
                            hkpSurfaceConstraintInfo& wall = a_input.constraints[a_input.numConstraints];
                            wall = constraint;
                            wall.velocity.quad = _mm_setzero_ps();  // the copy stands still
                            wall.plane.quad.m128_f32[2] = 0.0f;
                            Normalize(wall.plane);
                            ++a_input.numConstraints;
                            ++numWalls;
                            if (isSteep) {
                                ++numSteep;
                            }
                        }
                        if (!isSteep) {
                            continue;
                        }
                    } else if (!unk5A8) {
                        if (!HasFlag(CHARACTER_FLAGS::kChaseBip) && !HasFlag(CHARACTER_FLAGS::kFollowRagdoll)) {
                            constraint.dynamicFriction = 0.0f;
                        }
                        SetFlag(CHARACTER_FLAGS::kTryStep);
                        const hkpCharacterStateType previousState = context.previousState;
                        if (context.GetState() == previousState) {
                            SetFlag(CHARACTER_FLAGS::kCanJump);
                        }
                        normal.quad.m128_f32[2] = 1.0f;
                        normal.quad = _mm_mul_ps(normal.quad, InverseLength(normal.quad));  // to unit length
                        constraint.plane = normal;
                    }
                } else {
                    if (!HasFlag(CHARACTER_FLAGS::kCheckSupport)) {
                        orientationCtrl->AddSupportPoint(point);
                    }
                    const hkpCharacterStateType previousState = context.previousState;
                    if (context.GetState() == previousState) {
                        SetFlag(CHARACTER_FLAGS::kCanJump);
                    }
                    if (!HasFlag(CHARACTER_FLAGS::kNoFriction)) {
                        constraint.extraDownStaticFriction = kSupportFriction;
                    }
                }

                SetFlag(CHARACTER_FLAGS::kHasPotentialSupportManifold);
                ++supportCount;
                RecordSurface1067d50(a_manifold._data[i]);
                if (hasSupportNorm) {
                    supportNorm.quad = _mm_add_ps(supportNorm.quad, normal.quad);  // summed here, brought to unit length below
                } else {
                    hasSupportNorm = true;
                    supportNorm = normal;
                }
                if (HasFlag(CHARACTER_FLAGS::kCheckSupport)) {
                    SetSupportBody1066110(body);
                }
            }
        } else if (g_collisionFilter21a3e00->IsSensorLayer(layer)) {
            constraint.velocity.quad = _mm_setzero_ps();  // a sensor pushes nothing
        } else {
            switch (layer) {
            case COL_LAYER::kTrap:
                if (HasFlag(CHARACTER_FLAGS::kCheckSupport)) {
                    constraint.velocity.quad = _mm_setzero_ps();  // a trap does not push the character
                }
                break;
            case COL_LAYER::kCharController:
                {
                    const bhkCharacterController* other = hkpRigidBody::GetCharacterController(point.rootCollidableB->GetOwner());
                    if (other && (other->flags & static_cast<std::uint32_t>(CHARACTER_FLAGS::kNoCharacterCollisions))) {
                        constraint.plane.quad = _mm_setzero_ps();     // the two pass through each other
                        constraint.velocity.quad = _mm_setzero_ps();  // and do not push each other
                    } else {
                        constraint.plane.quad.m128_f32[2] = 0.0f;
                        SimdReal lengthSquared;
                        Dot3(constraint.plane, constraint.plane, lengthSquared);
                        if (IsPositive(lengthSquared)) {
                            constraint.plane.quad = _mm_mul_ps(constraint.plane.quad, InverseRoot(lengthSquared));  // to unit length
                        }
                    }
                }
                break;
            }
        }
    }

    if (touchesAnimStatic) {
        SetFlag(CHARACTER_FLAGS::kPossiblePathObstacle);
    } else {
        ClearFlag(CHARACTER_FLAGS::kPossiblePathObstacle);
    }
    onlySteepSupport = supportCount == numSteep;
    const SimdReal lengthSquared = {Dot3(supportNorm.quad, supportNorm.quad)};
    if (IsPositive(lengthSquared)) {
        supportNorm.quad = _mm_mul_ps(supportNorm.quad, InverseRoot(lengthSquared));  // to unit length
    }
}
