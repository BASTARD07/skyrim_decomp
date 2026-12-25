// Source exposure: mixed (a sibling decompilation; this project's unit for 0x1063de0; the pinned image listing).
// Code origin: adapted from the cited sibling body by way of that unit; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d90000_8_o2.cpp:27
// Table12f8ee0, Session3356608: GUESS(low) STANDIN
// unk0000, Function12f8ee0, unk000, table, g_session3356608, Function12fc810: GUESS(low)
#pragma once

#include <cstdint>

class Table12f8ee0
{
public:
    Table12f8ee0() :
        unk0000()
    {
        Function12f8ee0();
    }
    ~Table12f8ee0();

    void Function12f8ee0();

    std::uint8_t unk0000[0x1890];  // 0000
};

struct Session3356608
{
    std::uint8_t unk000[0x1C0];  // 000
    Table12f8ee0 table;          // 1C0
};

extern Session3356608* g_session3356608;

Table12f8ee0* Function12fc810();
