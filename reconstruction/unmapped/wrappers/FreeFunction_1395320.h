// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1395320, Host1395320, ptr328, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host1395320
{
    std::uint8_t unk00[0x328];
    void* ptr328;
};
static_assert(offsetof(Host1395320, ptr328) == 0x328, "field offset");

// Compares a field of the host object against a constant.
bool Function1395320(const Host1395320* a_host);
