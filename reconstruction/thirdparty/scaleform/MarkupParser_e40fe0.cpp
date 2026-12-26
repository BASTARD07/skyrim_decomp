// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: MarkupParser_e40fe0::GetNextAttributeValue.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe40fe0 MarkupParser_e40fe0::GetNextAttributeValue
// CI hash: 0xe40fe0 ?GetNextAttributeValue@MarkupParser_e40fe0@@QEAA_NPEAPEB_WPEA_K@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1423e0000_4_o2.cpp:7
// Adapted bodies: MarkupParser_e40fe0::GetNextAttributeValue.
#include "MarkupParser_e40fe0.h"

// Reads a quoted attribute value, decoding escapes into the buffer when there are any.
bool MarkupParser_e40fe0::GetNextAttributeValue(const wchar_t** value, std::size_t* valueSz)
{
    bool found = false;
    if (state == kValue) {
        std::uint32_t quote = iter.GetChar();
        if (quote != '\"' && quote != '\'') {
            state = kError;
        } else {
            ++iter;
            *value = iter.GetCurCharPtr();
            *valueSz = 0;
            bool bufferUsed = false;
            iter.SetHandleEscapes(true);
            while (!iter.IsFinished() && iter.GetChar() != quote) {
                if (iter.IsEscapedChar()) {
                    if (!bufferUsed) {
                        bufPos = 0;
                        AppendToBuf(*value, *valueSz);
                        bufferUsed = true;
                    }
                    AppendCharToBuf(static_cast<wchar_t>(iter.GetChar()));
                } else if (bufferUsed) {
                    AppendToBuf(iter.GetCurCharPtr(), iter.GetCurCharLen());
                } else {
                    *valueSz += iter.GetCurCharLen();
                }
                ++iter;
            }
            iter.SetHandleEscapes(false);
            if (bufferUsed) {
                *value = pBuffer;
                *valueSz = bufPos;
            }
            if (iter.IsFinished()) {
                state = kError;
            } else {
                found = true;
                ++iter;
                SkipSpaces();
                if (iter.GetChar() == '>' || iter.GetChar() == '/') {
                    state = kEndOfElement;
                } else {
                    state = kAttribute;
                }
            }
        }
    }
    if (iter.IsFinished()) {
        state = kError;
    }
    return found;
}
