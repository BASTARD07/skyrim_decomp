// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function13439b0, Host13439b0, value208, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host13439b0
{
    std::uint8_t unk00[0x208];
    std::uint32_t value208;
};
static_assert(offsetof(Host13439b0, value208) == 0x208, "field offset");

// Returns the 32-bit unsigned field from the host object.
std::uint32_t Function13439b0(const Host13439b0* a_host);
