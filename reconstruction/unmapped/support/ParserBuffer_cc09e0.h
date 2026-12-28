// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BoolResult_cc09e0, CharArray_cc09e0, ParserBuffer_cc09e0, CompareBytes_aa5920, End, ReadMore, EnsureAvailable, Functioncc09e0, value, data, size, capacity, unk00, current, buffer, a_value, a_lhs, a_rhs, a_count, a_request, a_pattern, a_length, available: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct BoolResult_cc09e0
{
    // Stores the boolean flag in the single-byte result wrapper.
    BoolResult_cc09e0(bool a_value) : value(a_value ? 1 : 0) {}

    char value;  // 00
};
static_assert(sizeof(BoolResult_cc09e0) == 0x01, "BoolResult_cc09e0 size");

struct CharArray_cc09e0
{
    // Returns one past the active buffered bytes.
    char* End() const { return data + size; }

    char*        data;      // 00
    std::int32_t size;      // 08
    std::int32_t capacity;  // 0C
};
static_assert(offsetof(CharArray_cc09e0, size) == 0x08, "CharArray_cc09e0::size offset");

extern int CompareBytes_aa5920(const void* a_lhs, const void* a_rhs, int a_count);  // callee at 0xaa5920

class ParserBuffer_cc09e0
{
public:
    int ReadMore(int a_request);  // callee at 0xcc0a80

    // Reads more bytes when the active window holds fewer than a_length, then returns the available count.
    int EnsureAvailable(int a_length)
    {
        const int available = static_cast<int>(buffer.End() - current);
        if (a_length > available) {
            ReadMore(a_length - available);
            return static_cast<int>(buffer.End() - current);
        }
        return available;
    }

    BoolResult_cc09e0 Functioncc09e0(const void* a_pattern, int a_length);  // compared: 0xcc09e0

    std::uint8_t     unk00[0x18];  // 00
    char*            current;      // 18
    CharArray_cc09e0 buffer;       // 20
};
static_assert(offsetof(ParserBuffer_cc09e0, current) == 0x18, "ParserBuffer_cc09e0::current offset");
static_assert(offsetof(ParserBuffer_cc09e0, buffer) == 0x20, "ParserBuffer_cc09e0::buffer offset");
