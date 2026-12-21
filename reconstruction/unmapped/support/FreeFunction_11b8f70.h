// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function11b8f70, Bounds_11b8f70, ValueHolder_11b8f70: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Bounds_11b8f70
{
    std::uint8_t unk00[0x08];  // 0x00
    float posLimit;            // 0x08
    float negLimit;            // 0x0c
};
static_assert(offsetof(Bounds_11b8f70, posLimit) == 0x08, "posLimit offset");
static_assert(offsetof(Bounds_11b8f70, negLimit) == 0x0c, "negLimit offset");

struct ValueHolder_11b8f70
{
    std::uint8_t unk00[0x08];  // 0x00
    float value;               // 0x08
};
static_assert(offsetof(ValueHolder_11b8f70, value) == 0x08, "value offset");

bool Function11b8f70(
    const Bounds_11b8f70* a_bounds,
    const ValueHolder_11b8f70* a_lhs,
    void* a_unused0,
    void* a_unused1,
    const ValueHolder_11b8f70* a_rhs);  // compared: 0x11b8f70
