// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1238a0, Elem1238a0, raw, g_table1238a0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Elem1238a0
{
    std::uint8_t raw[0x170];
};

extern Elem1238a0* g_table1238a0;

// Returns a pointer to the indexed 0x170-byte entry in an external table.
Elem1238a0* Function1238a0(void* a_unused, std::uint32_t a_index);
