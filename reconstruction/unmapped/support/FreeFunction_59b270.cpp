// Source exposure: mixed (the pinned image listing; the accepted headers FreeFunction_597590.h and FreeFunction_610d20.h with what they include, labelled there).
// Code origin: the assignment is an original reconstruction; the text's Set is adapted from the accepted header FreeFunction_610d20.h.
// SPDX-License-Identifier: CC0-1.0
// 0x59b270 Record_597590::Assign
// CI hash: 0x59b270 ?Assign@Record_597590@@QEAAXUKey_597590@@_J@Z
// Labels: FreeFunction_59b270.h.
// Adapted bodies: none here; the header names the one of String_597590::Set.
#include "FreeFunction_59b270.h"

// Notes the key's text and the number, and asks the entry with that key, when there is one, for the second text.
void Record_597590::Assign(Key_597590 a_key, std::int64_t a_id)
{
    val10 = a_id;
    CopyText59b270(a_key, &str00);
    val28 = 0;
    // literal: OBSERVED; empty string
    str18.Set("");
    Content59b270* const content = FindContent59b270(&a_key);
    if (content) {
        content->GetText(&str18);
    }
}
