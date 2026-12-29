// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling names through the merged string headers; through hkxEnvironment_ca28a0.h and hkArray.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; HasSeparator is a copy of FieldQueries::HasSeparator_ca2a70 in leaves/FieldQueries.cpp (CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xca2490 hkxEnvironment_ca2490::Functionca2490
// CI hash: 0xca2490 ?Functionca2490@hkxEnvironment_ca2490@@QEBAXAEAVhkStringBuf@@@Z
// Adapted bodies: HasSeparator, from FieldQueries::HasSeparator_ca2a70 in leaves/FieldQueries.cpp (CC0-1.0)
#include "hkxEnvironment_ca2490.h"

// Whether a text has an equals sign, a semicolon, or a character that compares as a space or less in it. A static copy, because
// the merged function belongs to another file, while the image shows a caller that was compiled together with this body.
// noinline: own body at 0xca2a70, compared in the merged unit leaves/FieldQueries.cpp; the image calls it out of line
static __declspec(noinline) bool HasSeparator(const char* a_text)
{
    while (*a_text) {
        if (*a_text <= ' ' || *a_text == '=' || *a_text == ';') {
            return true;
        }
        ++a_text;
    }
    return false;
}

// Replaces a text with a list of all variables. A name or value with a separator in it is put between marks.
void hkxEnvironment_ca2490::Functionca2490(hkStringBuf& a_text) const
{
    a_text.Clear();
    for (std::int32_t i = 0; i < variableCount; ++i) {
        const char* name = variables[i].text00.textWithoutFlag();
        const char* value = variables[i].text08.textWithoutFlag();
        // literal: OBSERVED; empty string
        const char* nameQuote = HasSeparator(name) ? g_quote1a1b2d8 : "";
        // literal: OBSERVED; empty string
        const char* valueQuote = HasSeparator(value) ? g_quote1a1b2d8 : "";
        a_text.appendPrintf(g_format1a1b2e0, nameQuote, name, nameQuote, valueQuote, value, valueQuote);
        if (i < variableCount - 1) {
            a_text += g_separator1a1b2f0;
        }
    }
}
