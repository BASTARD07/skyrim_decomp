// Source exposure: mixed (pinned image listing and RTTI, CrashLogger layouts, community declarations and merged multi-sphere ray cast, similarity to the Fallout 3 sibling reported after drafting).
// Code origin: original body, declarations follow bshavok/hkpMultiSphereShape_b45d10.h and bshavok/hkpBvShape_b36c00.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpMultiSphereShape: EXE_RTTI STANDIN; hkpSphereRepShape omitted
// hkReferencedObject::GetClassType, hkReferencedObject::CalcContentStatistics, hkpShape::GetMaximumProjection, hkpShape::GetContainer, hkpShape::IsConvex, hkpShape::CalcSizeForSpu, hkpShape::CalcSizeForSpuInput, hkpShape::GetAabbImpl, hkpShape::CastRayImpl, hkpShape::CastRayWithCollectorImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); inherited slots and the nested input type in RE/H/hkReferencedObject.h and RE/H/hkpShape.h
// hkpShapeRayCastInput, hkpRayHitCollector, AddRayHit: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FindNearestSphere, FillRayOutput, SphereDistances, numSpheres, spheres: GUESS(low); contracts from bshavok/hkpMultiSphereShape_b45d10.h, first result is the hit count
// hkpShapeRayCastOutput and hkpShapeRayCastCollectorOutput: from hkpShapeRayCastOutput_b45db0.h, labelled there
// a_input, a_body, a_collector, hits, distances, indices, index, output, transform: GUESS(low); named for hit collection and removal
#pragma once

#include "../../bshavok/hkpCdBody_b3fce0.h"

#include "hkpShapeRayCastOutput_b45db0.h"

class hkpRayHitCollector
{
public:
    virtual void AddRayHit(const hkpCdBody&, const hkpShapeRayCastCollectorOutput&) = 0;
    virtual ~hkpRayHitCollector();
};

using SphereDistances = float[8];

int FindNearestSphere(const hkpShapeRayCastInput&, const hkVector4*, int, SphereDistances&, int*);  // callee at 0xb45f30
int FillRayOutput(const hkVector4*, int, const SphereDistances&, const int*, int, const hkpShapeRayCastInput&, hkpShapeRayCastOutput&);  // callee at 0xb46150

class hkpMultiSphereShape : public hkpShape
{
public:
    struct CalcSizeForSpuInput;

    // Include the inherited shape slots omitted by the partial base declaration.
    virtual const hkClass* GetClassType() const;
    virtual void CalcContentStatistics(hkStatisticsCollector*, const hkClass*) const;
    virtual float GetMaximumProjection(const hkVector4&) const;
    virtual const hkpShapeContainer* GetContainer() const;
    virtual bool IsConvex() const;
    virtual std::int32_t CalcSizeForSpu(const CalcSizeForSpuInput&, std::int32_t) const;
    virtual void GetAabbImpl(const hkTransform&, float, hkAabb&) const;
    // The adjacent single-hit function returns the result through an hkBool object.
    virtual hkBool CastRayImpl(const hkpShapeRayCastInput&, hkpShapeRayCastOutput&) const;
    virtual void CastRayWithCollectorImpl(const hkpShapeRayCastInput&, const hkpCdBody&, hkpRayHitCollector&) const;

    int numSpheres;
    hkVector4 spheres[8];
};
