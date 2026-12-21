// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// BSPathingStreamSimpleBufferRead: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingStreamSimpleBufferRead::ReadString, buffer, cursor, bufferSize, a_out, unk00: GUESS(low)
#pragma once

#include "../../bscore/BSFixedString.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

// Reads a length-prefixed string from a simple in-memory pathing buffer (CrashLogger PDB mislabels 0x11eb7e0 as dtor).
class BSPathingStreamSimpleBufferRead
{
public:
    bool ReadString(BSFixedString& a_out);  // compared: 0x11eb7e0

    std::uint64_t unk00;       // 00
    const char*   buffer;      // 08
    const char*   cursor;      // 10
    std::uint32_t bufferSize;  // 18
};
static_assert(offsetof(BSPathingStreamSimpleBufferRead, buffer) == 0x08, "buffer offset");
static_assert(offsetof(BSPathingStreamSimpleBufferRead, cursor) == 0x10, "cursor offset");
static_assert(offsetof(BSPathingStreamSimpleBufferRead, bufferSize) == 0x18, "bufferSize offset");
