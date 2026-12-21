// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function12b0b0, Host12b0b0, field0, field8: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host12b0b0
{
    std::uint64_t field0;
    std::uint64_t field8;
};
static_assert(offsetof(Host12b0b0, field8) == 0x8, "field1 offset");

// Stores two 64-bit values into consecutive host fields.
void Function12b0b0(Host12b0b0* a_host, std::uint64_t a_first, std::uint64_t a_second);
