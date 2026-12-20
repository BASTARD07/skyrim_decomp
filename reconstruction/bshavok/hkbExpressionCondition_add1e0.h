// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20): source copied, class and base replaced, one member added.
// hkbExpressionCondition: EXE_RTTI STANDIN; the class of the table that its constructor stores, partial view straight on hkReferencedObject, without hkbCondition between them; only what the code uses is declared
// hkbExpressionCondition::FinishLoadedObject, unk10: GUESS(low); named for what the body does and by offset
#pragma once

#include <cstdint>

#include "hkbNode.h"

class hkbExpressionCondition : public hkReferencedObject
{
public:
    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkbExpressionCondition(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag), unk10(a_flag) {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);

    hkStringPtr unk10;  // 10
};
