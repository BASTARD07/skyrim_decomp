// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiondf9610, Hostdf9610, field48, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hostdf9610
{
    std::uint8_t unk00[0x48];
    std::uint32_t field48;
};
static_assert(offsetof(Hostdf9610, field48) == 0x48, "field offset");

// Copies a 32-bit member field into the output pointer and returns it.
std::uint32_t* Functiondf9610(const Hostdf9610* a_host, std::uint32_t* a_out);
