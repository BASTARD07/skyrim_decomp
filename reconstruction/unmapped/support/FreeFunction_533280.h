// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function533280, Item533280, Array533280, Group533280, Table533280, Holder533280, unk00, unk08, id, data, size, items, groups, table, a_self, a_group, a_id, result, index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item533280
{
    std::uint32_t unk00;       // 00
    std::uint32_t id;          // 04
    std::uint8_t unk08[0x10];  // 08
};
static_assert(offsetof(Item533280, id) == 0x04, "Item533280::id offset");
static_assert(sizeof(Item533280) == 0x18, "Item533280 size");

struct Array533280
{
    Item533280* data;          // 00
    std::uint8_t unk08[0x08];  // 08
    std::uint32_t size;        // 10
};
static_assert(offsetof(Array533280, size) == 0x10, "Array533280::size offset");

struct Group533280
{
    std::uint8_t unk00[0x08];  // 00
    Array533280* items;        // 08
    std::uint8_t unk10[0x18];  // 10
};
static_assert(offsetof(Group533280, items) == 0x08, "Group533280::items offset");
static_assert(sizeof(Group533280) == 0x28, "Group533280 size");

struct Table533280
{
    Group533280 groups[1];  // 00
};

struct Holder533280
{
    Table533280* table;  // 00
};

std::uint32_t Function533280(const Holder533280* a_self, std::uint32_t a_group, std::uint32_t a_id);  // compared: 0x533280
