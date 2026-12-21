// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Node12f8690, g_vtable12f8690, g_memFn12f8690, Function12f8690: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

extern const std::uint8_t g_vtable12f8690[];
extern void* (*g_memFn12f8690)(std::size_t a_size);

struct Node12f8690
{
    Node12f8690(void* a_first, void* a_second)
        : vtable(g_vtable12f8690)
        , first(a_first)
        , second(a_second)
    {
    }

    const void* vtable;  // +0x00
    void* first;         // +0x08
    void* second;        // +0x10
};
static_assert(offsetof(Node12f8690, first) == 0x08, "Node12f8690::first offset mismatch");
static_assert(offsetof(Node12f8690, second) == 0x10, "Node12f8690::second offset mismatch");
static_assert(sizeof(Node12f8690) == 0x18, "Node12f8690 size mismatch");

Node12f8690* Function12f8690(void* const* a_first, void* const* a_second);  // compared: 0x12f8690
