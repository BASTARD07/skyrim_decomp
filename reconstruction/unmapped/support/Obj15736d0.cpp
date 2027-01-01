// Source exposure: mixed (the pinned image listing; gamebryo/nimain/NiTransform_73c5c0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x15736d0 Obj15736d0::MovePoints
// CI hash: 0x15736d0 ?MovePoints@Obj15736d0@@QEAAXPEAVNiPoint3@@IAEBV2@AEBVNiMatrix3@@@Z
// Adapted bodies: none.
#include "Obj15736d0.h"

// Turns every point, unless the rotation is the identity object itself, and then moves it.
void Obj15736d0::MovePoints(NiPoint3* a_points, std::uint32_t a_count, const NiPoint3& a_offset, const NiMatrix3& a_rotation)
{
    if (&a_rotation != &g_identityMatrix20ced98) {
        for (std::uint32_t i = 0; i < a_count; ++i) {
            a_points[i] = a_rotation * a_points[i];
        }
    }

    for (std::uint32_t i = 0; i < a_count; ++i) {
        a_points[i] += a_offset;
    }
}
