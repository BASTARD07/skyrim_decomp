// Source exposure: mixed (the pinned image listing; through hkpPrismaticConstraintData_b4f760.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SetTransformedInversePosition: GUESS(low) STANDIN; the name the merged header bshavok/FreeFunction_aa7200.h uses
// a_out, a_transform, a_point: GUESS(low)
#pragma once

#include "PackedVector_b4fba0.h"
#include "hkpPrismaticConstraintData_b4f760.h"

// Puts a point into the space a transform starts from.
void SetTransformedInversePosition(hkVector4& a_out, const hkTransform& a_transform, const hkVector4& a_point);  // callee at 0xaa7200
