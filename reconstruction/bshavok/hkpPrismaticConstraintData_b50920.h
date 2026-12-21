// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20) and of 0xb87b20 (bshavok/hkpBallAndSocketConstraintData_b50660): source copied, class, base and sizes replaced.
// hkpPrismaticConstraintData: EXE_RTTI STANDIN; the class of the table that its constructor stores, partial view straight on hkReferencedObject, without hkpConstraintData between them; only what the code uses is declared
// hkpPrismaticConstraintData::FinishLoadedObject: GUESS(low); named for what the body does
// Clone, unk00, unk10, unkE8: GUESS(low); named for what the code does and by offset
// Owneraa5f70, Functionaa5f70: GUESS(low) STANDIN; the copy helper that the Clone functions share, declared in the included header
// Atoms, atoms: GUESS(medium) CRASHLOGGER_PDB(59818@2026.10.24); the names come from the type of hkpRagdollConstraintData there, their use for this class is a guess
#pragma once

#include <cstdint>

#include "hkbNode.h"

class hkpPrismaticConstraintData : public hkReferencedObject
{
public:
    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkpPrismaticConstraintData(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag) {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);

    // Called by Clone; not reconstructed here.
    hkpPrismaticConstraintData();

    hkpPrismaticConstraintData* Clone() const;

    // The part that Clone copies. Nothing here looks inside it, so it is an array of unknown words.
    struct Atoms
    {
        std::uint32_t unk00[50];  // 00
    };

    std::uint64_t unk10[2];   // 10
    Atoms         atoms;      // 20
    std::uint32_t unkE8[2];   // E8
};
static_assert(sizeof(hkpPrismaticConstraintData) == 240, "the size that Clone asks for");
