// Source exposure: mixed (the pinned image listing; the accepted headers FreeFunction_597590.h and FreeFunction_610d20.h with what they include, labelled there).
// Code origin: the assignment is an original reconstruction; the text's Set is adapted from the accepted header FreeFunction_610d20.h.
// SPDX-License-Identifier: CC0-1.0
// Slot00, Slot01, Slot02: GUESS(low)
// AllocateBlock, a_length: from unmapped/support/FreeFunction_610d20.h, labelled there
// Function10c1d0, count: from unmapped/support/FreeFunction_10c1d0.h, labelled there
// Function10c240: from unmapped/support/FreeFunction_10c240.h, labelled there
// Adapted bodies: String_597590::Set from String_610d20::Set in the accepted unmapped/support/FreeFunction_610d20.h.
// Content59b270, Content59b270::GetText, FindContent59b270, CopyText59b270, a_key, a_text, content: GUESS(low)
// Record_597590, Key_597590, String_597590, InitString_597590: from FreeFunction_597590.h, labelled there
// ClampLength_610d20, FreeBuffer_610d20, String_610d20: from FreeFunction_610d20.h, labelled there
#pragma once

#include "FreeFunction_597590.h"
#include "FreeFunction_610d20.h"

// An entry of the marketplace; the virtual slots are listed by number only.
class Content59b270
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void GetText(String_597590* a_text);  // 03; presumably fills in the name
};

Content59b270* FindContent59b270(const Key_597590* a_key);                // callee at 0x5869a0
void           CopyText59b270(Key_597590 a_key, String_597590* a_text);  // callee at 0x588950

// Copies a text into the string's own block, which is replaced when it is too small. a_length limits the number of characters when it is not zero.
inline bool String_597590::Set(const char* a_text, std::uint32_t a_length)
{
    std::uint32_t       count = a_text ? static_cast<std::uint32_t>(std::strlen(a_text)) : 0u;
    const std::uint32_t limit = a_length ? a_length : count;
    std::uint32_t       needed = limit + 1u;
    char* const         oldData = data00;
    const std::uint16_t oldCap = capacity0A;
    char*               curData = oldData;
    if (needed > oldCap) {
        capacity0A = ClampLength_610d20(String_610d20::AllocateBlock(needed, data00));
        const std::uint32_t room = capacity0A;
        needed = room < needed ? room : needed;
        curData = data00;
        if (needed <= count) {
            count = needed - 1u;
        }
    }
    if (curData) {
        if (a_text) {
            if (capacity0A >= 1u) {
                if (curData > a_text && curData <= a_text + count) {
                    Function10c1d0(curData, capacity0A, a_text, count);
                } else if (curData != a_text) {
                    Function10c240(curData, capacity0A, a_text, count);
                }
                data00[count] = 0;
                size08 = ClampLength_610d20(count);
            } else {
                size08 = 0u;
            }
        } else if (needed == 0u) {
            data00 = nullptr;
            size08 = 0u;
            capacity0A = 0u;
        } else {
            data00[0] = 0;
            size08 = 0u;
        }
        if (oldData != data00 && oldData) {
            FreeBuffer_610d20(oldData);
        }
    }
    return count != 0u;
}
