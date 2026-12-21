// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x12fff60 (unmapped/support/Owner12fff60_12fff60): source copied, the class names and the format text replaced.
// Owner12fffb0, Buffer12fffb0, Clear, buffer, begin, end, capacity, unk18, flag, g_format1b58908, a_value: GUESS(low) STANDIN; only what the code uses is declared; the destructor of the buffer and the format text are not yet defined in this repository
// Obj1301390, Function1301390: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>
#include "Obj1301390.h"

// The text that the value is formatted with.
extern const char g_format1b58908[];

// A buffer of characters: the start, the end of the text and the end of the memory.
struct Buffer12fffb0
{
    // Starts empty.
    Buffer12fffb0() : begin(nullptr), end(nullptr), capacity(nullptr) {}
    // Called but not reconstructed here.
    ~Buffer12fffb0();

    // Empties the text and keeps the memory.
    void Clear() { end = begin; }

    char* begin;     // 00
    char* end;       // 08
    char* capacity;  // 10
};

// A text that is built by formatting.
class Owner12fffb0 : public Obj1301390
{
public:
    // Starts with an empty text and formats the value into it.
    explicit Owner12fffb0(std::uint32_t a_value);

    Buffer12fffb0 buffer;  // 00
    std::uint64_t unk18;   // 18
    bool          flag;    // 20
};
static_assert(offsetof(Owner12fffb0, buffer) == 0x00, "the base Obj1301390 takes no bytes");
