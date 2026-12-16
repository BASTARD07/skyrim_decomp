// Source exposure: mixed (community headers; sibling body; the pinned image listing).
// Code origin: the packing shape follows the CC0 sibling cited below.
// SPDX-License-Identifier: CC0-1.0
// hkColor, hkColor::rgbFromChars: CRASHLOGGER_PDB(59818@2026.10.24)
// a, b, c, d: GUESS(low)
// body: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); adapted packing body, name not taken from it
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00ca0000_o2.cpp:5276 (PackBytesBigEndian)
#pragma once

#include <cstdint>

class hkColor
{
public:
    static std::uint32_t rgbFromChars(std::uint8_t a, std::uint8_t b, std::uint8_t c, std::uint8_t d);
};
