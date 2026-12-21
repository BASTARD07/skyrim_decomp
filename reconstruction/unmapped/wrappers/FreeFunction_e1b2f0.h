// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione1b2f0, Hoste1b2f0, valuea0, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hoste1b2f0
{
    std::uint8_t unk00[0xa0];
    std::int32_t valuea0;
};
static_assert(offsetof(Hoste1b2f0, valuea0) == 0xa0, "field offset");

// Compares a field of the host object against a constant.
bool Functione1b2f0(const Hoste1b2f0* a_host);
