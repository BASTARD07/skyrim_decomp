// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione11210, Blocke11210, b0, b1, b2: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Blocke11210
{
    std::uint8_t b0;
    std::uint8_t b1;
    std::uint8_t b2;
};

// Copies three consecutive bytes from source to destination.
void Functione11210(Blocke11210* a_dst, const Blocke11210* a_src);
