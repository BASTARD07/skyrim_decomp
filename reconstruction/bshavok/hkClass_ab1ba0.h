// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// hkClassMember, m_name, hkString, strCmp, a_lhs, a_rhs, hkClass, getNumDeclaredMembers, getDeclaredMember, a_index, getDeclaredMemberByName, a_name: GUESS(low); names chosen here
#pragma once

#include <cstdint>

// Describes one member of a class; the lookup needs only its name.
struct hkClassMember
{
    const char* m_name;  // 00
};

namespace hkString
{
    // Orders two texts like strcmp.
    std::int32_t strCmp(const char* a_lhs, const char* a_rhs);  // external: 0xaa58f0
}

// No data members: only functions are needed here.
class hkClass
{
public:
    // The number of members that the class declares itself, without its parents.
    std::int32_t         getNumDeclaredMembers() const;                      // external: 0xab1ca0
    const hkClassMember* getDeclaredMember(std::int32_t a_index) const;      // external: 0xab1b80
    const hkClassMember* getDeclaredMemberByName(const char* a_name) const;  // compared: 0xab1ba0
};
