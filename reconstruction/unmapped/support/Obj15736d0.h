// Source exposure: mixed (the pinned image listing; gamebryo/nimain/NiTransform_73c5c0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPoint3, NiMatrix3: from gamebryo/nimain/NiTransform_73c5c0.h, labelled there
// Obj15736d0, MovePoints, g_identityMatrix20ced98, a_points, a_count, a_offset, a_rotation: GUESS(low); the class is unknown; the first argument is never used, which makes the function a method that does not need its object
#pragma once

#include <cstdint>

#include "../../gamebryo/nimain/NiTransform_73c5c0.h"

extern const NiMatrix3 g_identityMatrix20ced98;  // rva: 0x20ced98; ones on the diagonal, zeros elsewhere

class Obj15736d0
{
public:
    // Turns every point, unless the rotation is the identity object itself, and then moves it.
    void MovePoints(NiPoint3* a_points, std::uint32_t a_count, const NiPoint3& a_offset, const NiMatrix3& a_rotation);  // compared: 0x15736d0
};
