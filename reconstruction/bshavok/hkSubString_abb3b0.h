// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: written by hand from the pinned image listing; no upstream body adapted.
// SPDX-License-Identifier: CC0-1.0
// hkSubString: CRASHLOGGER_PDB(59818@2026.10.24)
// hkSubString::getInt: CRASHLOGGER_PDB(59818@2026.10.24)
// m_start, m_end: SYMBOLS(fo4-pdb)
#pragma once

#include <cstdint>
#include <cstddef>

// CopyChars: GUESS(low); external, copies the substring bytes into the text buffer.
void CopyChars(char* dst, const char* src, std::int32_t count);
// ParseInt: GUESS(low); external, parses a radix integer from a NUL-terminated buffer.
std::int32_t ParseInt(char* text, std::int32_t radix);

class hkSubString
{
public:
    std::int32_t getInt();  // compared: 0xabb3b0

    char* m_start;  // 00
    char* m_end;    // 08
};
static_assert(sizeof(hkSubString) == 16, "hkSubString layout");
