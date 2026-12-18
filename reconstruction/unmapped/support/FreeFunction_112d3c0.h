// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Target112d3c0, Owner112d3c0, Pair112d3c0, Function112d3c0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Target112d3c0
{
    std::uint8_t unk000[16];    // 000
};

struct Owner112d3c0
{
    std::uint8_t unk000[36];    // 000
    std::int32_t unk024;        // 024
};

struct Pair112d3c0
{
    std::uint8_t unk000[8];     // 000
    std::int32_t unk008;        // 008
};

std::int32_t Function112d3c0(Target112d3c0* a_self, Owner112d3c0* a_limit, Pair112d3c0* a_extra);  // compared: 0x112d3c0
