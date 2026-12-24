// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Parser_a85a70, Parser_a85a70::unk00, Parser_a85a70::begin70, Parser_a85a70::end78, Parser_a85a70::Functiona85a70, g_fmt_a85a70, Format_a85a70, a_buf, a_size, a_fmt, a_line, a_col, a_pos: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>

extern const char g_fmt_a85a70[];

void Format_a85a70(char* a_buf, std::size_t a_size, const char* a_fmt, int a_line, int a_col);

struct Parser_a85a70
{
    std::uint8_t unk00[0x70];  // 00
    const char*  begin70;      // 70
    const char*  end78;        // 78

    std::string Functiona85a70(const char* a_pos) const;  // compared: 0xa85a70
};
static_assert(offsetof(Parser_a85a70, begin70) == 0x70, "Parser_a85a70::begin70 offset");
static_assert(offsetof(Parser_a85a70, end78) == 0x78, "Parser_a85a70::end78 offset");
