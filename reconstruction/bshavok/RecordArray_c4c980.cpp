// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the sibling decompilation; adapted bodies: RecordArray_c4c980::IsValid.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xc4c980 RecordArray_c4c980::IsValid
// CI hash: 0xc4c980 ?IsValid@RecordArray_c4c980@@QEBA?AUhkBool@@XZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ec0000_4_o2.cpp:77
// Adapted bodies: RecordArray_c4c980::IsValid.
// CrashLogger lists 0xc4c980 under another name; nothing in this body confirms that one, so the name here says what the code does.
#include "RecordArray_c4c980.h"

// Returns whether all records are valid.
hkBool RecordArray_c4c980::IsValid() const
{
    for (int i = 0; i < count; ++i) {
        if (!records[i].IsValid()) {
            return false;
        }
    }
    return true;
}
