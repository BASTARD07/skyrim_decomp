// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction matching the pinned image listing and PDB metadata.
// SPDX-License-Identifier: CC0-1.0
// hkClass, hkClassBool, hkStrCmp: GUESS(low) STANDIN
// hkClass::isSuperClass: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

struct hkClassBool
{
    std::uint8_t value;  // 00

    hkClassBool() : value(0) {}
    explicit hkClassBool(bool a_value) : value(a_value ? 1 : 0) {}
};
static_assert(sizeof(hkClassBool) == 0x1, "hkClassBool size");

std::int32_t hkStrCmp(const char* a_lhs, const char* a_rhs);  // external

class hkClass
{
public:
    const char* GetName() const;        // external
    const hkClass* GetParent() const;   // external
    hkClassBool isSuperClass(const hkClass& a_other) const;  // compared: 0xab1720
};
