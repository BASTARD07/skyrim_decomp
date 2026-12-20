// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20): source copied, class and base replaced; Clone is written from the pinned image listing.
// hkpBallAndSocketConstraintData: EXE_RTTI STANDIN; the class of the table that its constructor stores, partial view straight on hkReferencedObject, without hkpConstraintData between them; only what the code uses is declared
// hkpBallAndSocketConstraintData::FinishLoadedObject: GUESS(low); named for what the body does
// Clone, unk00, unk10: GUESS(low); named for what the code does and by offset
// Owneraa5f70, Functionaa5f70: GUESS(low) STANDIN; the copy helper that the Clone functions share, declared in the included header
// Atoms, atoms: GUESS(medium) CRASHLOGGER_PDB(59818@2026.10.24); the names come from the type of hkpRagdollConstraintData there, their use for this class is a guess
#pragma once

#include <cstdint>

#include "hkbNode.h"

class hkpBallAndSocketConstraintData : public hkReferencedObject
{
public:
    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkpBallAndSocketConstraintData(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag) {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);

    // Called by Clone; not reconstructed here.
    hkpBallAndSocketConstraintData();

    hkpBallAndSocketConstraintData* Clone() const;

    // The part that Clone copies. Nothing here looks inside it, so it is an array of unknown words.
    struct Atoms
    {
        std::uint32_t unk00[20];  // 00
    };

    std::uint64_t unk10[2];   // 10
    Atoms         atoms;      // 20
};
static_assert(sizeof(hkpBallAndSocketConstraintData) == 112, "the size that Clone asks for");
