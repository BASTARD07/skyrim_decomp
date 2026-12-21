// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSFixedString::Copy: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString, StringEntry_eb11e0, ReleaseString_eb11e0, data, flags: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct StringEntry_eb11e0
{
    long flags;                // 00
    std::uint8_t unk04[0x0C];  // 04
};
static_assert(sizeof(StringEntry_eb11e0) == 0x10, "StringEntry_eb11e0 size");

void ReleaseString_eb11e0(StringEntry_eb11e0** a_data);  // external: 0xeb2360

class BSFixedString
{
public:
    BSFixedString& Copy(const BSFixedString& a_rhs);  // compared: 0xeb11e0

    StringEntry_eb11e0* data;  // 00
};
