// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// hkParserBuffer_cc0960::MatchAndConsume, hkParserBuffer_cc0960: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// MatchAndConsume, Match, Advance, Remaining, End, StringLength_cc0960, hkCharArray_cc0960, buffer, hkBool_cc0960, a_text, a_length, a_count, value, unknown00, bufferStart, lexemeStart, position, data, size, capacityAndFlags: GUESS(low); matching a literal and stepping past it
#pragma once

#include <cstdint>

int StringLength_cc0960(const char* a_text);  // callee at 0xaa5a90

// A boolean returned as a one byte class.
class hkBool_cc0960 {
public:
    hkBool_cc0960(bool a_value) : value(a_value) {}
    operator bool() const { return value != 0; }

    char value;  // 00
};

// The growable character array that holds the buffered input.
struct hkCharArray_cc0960 {
    char* End() const { return data + size; }

    char* data;            // 00
    int size;              // 08
    int capacityAndFlags;  // 0C
};

// Partial view of hkParserBuffer: literal matching.
class hkParserBuffer_cc0960 {
public:
    hkBool_cc0960 MatchAndConsume(const char* a_text);              // compared: 0xcc0960
    hkBool_cc0960 Match(const char* a_text, int a_length);          // callee at 0xcc09e0

    // The characters left between the position and the end of the buffered data.
    int Remaining() const { return int(buffer.End() - position); }
    void Advance(int a_count)
    {
        if (a_count <= Remaining()) {
            position += a_count;
        }
    }

    std::uint64_t unknown00[2];  // 00
    int bufferStart;             // 10
    int lexemeStart;             // 14
    char* position;              // 18
    hkCharArray_cc0960 buffer;   // 20
};
