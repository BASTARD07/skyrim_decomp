// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xb87b20 (bshavok/hkpBallAndSocketConstraintData_b50660): source copied, class and sizes replaced, FinishLoadedObject left out.
// hkpRagdollConstraintData: EXE_RTTI STANDIN; the class of the table that its constructor stores, partial view straight on hkReferencedObject, without hkpConstraintData between them; only what the code uses is declared
// Clone, unk00, unk10, unk178: GUESS(low); named for what the code does and by offset
// Owneraa5f70, Functionaa5f70: GUESS(low) STANDIN; the copy helper that the Clone functions share, declared in the included header
// Atoms, atoms: CRASHLOGGER_PDB(59818@2026.10.24); the type of this class there has both names
#pragma once

#include <cstdint>

#include "hkbNode.h"

class hkpRagdollConstraintData : public hkReferencedObject
{
public:
    // Called by Clone; not reconstructed here.
    hkpRagdollConstraintData();

    hkpRagdollConstraintData* Clone() const;

    // The part that Clone copies. Nothing here looks inside it, so it is an array of unknown words.
    struct Atoms
    {
        std::uint32_t unk00[86];  // 00
    };

    std::uint64_t unk10[2];   // 10
    Atoms         atoms;      // 20
    std::uint32_t unk178[2];  // 178
};
static_assert(sizeof(hkpRagdollConstraintData) == 384, "the size that Clone asks for");
