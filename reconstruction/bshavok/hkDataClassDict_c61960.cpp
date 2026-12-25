// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: hkDataClassDict_c61960::IsSuperClass.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xc61960 hkDataClassDict_c61960::IsSuperClass
// CI hash: 0xc61960 ?IsSuperClass@hkDataClassDict_c61960@@UEBA?AVhkBool_c61960@@PEBVhkDataClassImpl_c61960@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417d0000_5_o2_mhkdisablemathconstructors.cpp:9
// Adapted bodies: hkDataClassDict_c61960::IsSuperClass.
// CrashLogger lists 0xc61960 under another name; nothing in this body confirms that one, so the name here says what the code does.
#include "hkDataClassDict_c61960.h"

// The names of the class and of each class above it are interned, so comparing addresses is enough.
hkBool_c61960 hkDataClassDict_c61960::IsSuperClass(const hkDataClassImpl_c61960* a_class) const
{
    const hkDataClassImpl_c61960* current = a_class;
    while (current) {
        InternedString_c61960 interned = Intern(current->GetName());
        if (interned.GetString() == name->GetString()) {
            return true;
        }
        current = current->GetSuperClass();
    }
    return false;
}
