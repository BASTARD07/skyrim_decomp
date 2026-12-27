// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpRigidBody, hkpWorld: EXE_RTTI STANDIN; only what these functions need is declared
// hkpWorld::criticalOperationsLockCount, hkpRigidBody::world: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// type, SetMotionTypeOperation, body, motionType, preferredActivation, collisionFilterUpdate, QueueOperation, unk010, UpdateSolver, UpdateBody, SetMotionType, SetMotionTypeNow: GUESS(low); offsets and sizes are from the listing
// WorldOperation: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkpRigidBody (hkpEntity, hkpWorldObject)
// PrepareBuffer, FinishBuffer_b4b750, a_world, a_shape, dispatcher, unkE0, unk18, buffer, unk88: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"
#include "IndexedVertex_b3b540.h"
#include "hkpBvTreeStreamAgent_c7f530.h"
#include "hkpCollisionDispatcher_b361f0.h"

struct WorldOperation
{
    std::uint8_t type;  // 00
};

struct SetMotionTypeOperation : public WorldOperation
{
    void*        body;                   // 08
    std::uint8_t motionType;             // 10
    std::uint8_t preferredActivation;    // 11
    std::uint8_t collisionFilterUpdate;  // 12
};

class hkpRigidBody;

class hkpWorld : public hkReferencedObject
{
public:
    void QueueOperation(const WorldOperation& a_operation);  // callee at 0xb5c280

    std::uint8_t unk010[0xC8];                 // 010
    hkpCollisionDispatcher* dispatcher;           // 0D8
    std::uint8_t unkE0[0x18];                  // 0E0
    std::int32_t criticalOperationsLockCount;  // 0F8
};

void UpdateSolver(hkpWorld* a_world, hkpRigidBody* a_body);  // callee at 0xb6a420
void UpdateBody(hkpRigidBody* a_body);                       // callee at 0xb68560

class hkpRigidBody : public hkReferencedObject
{
public:
    void SetMotionType(std::uint8_t a_motionType, std::uint8_t a_preferredActivation, std::uint8_t a_collisionFilterUpdate);
    void SetMotionTypeNow(std::uint8_t a_motionType, std::uint8_t a_preferredActivation, std::uint8_t a_collisionFilterUpdate);  // callee at 0xb60eb0

    void PrepareBuffer(const hkpWorld* a_world, const CollectionShape* a_shape);
    void FinishBuffer_b4b750();

    hkpWorld* world;           // 10
    std::uint8_t unk18[0x38];  // 18
    VertexIndexBuffer buffer;  // 50
    std::uint8_t unk88[0xD8];  // 88
    std::uint8_t motionType;   // 160
};
