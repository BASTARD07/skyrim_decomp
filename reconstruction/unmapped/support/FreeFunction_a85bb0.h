// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Str_a85bb0, Parser_a85bb0, g_fmt_a85bb0, Format_a95650, Functiona85bb0, buf00, size10, cap18, Assign_10d1b0, unk00, begin70, end78: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct Str_a85bb0
{
    // Constructs a short string initialized from a_text.
    explicit Str_a85bb0(const char* a_text) : size10(0u), cap18(0xFu)
    {
        buf00[0] = '\0';
        Assign_10d1b0(a_text, std::strlen(a_text));
    }

    ~Str_a85bb0();

    Str_a85bb0& Assign_10d1b0(const char* a_text, std::size_t a_len);  // callee: 0x10d1b0

    char        buf00[0x10];
    std::size_t size10;
    std::size_t cap18;
};
static_assert(offsetof(Str_a85bb0, size10) == 0x10, "Str_a85bb0::size10");
static_assert(offsetof(Str_a85bb0, cap18) == 0x18, "Str_a85bb0::cap18");
static_assert(sizeof(Str_a85bb0) == 0x20, "Str_a85bb0 size");

struct Parser_a85bb0
{
    Str_a85bb0 Functiona85bb0(const char* a_pos) const;  // compared: 0xa85bb0

    std::uint8_t unk00[0x70];
    const char*  begin70;
    const char*  end78;
};
static_assert(offsetof(Parser_a85bb0, begin70) == 0x70, "Parser_a85bb0::begin70");
static_assert(offsetof(Parser_a85bb0, end78) == 0x78, "Parser_a85bb0::end78");

extern const char g_fmt_a85bb0[];

std::int32_t Format_a95650(char* a_buf, std::size_t a_size, const char* a_fmt, ...);  // callee: 0xa95650
