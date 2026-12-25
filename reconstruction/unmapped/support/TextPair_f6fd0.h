// Source exposure: mixed (the pinned image listing; two sibling projects, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSString::Set: GUESS(low); the name the merged header skyrim/interface/SendHUDMessage_936340.h gives the callee at 0x10d710
// BSString, BSString::BSString, BSString::~BSString, data, size, capacity, a_text, a_length, TextPair_f6fd0, TextPair_f6fd0::first, TextPair_f6fd0::second, a_first, a_second, kText_18145f4, kText_1ae0590, kText_1ae05a0, kText_1ae05b0, kText_1ae05c0, kText_1ae05c8, kText_1ae05d0, kText_1ae05d8, kText_1ae05e8, kText_1ae05f0, kText_1ae0600, kText_1ae0610, kText_1ae061c, kText_1ae0628, kText_1816090, kText_1ae063c, kText_1ae0648, kText_1817288, kText_1ae0654, kText_1ae065c, kText_1ae0668, kText_1ae0678, kText_18172cc, kText_1ae0698, kText_1ae06a0, kText_1ae06b0, kText_1ae06c8, kText_18145b8, kText_1ae06d8, kText_1ae06e4, kText_1ae06f8, kText_1ae06f0, kText_1ae0708, kText_1ae0720, kText_1914400, kText_1ae0728, kText_1ae0738, kText_1ae0748, kText_1ae0768, kText_1ae0774, kText_1ae0780, kText_1905e0c: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:30144 resembles BSString::BSString (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c30000_5_f4.cpp:253 resembles BSString::BSString (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none known. The origin check reports BSString::BSString as similar to these two files (CC0-1.0); neither was opened while drafting and nothing was adapted from them.
#pragma once

#include <cstdint>

extern const char kText_18145f4[6];
extern const char kText_1ae0590[11];
extern const char kText_1ae05a0[10];
extern const char kText_1ae05b0[14];
extern const char kText_1ae05c0[5];
extern const char kText_1ae05c8[6];
extern const char kText_1ae05d0[7];
extern const char kText_1ae05d8[10];
extern const char kText_1ae05e8[8];
extern const char kText_1ae05f0[14];
extern const char kText_1ae0600[9];
extern const char kText_1ae0610[9];
extern const char kText_1ae061c[6];
extern const char kText_1ae0628[20];
extern const char kText_1816090[6];
extern const char kText_1ae063c[5];
extern const char kText_1ae0648[9];
extern const char kText_1817288[8];
extern const char kText_1ae0654[6];
extern const char kText_1ae065c[6];
extern const char kText_1ae0668[10];
extern const char kText_1ae0678[27];
extern const char kText_18172cc[5];
extern const char kText_1ae0698[8];
extern const char kText_1ae06a0[10];
extern const char kText_1ae06b0[19];
extern const char kText_1ae06c8[14];
extern const char kText_18145b8[14];
extern const char kText_1ae06d8[9];
extern const char kText_1ae06e4[7];
extern const char kText_1ae06f8[9];
extern const char kText_1ae06f0[8];
extern const char kText_1ae0708[20];
extern const char kText_1ae0720[8];
extern const char kText_1914400[6];
extern const char kText_1ae0728[10];
extern const char kText_1ae0738[13];
extern const char kText_1ae0748[27];
extern const char kText_1ae0768[10];
extern const char kText_1ae0774[6];
extern const char kText_1ae0780[25];
extern const char kText_1905e0c[3];

// A text of the engine; only what the compared code needs.
class BSString
{
public:
    BSString(const char* a_text) :
        data(nullptr),
        size(0),
        capacity(0)
    {
        Set(a_text, 0);  // 0: Set measures the text itself, as the listing of 0x10d710 shows
    }
    ~BSString();  // callee at 0x10d6a0

    bool Set(const char* a_text, std::uint32_t a_length);  // callee at 0x10d710

    char*         data;      // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

// Two texts that belong together.
struct TextPair_f6fd0
{
    TextPair_f6fd0(const char* a_first, const char* a_second) :
        first(a_first),
        second(a_second)
    {}
    ~TextPair_f6fd0();  // callee at 0x12cdb50

    BSString first;   // 00
    BSString second;  // 10
};
static_assert(sizeof(TextPair_f6fd0) == 0x20, "TextPair_f6fd0 size");
