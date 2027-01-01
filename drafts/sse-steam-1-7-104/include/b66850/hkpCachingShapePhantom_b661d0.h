// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpSimpleShapePhantom_b62350.h, the sources named there, with sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCollisionAgent, hkpCachingShapePhantom: EXE_RTTI STANDIN; only what the cast needs is declared
// hkpShapePhantom::SetPositionAndLinearCast, hkpCachingShapePhantom::collisionDetails: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpCollisionDetail, agent, collidable: GUESS(low); as in the merged hkpCollisionInput_b665c0.h
// LinearCast, a_position, a_input, a_castCollector, a_startCollector, a_bodyA, a_bodyB, Slot01, Slot02, Slot03, Slot04: GUESS(low)
#pragma once

#include "hkpSimpleShapePhantom_b62350.h"

// Knows how a pair of bodies touches.
class hkpCollisionAgent : public hkReferencedObject
{
public:
    // Virtual slots whose names do not matter here.
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();  // GetPenetrations in the merged hkpCollisionInput_b665c0.h
    virtual void Slot04();  // GetClosestPoints there
    virtual void LinearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input,
        hkpCdPointCollector& a_castCollector, hkpCdPointCollector* a_startCollector);  // 05
};

// What the phantom keeps for each body near it.
struct hkpCollisionDetail
{
    hkpCollisionAgent* agent;       // 00
    hkpCollidable*     collidable;  // 08
};

// The phantom that keeps an agent for each body near it.
class hkpCachingShapePhantom : public hkpCastingPhantom
{
public:
    void SetPositionAndLinearCast(const hkVector4& a_position, const hkpLinearCastInput& a_input, hkpCdPointCollector& a_castCollector,
        hkpCdPointCollector* a_startCollector) override;             // 0F, compared: 0xb661d0
    void AddOverlappingCollidable(hkpCollidable* a_collidable) override;  // 08, compared: 0xb66850

    hkArray<hkpCollisionDetail> collisionDetails;  // 1A0
    hkBool                      orderDirty;        // 1B0
};
static_assert(offsetof(hkpCachingShapePhantom, orderDirty) == 0x1B0, "hkpCachingShapePhantom::orderDirty offset");
static_assert(offsetof(hkpCachingShapePhantom, collisionDetails) == 0x1A0, "hkpCachingShapePhantom::collisionDetails offset");
