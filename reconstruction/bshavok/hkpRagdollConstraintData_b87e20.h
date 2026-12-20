// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xb87b20 (bshavok/hkpBallAndSocketConstraintData_b50660): source copied, class and sizes replaced.
// hkpRagdollConstraintData: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view straight on hkReferencedObject
// Clone, unk00, unk10, unk178: GUESS(low); named for what the code does and by offset
// Atoms, atoms: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

#include "hkbNode.h"

class hkpRagdollConstraintData : public hkReferencedObject
{
public:
    // noexcept: Havok is built without exceptions, so nothing is undone when it runs.
    hkpRagdollConstraintData() noexcept;

    hkpRagdollConstraintData* Clone() const;

    // The part that Clone copies; its members are not declared.
    struct Atoms
    {
        std::uint32_t unk00[86];  // 00
    };

    std::uint64_t unk10[2];   // 10
    Atoms         atoms;      // 20
    std::uint32_t unk178[2];  // 178
};
static_assert(sizeof(hkpRagdollConstraintData) == 0x180, "the size that Clone asks for");
