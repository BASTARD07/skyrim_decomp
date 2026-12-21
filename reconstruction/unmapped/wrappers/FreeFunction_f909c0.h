// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionf909c0, Pairf909c0, first, second: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Pairf909c0
{
    std::uint32_t first;
    std::uint32_t second;
};

// Copies two 32-bit fields from the source pair to the destination pair.
void Functionf909c0(Pairf909c0* a_dst, const Pairf909c0* a_src);
