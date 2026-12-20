// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20) and of 0xb87b20 (bshavok/hkpBallAndSocketConstraintData_b50660): source copied, class, base and sizes replaced.
// hkpStiffSpringConstraintData: EXE_RTTI STANDIN; the class of the table that its constructor stores, partial view straight on hkReferencedObject; hkpConstraintData between them and the members are left out
// hkpStiffSpringConstraintData::FinishLoadedObject: GUESS(low); named for what the body does
// Clone, unk00, unk10, unk58: GUESS(low); named for what the code does and by offset
// Atoms, atoms: GUESS(medium); named as in the CrashLogger type of hkpRagdollConstraintData
#pragma once

#include <cstdint>

#include "hkbNode.h"

class hkpStiffSpringConstraintData : public hkReferencedObject
{
public:
    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkpStiffSpringConstraintData(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag) {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);

    // noexcept: Havok is built without exceptions, so nothing is undone when it runs.
    hkpStiffSpringConstraintData() noexcept;

    hkpStiffSpringConstraintData* Clone() const;

    // The part that Clone copies; its members are not declared.
    struct Atoms
    {
        std::uint32_t unk00[14];  // 00
    };

    std::uint64_t unk10[2];   // 10
    Atoms         atoms;      // 20
    std::uint32_t unk58[2];   // 58
};
static_assert(sizeof(hkpStiffSpringConstraintData) == 0x60, "the size that Clone asks for");
