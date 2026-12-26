// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// TESCondition_4a6ce0::MoveConditionItem, Adapted, MoveConditionItem, abDown, apCondItem, bResult, decompilation, from, pAfter, pCurrent, pHead, pNext, pPrev, pPrevPrev, sibling, the: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// TESConditionItem_4a6ce0, TESCondition_4a6ce0: GUESS(low); adapted from the sibling decompilation
#pragma once

#include <cstddef>
#include <cstdint>

class TESConditionItem_4a6ce0 {
public:
    TESConditionItem_4a6ce0* pNext;
};
class TESCondition_4a6ce0 {
public:
    TESConditionItem_4a6ce0* pHead;
    bool MoveConditionItem(TESConditionItem_4a6ce0* apCondItem, bool abDown);
};
