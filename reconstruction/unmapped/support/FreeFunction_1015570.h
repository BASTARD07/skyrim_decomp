// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Item1015570, Table1015570, g_index20cfc40, Function1015570: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Item1015570
{
    std::uint32_t unk00;       // 00
    unsigned char unk04[0x8];  // 04
};

struct Table1015570
{
    unsigned char unk000[0xD70];  // 000
    Item1015570 unkD70[1];        // D70
};

extern int g_index20cfc40;

std::uint32_t Function1015570(const Table1015570* a_self);  // compared: 0x1015570
