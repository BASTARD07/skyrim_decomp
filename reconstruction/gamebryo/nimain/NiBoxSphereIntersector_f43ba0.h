// Source exposure: mixed (body shape from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the pinned image listing; gamebryo/nimain/NiBoxSphereIntersector_f44300.h, gamebryo/nimain/NiIntersector_f43710.h, gamebryo/nimain/NiBoundingVolume_f3a140.h, gamebryo/nimain/NiPoint3_f23b90.h and gamebryo/nimain/NiSphereBV_f3c440.h, labelled there; community headers and the public New Vegas and Fallout 3 sibling decompilations through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_c_f2.cpp:8
// speedDifference, direction, offset0, offset1, offset2, a_velocity0, a_velocity1: GUESS(low)
// ComputeContactInformation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiBoxSphereIntersector, m_pkBox, m_pkSphere, m_afParameter, NiPoint3, Unitize, SqrLength, m_eIntersectionType, IT_CONTACT, m_fContactTime, m_kContactNormal, m_kContactPoint, GetCenter, GetAxis, GetSphere, m_fRadius: from gamebryo/nimain/NiBoxSphereIntersector_f44300.h, gamebryo/nimain/NiIntersector_f43710.h, gamebryo/nimain/NiSphereBV_f3c440.h, gamebryo/nimain/NiPoint3_f23b90.h, gamebryo/nimain/NiBoundingVolume_f3a140.h, labelled there
#pragma once

#include "NiBoxSphereIntersector_f44300.h"
#include "NiPoint3_f23b90.h"
