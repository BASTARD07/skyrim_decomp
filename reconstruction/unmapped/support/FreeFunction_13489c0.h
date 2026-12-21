// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Elem13489c0, Vec13489c0, g_memState13489c0, g_releaseFn13489c0, Function13489c0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

extern void* g_memState13489c0;
extern void (*g_releaseFn13489c0)(void* a_block);

struct Elem13489c0
{
    std::uint8_t unk00[0x218];  // +0x00
};
static_assert(sizeof(Elem13489c0) == 0x218, "Elem13489c0 size mismatch");

struct Vec13489c0
{
    Elem13489c0* begin;  // +0x00
    Elem13489c0* end;    // +0x08
    Elem13489c0* cap;    // +0x10
};
static_assert(offsetof(Vec13489c0, end) == 0x08, "Vec13489c0::end offset mismatch");
static_assert(offsetof(Vec13489c0, cap) == 0x10, "Vec13489c0::cap offset mismatch");

void Function13489c0(Vec13489c0* a_vec, Elem13489c0* a_data, std::size_t a_size, std::size_t a_cap);  // compared: 0x13489c0
