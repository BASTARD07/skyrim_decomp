// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: UpdateLayout_c01480.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xc01480 UpdateLayout_c01480
// CI hash: 0xc01480 ?UpdateLayout_c01480@@YAXPEAXPEBXH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141940000_3_o2.cpp:450
// Adapted bodies: UpdateLayout_c01480.
// CrashLogger lists 0xc01480 under another name; nothing in this body confirms that one, so the name here says what the code does.
#include "FreeFunction_c01480.h"

// Runs the steps that came after the version given.
void UpdateLayout_c01480(void* a_object, const void* a_class, int a_version)
{
    if (a_version == 1) {
        PrepareFirst_c01480(a_object, a_class);
        FinishFirst_c01480(a_object, a_class);
    }
    if (a_version < 4) {
        ForEachMember_c01480(a_object, a_class, 2, VisitSecond_c01480);
    }
    if (a_version < 5) {
        ForEachMember_c01480(a_object, a_class, 8, VisitEighth_c01480);
    }
}
