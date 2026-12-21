// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiona87060, Valuea87060, modf: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Valuea87060
{
    union
    {
        std::uint64_t u64;  // 0x00
        double f64;         // 0x00
    };
    std::int8_t kind;  // 0x08
};
static_assert(offsetof(Valuea87060, u64) == 0x00, "u64 offset");
static_assert(offsetof(Valuea87060, f64) == 0x00, "f64 offset");
static_assert(offsetof(Valuea87060, kind) == 0x08, "kind offset");

extern "C" __declspec(dllimport) double __cdecl modf(double a_value, double* a_intPart);

bool Functiona87060(const Valuea87060* a_value);  // compared: 0xa87060
