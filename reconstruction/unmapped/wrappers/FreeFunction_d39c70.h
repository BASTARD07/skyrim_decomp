// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond39c70, Hostd39c70, flagse8, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hostd39c70
{
    std::uint8_t unk00[0xe8];
    std::uint32_t flagse8;
};
static_assert(offsetof(Hostd39c70, flagse8) == 0xe8, "flags offset");

// Replaces bits 16-17 of a 32-bit host flags field with the low two bits of the byte argument.
void Functiond39c70(Hostd39c70* a_host, std::uint8_t a_value);
