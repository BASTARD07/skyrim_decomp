// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: MarkupReader_e40e40::GetNextAttribute.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe40e40 MarkupReader_e40e40::GetNextAttribute
// CI hash: 0xe40e40 ?GetNextAttribute@MarkupReader_e40e40@@QEAA_NPEAPEB_WPEA_K@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1423e0000_3_o2.cpp:1269
// Adapted bodies: MarkupReader_e40e40::GetNextAttribute.
#include "MarkupReader_e40e40.h"

// Reads the next attribute name of the current element; true when a value follows it.
bool MarkupReader_e40e40::GetNextAttribute(const wchar_t** a_name, std::size_t* a_nameSize)
{
    if (state == kError) {
        return false;
    }
    if (state == kValue) {
        SkipAttribute();
    }
    bool result = false;
    while (state == kAttribute && !chars.IsFinished()) {
        ParseName(a_name, a_nameSize);
        SkipSpaces();
        if (!chars.IsFinished()) {
            if (chars.GetChar() == '=') {
                ++chars;
                SkipSpacesAfterEquals();
                state = kValue;
                result = true;
            } else {
                SkipAttribute();
            }
        }
    }
    if (chars.IsFinished()) {
        state = kError;
    }
    return result;
}
