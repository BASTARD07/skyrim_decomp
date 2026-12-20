// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20): source copied, class and base replaced, one member added.
// hkxNodeSelectionSet: EXE_RTTI STANDIN; the class of the table that its constructor stores, partial view straight on hkReferencedObject, without hkxAttributeHolder between them; only what the code uses is declared
// hkxNodeSelectionSet::FinishLoadedObject, unk10, unk30: GUESS(low); named for what the body does and by offset
#pragma once

#include <cstdint>

#include "hkbNode.h"

class hkxNodeSelectionSet : public hkReferencedObject
{
public:
    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkxNodeSelectionSet(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag), unk30(a_flag) {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);

    std::uint64_t unk10[4];  // 10
    hkStringPtr   unk30;  // 30
};
