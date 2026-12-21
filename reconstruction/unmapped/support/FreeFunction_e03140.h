// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione03140, Iteme03140, ItemArraye03140, Destroy, data, count, a_array: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Iteme03140
{
public:
    virtual void Destroy(std::uint32_t a_flags);  // 00
};

struct ItemArraye03140
{
    Iteme03140** data;    // 00
    std::uint32_t count;  // 08
};
static_assert(offsetof(ItemArraye03140, count) == 0x08, "ItemArraye03140::count offset");

void Functione03140(ItemArraye03140* a_array);  // compared: 0xe03140
