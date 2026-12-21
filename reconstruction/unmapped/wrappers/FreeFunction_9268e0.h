// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function9268e0, Host9268e0, Item9268e0, unk00, ptr18, unk20, item28, count30, val10, Callee9269e0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Item9268e0
{
    std::uint8_t unk00[0x10];
    double val10;
};
static_assert(offsetof(Item9268e0, val10) == 0x10, "val offset");

struct Host9268e0
{
    std::uint8_t unk00[0x18];
    void* ptr18;
    std::uint8_t unk20[0x8];
    const Item9268e0* item28;
    std::uint32_t count30;
};
static_assert(offsetof(Host9268e0, ptr18) == 0x18, "ptr18 offset");
static_assert(offsetof(Host9268e0, item28) == 0x28, "item28 offset");
static_assert(offsetof(Host9268e0, count30) == 0x30, "count30 offset");

void Callee9269e0(void* a_target, std::int32_t a_value);

// When the count is nonzero, converts the double field to integer and forwards to the callee.
void Function9268e0(Host9268e0* a_host);
