// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function988460, Host988460, Item988460, unk00, item28, val10, g_target988460, Callee8f99c0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Item988460
{
    std::uint8_t unk00[0x10];
    double val10;
};
static_assert(offsetof(Item988460, val10) == 0x10, "val offset");

struct Host988460
{
    std::uint8_t unk00[0x28];
    const Item988460* item28;
};
static_assert(offsetof(Host988460, item28) == 0x28, "item28 offset");

extern void* g_target988460;
void Callee8f99c0(void* a_target, std::int32_t a_value);

// Truncates the nested double field through 16-bit signed integer and forwards to an external target.
void Function988460(const Host988460* a_host);
