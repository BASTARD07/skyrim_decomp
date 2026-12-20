// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20) and of 0xb87b20 (bshavok/hkpBallAndSocketConstraintData_b50660): source copied, class, base and sizes replaced.
// hkpPrismaticConstraintData: EXE_RTTI STANDIN; the class of the table that its constructor stores, partial view straight on hkReferencedObject; hkpConstraintData between them and the members are left out
// hkpPrismaticConstraintData::FinishLoadedObject: GUESS(low); named for what the body does
// Clone, unk00, unk10, unkE8: GUESS(low); named for what the code does and by offset
// Atoms, atoms: GUESS(medium); named as in the CrashLogger type of hkpRagdollConstraintData
#pragma once

#include <cstdint>

#include "hkbNode.h"

class hkpPrismaticConstraintData : public hkReferencedObject
{
public:
    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkpPrismaticConstraintData(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag) {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);

    // noexcept: Havok is built without exceptions, so nothing is undone when it runs.
    hkpPrismaticConstraintData() noexcept;

    hkpPrismaticConstraintData* Clone() const;

    // The part that Clone copies; its members are not declared.
    struct Atoms
    {
        std::uint32_t unk00[50];  // 00
    };

    std::uint64_t unk10[2];   // 10
    Atoms         atoms;      // 20
    std::uint32_t unkE8[2];   // E8
};
static_assert(sizeof(hkpPrismaticConstraintData) == 0xF0, "the size that Clone asks for");
