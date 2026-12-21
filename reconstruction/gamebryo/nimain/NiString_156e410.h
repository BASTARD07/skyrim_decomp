// Source exposure: mixed (pinned image listing; CrashLogger PDB name; Fallout 4 layout hint).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiString, NiString::MakeExternalCopy: CRASHLOGGER_PDB(59818@2026.10.24)
// m_kHandle: SYMBOLS(fo4-pdb); offset 00 is confirmed by this function's own accesses
// GetLength, Allocate: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiString
{
public:
    static void* Allocate(std::size_t a_size);

    std::size_t GetLength() const;
    char* MakeExternalCopy() const;  // compared: 0x156e410

    char* m_kHandle;  // 00
};
static_assert(offsetof(NiString, m_kHandle) == 0x00, "NiString::m_kHandle offset");
