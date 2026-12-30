// Source exposure: mixed (sibling sources through merged units; CrashLogger PDB names through merged units; the pinned image listing; a sibling body named below, not opened).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408c0000_7_f2.cpp:151 resembles CombatMathUtilities::CalculateIntersection (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// DistanceSq_5655d0: GUESS(low); the name of the merged unit unmapped/support/FreeFunction_568f90.h; its own code reads the start, the vector and the squared length of a segment
#pragma once

#include "combat/CombatAreaRadius_80e900.h"

// The square of the distance from a point to a piece of a straight line.
float DistanceSq_5655d0(const CombatMathUtilities::LineSegment& a_line, const NiPoint3& a_point);  // callee at 0x5655d0
