// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function577b10, StringHolder_577b10, kEmptyString_577b10: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct StringHolder_577b10
{
    std::uint8_t unk00[0x10];  // 0x00
    const char* text;          // 0x10
};
static_assert(offsetof(StringHolder_577b10, text) == 0x10, "text offset");

extern const char kEmptyString_577b10[];  // rva: 0x1b58020

bool Function577b10(const StringHolder_577b10* a_holder, const char* a_other);  // compared: 0x577b10
