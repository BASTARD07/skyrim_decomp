// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: hkClass::getDeclaredMemberByName.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xab1ba0 hkClass::getDeclaredMemberByName
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1414f0000_f_o2.cpp:672
// Adapted bodies: hkClass::getDeclaredMemberByName, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
#include "hkClass_ab1ba0.h"

// Finds a member that the class declares itself by its name; null when there is none.
const hkClassMember* hkClass::getDeclaredMemberByName(const char* a_name) const
{
    for (std::int32_t i = 0; i < getNumDeclaredMembers(); ++i) {
        const hkClassMember* member = getDeclaredMember(i);
        if (hkString::strCmp(member->m_name, a_name) == 0) {
            return member;
        }
    }
    return nullptr;
}
