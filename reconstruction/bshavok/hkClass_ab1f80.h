// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: written from the pinned image listing for 0xab1f80.
// SPDX-License-Identifier: CC0-1.0
// hkClass, m_defaults, g_defaultSentinel, pad00: GUESS(low)
// hkClass::getDeclaredDefault: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

extern const std::uint8_t g_defaultSentinel;  // external: 0x19bf510

class hkClass
{
public:
    const void* getDeclaredDefault(std::int32_t index) const;  // compared: 0xab1f80

    std::uint8_t        pad00[0x38];  // 00
    const std::int32_t* m_defaults;   // 38
};
static_assert(offsetof(hkClass, m_defaults) == 0x38, "hkClass::m_defaults offset");
