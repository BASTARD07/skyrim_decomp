// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpConstraintInstance: CRASHLOGGER_PDB(59818@2026.10.24)
// ConstraintRecord_10a27a0, RecordBody_10a27a0, BodyInfo_10a27a0: GUESS(low) STANDIN
// IsOrderedBefore, GetPivotsInWorld, GetOrder, order, info, bodyA, bodyB, constraint, unk00, unk08, a_pivotA, a_pivotB, kPivotCount: GUESS(low)
// Adapted bodies: none
#pragma once

#include "bshavok/hkVector4_b06940.h"

#include <cstddef>
#include <cstdint>

class hkpConstraintInstance
{
public:
    // The points of the two bodies that the constraint holds together, in world space.
    void GetPivotsInWorld(hkVector4& a_pivotA, hkVector4& a_pivotB) const;  // callee at 0xb63aa0
};

// The part of a body's data that gives it a place in the order.
struct BodyInfo_10a27a0
{
    std::uint8_t  unk00[0x13C];  // 000
    std::uint32_t order;         // 13C
};
static_assert(offsetof(BodyInfo_10a27a0, order) == 0x13C, "BodyInfo_10a27a0 order offset");

struct RecordBody_10a27a0
{
    std::uint32_t GetOrder() const { return info->order; }

    std::uint8_t            unk00[0x78];  // 00
    const BodyInfo_10a27a0* info;         // 78
};
static_assert(offsetof(RecordBody_10a27a0, info) == 0x78, "RecordBody_10a27a0 info offset");

// The start of a record of 0x190 bytes; the function at 0x10a22d0 sorts an array of them.
struct ConstraintRecord_10a27a0
{
    const hkpConstraintInstance* constraint;  // 00
    std::uint64_t                unk08;       // 08
    const RecordBody_10a27a0*    bodyA;       // 10
    const RecordBody_10a27a0*    bodyB;       // 18
};

// Gives constraints an order that does not depend on their addresses.
bool IsOrderedBefore(const ConstraintRecord_10a27a0& a_left, const ConstraintRecord_10a27a0& a_right);  // compared: 0x10a27a0
