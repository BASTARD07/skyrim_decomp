// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functioncdd9e0, Child_cdd9e0, Container_cdd9e0, Invoke: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Child_cdd9e0
{
    void Invoke(const void* a_arg, bool a_flag);  // external: 0xce5a50
};

struct Container_cdd9e0
{
    std::uint8_t unk00[0x438];  // 000
    Child_cdd9e0* child438;     // 438
};
static_assert(offsetof(Container_cdd9e0, child438) == 0x438, "child438 offset");

bool Functioncdd9e0(Container_cdd9e0* a_obj, bool a_flag, const void* a_arg);  // compared: 0xcdd9e0
