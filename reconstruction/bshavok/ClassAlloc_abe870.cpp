// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the sibling decompilation; adapted bodies: ClassAlloc_abe870::operator==.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xabe870 ClassAlloc_abe870::operator==
// CI hash: 0xabe870 ??8ClassAlloc_abe870@@QEBA?AUhkBool@@AEBU0@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ac0000_3_o2.cpp:878
// Adapted bodies: ClassAlloc_abe870::operator==.
// CrashLogger lists 0xabe870 as a member of another class; nothing in this body confirms that class, so the class name here is made from the address.
#include "ClassAlloc_abe870.h"

// Returns whether both describe the same object: the same type name, size, place and flags.
hkBool ClassAlloc_abe870::operator==(const ClassAlloc_abe870& a_other) const
{
    if (m_typeName != a_other.m_typeName) {
        if (!m_typeName || !a_other.m_typeName || strCmp_abe870(m_typeName, a_other.m_typeName) != 0) {
            return false;
        }
    }
    return m_size == a_other.m_size && m_ptr == a_other.m_ptr && m_flags == a_other.m_flags;
}
