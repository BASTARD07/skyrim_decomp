// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Function9924d0, Function154440, Item9924d0, g_const9924d0, value34: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const float g_const9924d0;

struct Item9924d0
{
    std::uint8_t unk00[0x34];
    float value34;
};
static_assert(offsetof(Item9924d0, value34) == 0x34, "Item9924d0::value34 offset");

Item9924d0* Function154440(std::uint32_t a_id);
bool Function9924d0();
