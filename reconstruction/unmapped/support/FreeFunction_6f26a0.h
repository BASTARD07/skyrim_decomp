// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function6f26a0, Item_6f26a0, Owner_6f26a0, Holder_6f26a0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Item_6f26a0
{
    std::uint8_t unk00[0x18];  // 0x00
};
static_assert(sizeof(Item_6f26a0) == 0x18, "Item_6f26a0 size");

struct Owner_6f26a0
{
    std::uint8_t unk00[0x3d8];  // 0x000
    Item_6f26a0* item;          // 0x3d8
};
static_assert(offsetof(Owner_6f26a0, item) == 0x3d8, "item offset");

struct Holder_6f26a0
{
    std::uint8_t unk00[0x10];  // 0x00
    Owner_6f26a0* owner;       // 0x10
};
static_assert(offsetof(Holder_6f26a0, owner) == 0x10, "owner offset");

void Function6f26a0(Holder_6f26a0* a_holder);  // compared: 0x6f26a0
