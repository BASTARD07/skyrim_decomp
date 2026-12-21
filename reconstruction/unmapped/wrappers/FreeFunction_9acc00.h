// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function9acc00, Host9acc00, Item9acc00, unk00, item28, count30, val10, g_val9acc00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Item9acc00
{
    std::uint8_t unk00[0x10];
    double val10;
};
static_assert(offsetof(Item9acc00, val10) == 0x10, "val offset");

struct Host9acc00
{
    std::uint8_t unk00[0x28];
    const Item9acc00* item28;
    std::uint32_t count30;
};
static_assert(offsetof(Host9acc00, item28) == 0x28, "item28 offset");
static_assert(offsetof(Host9acc00, count30) == 0x30, "count30 offset");

extern std::uint32_t g_val9acc00;

// When count is nonzero, converts the nested double field to 32-bit integer and stores it externally.
void Function9acc00(const Host9acc00* a_host);
