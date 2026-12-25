// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: StringPool_c74570::Intern.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xc74570 StringPool_c74570::Intern
// CI hash: 0xc74570 ?Intern@StringPool_c74570@@QEAAPEBDPEBD@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417f0000_6_o2.cpp:222
// Adapted bodies: StringPool_c74570::Intern.
#include "StringPool_c74570.h"

// Returns the pooled copy of a text, adding one when there is none yet.
const char* StringPool_c74570::Intern(const char* a_text)
{
    if (a_text) {
        const char* pooled = strings.GetWithDefault(a_text, nullptr);
        if (!pooled) {
            const char* copy = DuplicateString_c74570(a_text);
            strings.Insert(copy, copy);
            pooled = copy;
        }
        return pooled;
    }
    return nullptr;
}
