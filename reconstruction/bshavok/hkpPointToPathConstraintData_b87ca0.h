// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xb87b20 (bshavok/hkpBallAndSocketConstraintData_b50660): source copied, class and sizes replaced, FinishLoadedObject left out, the atoms at another offset.
// hkpPointToPathConstraintData: EXE_RTTI STANDIN; the class of the table that its constructor stores, partial view straight on hkReferencedObject, without hkpConstraintData between them; only what the code uses is declared
// Clone, unk00, unk10, unk30: GUESS(low); named for what the code does and by offset
// Owneraa5f70, Functionaa5f70: GUESS(low) STANDIN; the copy helper that the Clone functions share, declared in the included header
// Atoms, atoms: GUESS(medium) CRASHLOGGER_PDB(59818@2026.10.24); the names come from the type of hkpRagdollConstraintData there, their use for this class is a guess
#pragma once

#include <cstdint>

#include "hkbNode.h"

class hkpPointToPathConstraintData : public hkReferencedObject
{
public:
    // Called by Clone; not reconstructed here.
    hkpPointToPathConstraintData();

    hkpPointToPathConstraintData* Clone() const;

    // The part that Clone copies. Nothing here looks inside it, so it is an array of unknown words.
    struct Atoms
    {
        std::uint32_t unk00[6];  // 00
    };

    std::uint64_t unk10[1];   // 10
    Atoms         atoms;      // 18
    std::uint32_t unk30[36];  // 30
};
static_assert(sizeof(hkpPointToPathConstraintData) == 192, "the size that Clone asks for");
