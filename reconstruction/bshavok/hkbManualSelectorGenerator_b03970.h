// Source exposure: mixed (CrashLogger PDB names; pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbManualSelectorGenerator: GUESS(low); the class identity is inferred, the qualified spelling below comes from the name table
// hkbManualSelectorGenerator::sub_140A279D0: CRASHLOGGER_PDB(59818@2026.10.24)
// unknown00, field50, unknown51, field58, unknown59: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class hkbManualSelectorGenerator
{
public:
    char sub_140A279D0() const;  // compared: 0xb03970

    std::uint8_t unknown00[0x50];
    std::int8_t field50;          // 50
    std::uint8_t unknown51[7];    // 51
    std::int8_t field58;          // 58
    std::uint8_t unknown59[7];    // 59
};
static_assert(sizeof(hkbManualSelectorGenerator) == 0x60, "hkbManualSelectorGenerator size");
static_assert(offsetof(hkbManualSelectorGenerator, field50) == 0x50, "field50 offset");
static_assert(offsetof(hkbManualSelectorGenerator, field58) == 0x58, "field58 offset");
