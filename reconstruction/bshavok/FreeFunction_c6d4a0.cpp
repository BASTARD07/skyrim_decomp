// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: WriteVariableInt_c6d4a0.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xc6d4a0 WriteVariableInt_c6d4a0
// CI hash: 0xc6d4a0 ?WriteVariableInt_c6d4a0@@YAXAEAUStreamWriterAb7940@@_J@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417e0000_c_o2.cpp:137
// Adapted bodies: WriteVariableInt_c6d4a0.
// CrashLogger lists 0xc6d4a0 under another name; nothing in this body confirms that one, so the name here says what the code does.
#include "FreeFunction_c6d4a0.h"

#include <climits>

// Writes a number seven bits at a time, lowest first, with the sign in the lowest bit of all. The top bit of a byte tells
// that another follows.
void WriteVariableInt_c6d4a0(StreamWriterAb7940& a_writer, std::int64_t a_value)
{
    std::uint64_t encoded;
    if (a_value == LLONG_MIN) {
        a_writer.WriteByte(0x81);
        encoded = 0x200000000000000;
    } else if (a_value < 0) {
        encoded = static_cast<std::uint64_t>(-a_value);
        encoded = (encoded << 1) | 1;
    } else {
        encoded = static_cast<std::uint64_t>(a_value) << 1;
    }
    std::uint8_t byte = static_cast<std::uint8_t>(encoded);
    encoded >>= 7;
    byte &= 0x7F;
    while (encoded != 0) {
        byte |= 0x80;
        a_writer.WriteByte(byte);
        byte = static_cast<std::uint8_t>(encoded);
        encoded >>= 7;
        byte &= 0x7F;
    }
    a_writer.WriteByte(byte);
}
