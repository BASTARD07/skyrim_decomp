// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond37280, Hostd37280, field100, field108, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hostd37280
{
    std::uint8_t unk00[0x100];
    std::uint64_t field100;
    std::uint64_t field108;
};
static_assert(offsetof(Hostd37280, field100) == 0x100, "field0 offset");
static_assert(offsetof(Hostd37280, field108) == 0x108, "field1 offset");

// Stores two 64-bit values into consecutive host fields.
void Functiond37280(Hostd37280* a_host, std::uint64_t a_first, std::uint64_t a_second);
