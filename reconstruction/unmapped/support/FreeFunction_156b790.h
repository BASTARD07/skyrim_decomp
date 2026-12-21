// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function156b790, RefBlock_156b790, Handle_156b790, Functioneaca30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RefBlock_156b790
{
    std::uint8_t unk00[0x08];  // 00
    long long refCount;        // 08
    std::uint8_t unk10[0x08];  // 10
};
static_assert(offsetof(RefBlock_156b790, refCount) == 0x08, "RefBlock_156b790::refCount offset");
static_assert(sizeof(RefBlock_156b790) == 0x18, "RefBlock_156b790 size");

struct Handle_156b790
{
    void* data;  // 00
};

void Functioneaca30(RefBlock_156b790* a_block);

void Function156b790(Handle_156b790* a_handle);  // compared: 0x156b790
