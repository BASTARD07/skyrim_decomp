// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// hkParserBuffer_cc09e0::match, hkParserBuffer_cc09e0, hkBool_cc09e0, value, a_value, match, read, getPostSize, requirePostSize, position, data, size: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Functionaa5920, unknown00, a_first, a_second, a_count, a_text, a_length, a_size, postSize: GUESS(low); compares the next characters with a word
#pragma once

#include <cstdint>

extern int Functionaa5920(const char* a_first, const char* a_second, int a_count);  // callee at 0xaa5920

// A boolean returned as a class, so it travels through a result slot.
struct hkBool_cc09e0 {
    hkBool_cc09e0(bool a_value) : value(a_value) {}
    char value;  // 00
};

// Partial view of hkParserBuffer: the read position and the end of the buffered text.
class hkParserBuffer_cc09e0 {
public:
    int getPostSize() const { return size - static_cast<int>(position - data); }
    int read(int a_size);                        // callee at 0xcc0a80
    int requirePostSize(int a_size)
    {
        int postSize = getPostSize();
        if (a_size <= postSize)
            return postSize;
        read(a_size - postSize);
        return getPostSize();
    }
    hkBool_cc09e0 match(const char* a_text, int a_length);  // compared: 0xcc09e0
    std::uint8_t unknown00[0x18];  // 00
    char* position;                // 18
    char* data;                    // 20
    int size;                      // 28
};
