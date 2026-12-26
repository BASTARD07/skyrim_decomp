// Source exposure: mixed (FNV sibling; the pinned image listing; declarations of the merged unit unmapped/support/FreeFunction_f30ba0.h, labelled there).
// Code origin: adapted from the merged twin 0xf30ba0 (unmapped/support/FreeFunction_f30ba0) and written from the pinned image listing.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/niboxbv.cpp:401 (through the merged twin, whose body is adapted from it)
// SPDX-License-Identifier: CC0-1.0
// CapsuleSphereFindIntersect_f39210, CapsuleCapsuleFindIntersect_f39350: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); through the merged twin
// NiIntersector_f30ba0, NiPoint3, NiBoundingVolume, CopyPoint, Negate: from unmapped/support/FreeFunction_f30ba0.h, labelled there
// NiCapsuleSphereIntersector_f39210, NiCapsuleCapsuleIntersector_f39350: GUESS(low); the classes whose constructors are accepted as NiCapsuleSphereIntersector (0xf45fe0) and NiCapsuleCapsuleIntersector (0xf45b20), declared here on the base of the included header
// CapsuleSphereFindIntersect_f39210, CapsuleCapsuleFindIntersect_f39350, capsuleVolume, sphereVolume, capsule0Volume, capsule1Volume, closestParameter, closestParameter0, closestParameter1: GUESS(low) STANDIN
// Adapted bodies: the compared bodies are adapted from the merged twin 0xf30ba0 (unmapped/support/FreeFunction_f30ba0).
#pragma once

#include "FreeFunction_f39210.h"

bool CapsuleCapsuleFindIntersect_f39350(float fTime, const NiBoundingVolume& kBV0, const NiPoint3& kV0, const NiBoundingVolume& kBV1,
    const NiPoint3& kV1, float& fIntrTime, NiPoint3& kIntrPt, bool bCalcNormals, NiPoint3& kNormal0,
    NiPoint3& kNormal1);  // compared: 0xf39350
