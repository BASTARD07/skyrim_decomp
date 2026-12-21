// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function8c3cc0, Host8c3cc0, flagsc8, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host8c3cc0
{
    std::uint8_t unk00[0xc8];
    std::uint32_t flagsc8;
};
static_assert(offsetof(Host8c3cc0, flagsc8) == 0xc8, "flags offset");

// Checks whether masked bits of a 32-bit member equal a constant value.
bool Function8c3cc0(const Host8c3cc0* a_host);
