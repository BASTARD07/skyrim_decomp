// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1edc30, Host1edc30, field00, field08, unk0c, field10: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host1edc30
{
    std::uint64_t field00;
    std::uint32_t field08;
    std::uint32_t unk0c;
    std::uint64_t field10;
};
static_assert(offsetof(Host1edc30, field08) == 0x8, "field08 offset");
static_assert(offsetof(Host1edc30, field10) == 0x10, "field10 offset");

// Initializes two 64-bit fields to zero and a 32-bit field to all ones, then returns the host pointer.
Host1edc30* Function1edc30(Host1edc30* a_host);
