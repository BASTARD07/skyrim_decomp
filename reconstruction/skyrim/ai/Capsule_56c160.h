// Source exposure: mixed (community headers; Fallout 4 PDB names; 2013 Skyrim map names through SweptShape_56b580.h; the pinned image listing; Fallout 4 sibling bodies seen only as scan results).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatMathUtilities, CheckIntersection, Capsule, Cone: SYMBOLS(fo4-pdb)
// Adapted bodies: none in this header.
#pragma once

#include "Sphere_56ba40.h"

namespace CombatMathUtilities
{
// Overlap test of two shapes that stand still.
template <class Shape1, class Shape2>
bool CheckIntersection(const Shape1& a_shape1, const Shape2& a_shape2);
}  // namespace CombatMathUtilities
