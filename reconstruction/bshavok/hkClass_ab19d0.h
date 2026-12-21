// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: written from the pinned image listing for 0xab19d0.
// SPDX-License-Identifier: CC0-1.0
// hkClass, hkClassMember, m_parent, m_declaredMembers, m_numDeclaredMembers, getNumMembers: GUESS(low)
// hkClass::getMember: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

struct hkClassMember
{
    std::uint8_t data[0x28];  // 00
};
static_assert(sizeof(hkClassMember) == 0x28, "hkClassMember size");

class hkClass
{
public:
    std::int32_t getNumMembers() const;                    // external: 0xab1b50
    const hkClassMember& getMember(std::int32_t i) const;  // compared: 0xab19d0

    std::uint8_t         pad00[0x08];           // 00
    const hkClass*       m_parent;              // 08
    std::uint8_t         pad10[0x18];           // 10
    const hkClassMember* m_declaredMembers;     // 28
    std::int32_t         m_numDeclaredMembers;  // 30
};
static_assert(offsetof(hkClass, m_parent) == 0x08, "m_parent offset");
static_assert(offsetof(hkClass, m_declaredMembers) == 0x28, "m_declaredMembers offset");
static_assert(offsetof(hkClass, m_numDeclaredMembers) == 0x30, "m_numDeclaredMembers offset");
