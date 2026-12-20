// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xb87b20 (bshavok/hkpBallAndSocketConstraintData_b50660): source copied, class and sizes replaced.
// hkpRagdollLimitsData: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view straight on hkReferencedObject
// Clone, unk00, unk10: GUESS(low); named for what the code does and by offset
// Atoms, atoms: GUESS(medium) CRASHLOGGER_PDB(59818@2026.10.24); the names come from the type of hkpRagdollConstraintData there, their use for this class is a guess
#pragma once

#include <cstdint>

#include "hkbNode.h"

class hkpRagdollLimitsData : public hkReferencedObject
{
public:
    // Called by Clone; not reconstructed here.
    hkpRagdollLimitsData();

    hkpRagdollLimitsData* Clone() const;

    // The part that Clone copies; its members are not declared.
    struct Atoms
    {
        std::uint32_t unk00[43];  // 00
    };

    std::uint64_t unk10[2];   // 10
    Atoms         atoms;      // 20
};
static_assert(sizeof(hkpRagdollLimitsData) == 0xD0, "the size that Clone asks for");
