// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11eb7e0 BSPathingStreamSimpleBufferRead::ReadString
// Adapted bodies: none
#include "BSPathingStreamSimpleBufferRead_11eb7e0.h"

// Reads a 32-bit length and assigns a BSFixedString from the buffer when within bounds, advancing the cursor.
bool BSPathingStreamSimpleBufferRead::ReadString(BSFixedString& a_out)
{
    bool ok = cursor < (buffer + bufferSize) - sizeof(std::uint32_t);
    if (ok)
    {
        std::uint32_t length = 0;
        std::memcpy(&length, cursor, sizeof(length));
        cursor += sizeof(std::uint32_t);
        ok = cursor < (buffer + bufferSize) - length;
        if (ok)
        {
            a_out = BSFixedString(cursor);
            cursor += length;
        }
    }
    return ok;
}
