// Source exposure: mixed (the pinned image listing; community and sibling declarations in the included header).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj18db40, Obj18db40::Evaluate, Obj18db40::unk00, Obj18db40::basis: GUESS(low) STANDIN; the original owner is unknown
// a_point0, a_point1, a_point2, a_point3, a_time, a_position, a_tangent: GUESS(low)
// cubic, quadratic, linear, constant, position: GUESS(low)
// NiPoint3: from gamebryo/nimain/NiPoint3_f23b90.h, labelled there
#pragma once

#include <cstddef>

#include "../../gamebryo/nimain/NiPoint3_f23b90.h"

// guess: a cubic curve that runs along four points.
class Obj18db40
{
public:
    // Finds the place and the direction of the curve at a_time.
    void Evaluate(const NiPoint3& a_point0, const NiPoint3& a_point1, const NiPoint3& a_point2, const NiPoint3& a_point3, float a_time, NiPoint3& a_position, NiPoint3& a_tangent) const;  // compared: 0x18db40

    unsigned char unk00[0x1C];  // 00
    float         basis[4][4];  // 1C, the weight of every point: one row for each power of the time, the third power first
};
static_assert(offsetof(Obj18db40, basis) == 0x1C, "Obj18db40::basis offset");
