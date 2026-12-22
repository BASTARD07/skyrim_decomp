// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function15edd70, Block16_15edd70, g_ptr_369acd8, g_const_1b5c670, Function15f90c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Block16_15edd70
{
    std::uint64_t a;
    std::uint64_t b;
};
static_assert(sizeof(Block16_15edd70) == 0x10, "Block16_15edd70 size");

extern void* g_ptr_369acd8;
extern alignas(16) const Block16_15edd70 g_const_1b5c670;

void Function15f90c0(const Block16_15edd70* a_block, void* a_target);
void Function15edd70(void* a_unused1, void* a_unused2, void*** a_arg3);  // compared: 0x15edd70
