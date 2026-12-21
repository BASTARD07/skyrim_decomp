// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione87220, Paire87220, first, second: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Paire87220
{
    std::uint32_t first;
    std::uint32_t second;
};

// Copies two 32-bit fields from the input pair into two output pointers.
void Functione87220(void* a_unused, const Paire87220* a_src, std::uint32_t* a_out0, std::uint32_t* a_out1);
