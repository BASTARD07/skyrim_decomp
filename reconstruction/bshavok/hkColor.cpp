// Source exposure: mixed (community headers; sibling body; the pinned image listing).
// Code origin: the packing shape follows the CC0 sibling cited below.
// SPDX-License-Identifier: CC0-1.0
// 0xaa53f0 hkColor::rgbFromChars
// Adapted bodies: rgbFromChars follows the CC0 sibling byte-packing body; parameter names are local.
// body: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); adapted packing body, name not taken from it
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00ca0000_o2.cpp:5276 (PackBytesBigEndian)
#include "hkColor.h"

// Pack the four color components with the fourth component in the high byte.
std::uint32_t hkColor::rgbFromChars(std::uint8_t a, std::uint8_t b, std::uint8_t c, std::uint8_t d)
{
    std::uint32_t result = d;
    result = (result << 8) + a;
    result = (result << 8) + b;
    result = (result << 8) + c;
    return result;
}
