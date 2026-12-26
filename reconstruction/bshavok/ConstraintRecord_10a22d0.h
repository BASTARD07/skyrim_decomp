// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ConstraintRecord_10a22d0: GUESS(low) STANDIN
// SortRecords, RecordOrder, unk008, unk020, unk170, unk17C, unk181, a_records, a_count, a_isBefore, a_source, pass, i, moved: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkVector4_b06940.h"

class hkpConstraintInstance;
struct RecordBody_10a27a0;

// One constraint with the data the solver needs for it. bshavok/ConstraintRecord_10a27a0.h compares the function that gives the order.
struct ConstraintRecord_10a22d0
{
    ConstraintRecord_10a22d0(const ConstraintRecord_10a22d0& a_source);             // callee at 0x10a23c0
    ConstraintRecord_10a22d0& operator=(const ConstraintRecord_10a22d0& a_source);  // callee at 0x10a2610

    const hkpConstraintInstance* constraint;  // 000
    std::uint64_t                unk008;      // 008
    const RecordBody_10a27a0*    bodyA;       // 010
    const RecordBody_10a27a0*    bodyB;       // 018
    hkVector4                    unk020[21];  // 020
    std::uint32_t                unk170[3];   // 170
    bool                         unk17C[5];   // 17C
    std::uint8_t                 unk181[15];  // 181
};
static_assert(sizeof(ConstraintRecord_10a22d0) == 0x190, "ConstraintRecord_10a22d0 size");

// Tells whether the first record belongs in front of the second.
using RecordOrder = bool (*)(const ConstraintRecord_10a22d0& a_left, const ConstraintRecord_10a22d0& a_right);

void SortRecords(ConstraintRecord_10a22d0* a_records, std::int32_t a_count, RecordOrder a_isBefore);  // compared: 0x10a22d0
