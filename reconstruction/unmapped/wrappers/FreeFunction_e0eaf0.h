// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione0eaf0, Hoste0eaf0, Blocke0eaf0, block28, w0, w1, w2, w3, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Blocke0eaf0
{
    std::uint32_t w0;
    std::uint32_t w1;
    std::uint32_t w2;
    std::uint32_t w3;
};
static_assert(sizeof(Blocke0eaf0) == 0x10, "block size");

struct Hoste0eaf0
{
    std::uint8_t unk00[0x28];
    Blocke0eaf0 block28;
};
static_assert(offsetof(Hoste0eaf0, block28) == 0x28, "block offset");

// Copies a four-word member from the host object into the output block and returns it.
Blocke0eaf0* Functione0eaf0(const Hoste0eaf0* a_host, Blocke0eaf0* a_out);
