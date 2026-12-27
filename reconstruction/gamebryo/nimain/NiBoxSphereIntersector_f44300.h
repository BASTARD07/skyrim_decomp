// Source exposure: mixed (executable RTTI; CrashLogger PDB names; the pinned image listing; momusdigital/f4_decomp@ac7151ed, a sibling decompilation, and community headers and the public New Vegas and Fallout 3 sibling decompilations through the included headers).
// Code origin: original; an intersector subclass with offsets and size from the pinned image listing, derived from NiIntersector of NiIntersector_f43710.h.
// SPDX-License-Identifier: CC0-1.0
// NiBoxSphereIntersector (derived from NiIntersector): EXE_RTTI
// NiBoxSphereIntersector::~NiBoxSphereIntersector: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBoxSphereIntersector::NiBoxSphereIntersector: GUESS(low)
// m_pkBox, m_pkSphere, m_fInvRadiusSqr, m_afParameter: GUESS(medium); named like the members of NiBoxCapsuleIntersector
// NiIntersector, Pseudodistance, ComputeContactInformation, NiBoxBV, NiSphereBV, NiPoint3, a_time: from gamebryo/nimain/NiIntersector_f43710.h, gamebryo/nimain/NiBoundingVolume_f3a140.h, gamebryo/nimain/NiSphereBV_f3c440.h, gamebryo/nimain/NiPoint3_f23b90.h, labelled there
// a_velocity0, a_velocity1: GUESS(low)
#pragma once

#include "NiBoundingVolume_f3a140.h"
#include "NiIntersector_f43710.h"
#include "NiSphereBV_f3c440.h"

class NiBoxSphereIntersector : public NiIntersector
{
public:
    NiBoxSphereIntersector();
    ~NiBoxSphereIntersector() override;  // 00
    float Pseudodistance(const NiPoint3& a_velocity0, const NiPoint3& a_velocity1, float a_time) const override;  // 03
    void  ComputeContactInformation(const NiPoint3& a_velocity0, const NiPoint3& a_velocity1) override;  // 04; compared: 0xf43ba0

private:
    const NiBoxBV*    m_pkBox;           // 40
    const NiSphereBV* m_pkSphere;        // 48
    float             m_fInvRadiusSqr;   // 50
    float             m_afParameter[3];  // 54, where the closest point lies along the axes of the box
};
static_assert(sizeof(NiBoxSphereIntersector) == 0x60, "NiBoxSphereIntersector size as freed by its deleting destructor");
