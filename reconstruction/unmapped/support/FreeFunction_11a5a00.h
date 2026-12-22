// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function11a5a00, Sub11a5a00, Obj11a5a00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub11a5a00
{
    Sub11a5a00();
};

struct Obj11a5a00
{
    explicit Obj11a5a00(std::uint64_t a_bits)
        : bits(a_bits),
          mask((std::uint64_t{ 1 } << a_bits) - 1u)
    {
    }

    std::uint64_t bits;  // +0x00
    std::uint64_t mask;  // +0x08
    Sub11a5a00 sub10;    // +0x10
};
static_assert(offsetof(Obj11a5a00, mask) == 0x08, "Obj11a5a00::mask offset mismatch");
static_assert(offsetof(Obj11a5a00, sub10) == 0x10, "Obj11a5a00::sub10 offset mismatch");

Obj11a5a00* Function11a5a00(Obj11a5a00* a_out, std::uint64_t a_bits);  // compared: 0x11a5a00
