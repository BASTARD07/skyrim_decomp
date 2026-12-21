// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original; written from the pinned listing, no copied bodies.
// SPDX-License-Identifier: CC0-1.0
// hkSubString: GUESS(low)
// hkSubString::operator=: CRASHLOGGER_PDB(59818@2026.10.24)
// hkStringLengthOf: GUESS(low); returns the byte count of a NUL-terminated string as a signed 32-bit value
#pragma once

#include <cstdint>
#include <cstddef>

extern std::int32_t hkStringLengthOf(const char* a_str);  // external

class hkSubString
{
public:
    void operator=(const char* a_str);  // compared: 0xabb380

    const char* m_begin;  // 00
    const char* m_end;    // 08
};
static_assert(sizeof(hkSubString) == 0x10, "hkSubString size");
