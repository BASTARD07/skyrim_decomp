// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: written from the pinned image listing for 0xab1800.
// SPDX-License-Identifier: CC0-1.0
// hkClass, hkClassEnum, m_parent, m_declaredEnums, m_numDeclaredEnums, getNumEnums: GUESS(low)
// hkClass::getEnum: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

struct hkClassEnum
{
    std::uint8_t data[0x28];  // 00
};
static_assert(sizeof(hkClassEnum) == 0x28, "hkClassEnum size");

class hkClass
{
public:
    std::int32_t getNumEnums() const;                // external: 0xab18f0
    const hkClassEnum& getEnum(std::int32_t i) const;  // compared: 0xab1800

    std::uint8_t       pad00[0x08];         // 00
    const hkClass*     m_parent;            // 08
    std::uint8_t       pad10[0x08];         // 10
    const hkClassEnum* m_declaredEnums;     // 18
    std::int32_t       m_numDeclaredEnums;  // 20
};
static_assert(offsetof(hkClass, m_parent) == 0x08, "m_parent offset");
static_assert(offsetof(hkClass, m_declaredEnums) == 0x18, "m_declaredEnums offset");
static_assert(offsetof(hkClass, m_numDeclaredEnums) == 0x20, "m_numDeclaredEnums offset");
