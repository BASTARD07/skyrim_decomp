// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionc53360, Blockc53360, w0, w1, w2, w3: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Blockc53360
{
    std::uint32_t w0;
    std::uint32_t w1;
    std::uint32_t w2;
    std::uint32_t w3;
};

// Copies four 32-bit fields from the first object into the second object.
void Functionc53360(const Blockc53360* a_src, Blockc53360* a_dst);
