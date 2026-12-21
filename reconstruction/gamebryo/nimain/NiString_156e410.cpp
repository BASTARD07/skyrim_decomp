// Source exposure: mixed (pinned image listing; CrashLogger PDB name; Fallout 4 layout hint).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x156e410 NiString::MakeExternalCopy
// Adapted bodies: none
#include "NiString_156e410.h"

#include <cstring>

// Reads the string length stored immediately before the character buffer, or 0 when null.
std::size_t NiString::GetLength() const
{
    if (!m_kHandle) {
        return 0;
    }
    return reinterpret_cast<const std::size_t*>(m_kHandle)[-1];
}

// Allocates a new buffer sized for the string and null terminator and copies the characters into it.
char* NiString::MakeExternalCopy() const
{
    const std::uint32_t size = static_cast<std::uint32_t>(GetLength()) + 1;
    char* copy = static_cast<char*>(Allocate(size));
    strcpy_s(copy, size, m_kHandle);
    return copy;
}
