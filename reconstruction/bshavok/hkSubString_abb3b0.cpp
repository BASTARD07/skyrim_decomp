// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written by hand from the pinned image listing; no upstream body adapted.
// SPDX-License-Identifier: CC0-1.0
// 0xabb3b0 hkSubString::getInt
#include "hkSubString_abb3b0.h"

// hkSubString::getInt: CRASHLOGGER_PDB(59818@2026.10.24)
// Parses the substring as a base-10 integer; substrings longer than 20 characters give 0.
std::int32_t hkSubString::getInt()
{
    std::int32_t length = static_cast<std::int32_t>(m_end - m_start);
    if (length > 20) {
        return 0;
    }
    char text[0x20];
    CopyChars(text, m_start, length);
    text[m_end - m_start] = 0;
    return ParseInt(text, 10);
}
