// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionf91de0, Blockf91de0, head, tail: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Blockf91de0
{
    std::uint32_t head;
    std::uint8_t tail;
};

// Copies a 32-bit field and a trailing byte from source to destination.
void Functionf91de0(Blockf91de0* a_dst, const Blockf91de0* a_src);
