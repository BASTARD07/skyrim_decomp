// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond5d000, Hostd5d000, val8, unk00, Calleed5f4c0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hostd5d000
{
    std::uint8_t unk00[0x8];
    std::uint16_t val8;
};
static_assert(offsetof(Hostd5d000, val8) == 0x8, "val offset");

void Calleed5f4c0(Hostd5d000* a_host, std::uint16_t a_value, void* a_arg);

// Forwards the host, a 16-bit member field, and the second argument to the callee.
void Functiond5d000(Hostd5d000* a_host, void* a_arg);
