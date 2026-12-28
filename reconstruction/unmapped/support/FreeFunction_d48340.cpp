// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd48340 Functiond48340
// CI hash: 0xd48340 ?Functiond48340@@YAGPEBUObjd48340@@@Z
// Adapted bodies: none.
#include "FreeFunction_d48340.h"

namespace
{
    // Reads a 16-bit value, low byte first, from a_bytes + 1, or from a_bytes + 9 when a_bytes[0] is negative.
    inline std::uint16_t ReadPair(const std::uint8_t* a_bytes)
    {
        const std::size_t offset = (static_cast<std::int8_t>(a_bytes[0]) < 0) ? 0x8 : 0x0;
        const std::uint16_t high = a_bytes[offset + 2];
        const std::uint16_t low = a_bytes[offset + 1];
        return static_cast<std::uint16_t>((high << 8) | low);
    }
}

// Reads a 16-bit value, low byte first, from offset 0x09, or from 0x11 when the byte at 0x08 is negative.
std::uint16_t Functiond48340(const Objd48340* a_obj)
{
    // NOTE: original function does not check a_obj for null.
    return ReadPair(a_obj->bytes08);
}
