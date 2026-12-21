// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function125dfb0, Item125dfb0, Container125dfb0, CopyItem125dfb0, unk00, unk08, unk1B8, items, count, a_self, a_out, a_index, a_src: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Item125dfb0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Item125dfb0) == 0x10, "Item125dfb0 size");

struct Container125dfb0
{
    std::uint8_t unk00[0x1B0];   // 000
    const Item125dfb0* items;    // 1B0
    std::uint8_t unk1B8[0x08];   // 1B8
    std::uint32_t count;         // 1C0
};
static_assert(offsetof(Container125dfb0, items) == 0x1B0, "Container125dfb0::items offset");
static_assert(offsetof(Container125dfb0, count) == 0x1C0, "Container125dfb0::count offset");

// Copies a single Item125dfb0 from a_src into a_out.
void CopyItem125dfb0(Item125dfb0* a_out, const Item125dfb0* a_src);

// Copies items[a_index] into a_out when in bounds, or leaves a_out zeroed.
Item125dfb0* Function125dfb0(const Container125dfb0* a_self, Item125dfb0* a_out, std::uint32_t a_index);  // compared: 0x125dfb0
