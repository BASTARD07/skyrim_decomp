// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionabdba0, Hostabdba0, key0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hostabdba0
{
    std::uint64_t key0;
};

// Compares two 64-bit fields with unsigned less-than and returns the zero-extended result.
std::uint32_t Functionabdba0(const Hostabdba0* a_lhs, const Hostabdba0* a_rhs);
