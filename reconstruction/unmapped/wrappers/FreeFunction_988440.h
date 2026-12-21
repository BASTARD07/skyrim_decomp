// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function988440, Host988440, Item988440, unk00, ptr18, unk20, item28, val10, Callee988ba0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Item988440
{
    std::uint8_t unk00[0x10];
    double val10;
};
static_assert(offsetof(Item988440, val10) == 0x10, "val offset");

struct Host988440
{
    std::uint8_t unk00[0x18];
    void* ptr18;
    std::uint8_t unk20[0x8];
    const Item988440* item28;
};
static_assert(offsetof(Host988440, ptr18) == 0x18, "ptr18 offset");
static_assert(offsetof(Host988440, item28) == 0x28, "item28 offset");

void Callee988ba0(void* a_target, std::int64_t a_value);

// Converts the nested double field to a 64-bit signed integer and forwards it to the callee.
void Function988440(Host988440* a_host);
