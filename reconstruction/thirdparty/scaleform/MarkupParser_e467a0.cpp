// Source exposure: mixed (the pinned image listing; through MarkupParser_e40fe0.h, names and declarations from the sibling decompilation).
// Code origin: adapted from the sibling decompilation; adapted bodies: MarkupParser_e40fe0::SkipAttribute.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe467a0 MarkupParser_e40fe0::SkipAttribute
// CI hash: 0xe467a0 ?SkipAttribute@MarkupParser_e40fe0@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1423e0000_5_o2.cpp:292
// Adapted bodies: MarkupParser_e40fe0::SkipAttribute.
#include "MarkupParser_e40fe0.h"

// Moves past one attribute, its value included.
void MarkupParser_e40fe0::SkipAttribute()
{
    if (state == kAttribute) {
        SkipSpaces();
        while (!iter.IsFinished() && IsAlnum_e467a0(static_cast<wchar_t>(iter.GetChar())) && iter.GetChar() != '=') {
            ++iter;
        }
        if (iter.IsFinished()) {
            state = kError;
            return;
        }
        if (iter.GetChar() == '=') {
            ++iter;
            SkipSpaces();
            state = kValue;
        } else if (iter.GetChar() == '/' || iter.GetChar() == '>') {
            state = kEndOfElement;
        } else {
            state = kError;
        }
    }
    if (state == kValue) {
        std::uint32_t quote = iter.GetChar();
        if (quote != '\"' && quote != '\'') {
            state = kError;
            return;
        }
        do {
            ++iter;
        } while (!iter.IsFinished() && iter.GetChar() != quote);
        if (iter.IsFinished()) {
            state = kError;
            return;
        }
        ++iter;
        SkipSpaces();
        if (iter.GetChar() == '>' || iter.GetChar() == '/') {
            state = kEndOfElement;
        } else {
            state = kAttribute;
        }
    }
}
