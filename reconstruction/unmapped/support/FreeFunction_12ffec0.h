// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function12ffec0, Buffer12ffec0, head, tail, field10, field18, buffer, tailField1020, tailField1028, tailField1030, tailField1038, a_self: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Buffer12ffec0
{
    // volatile: head is stored and reloaded when assigning tail
    volatile std::uint64_t head;   // 00
    // volatile: tail is zeroed before being updated from head
    volatile std::uint64_t tail;   // 08
    std::uint64_t field10;         // 10
    std::uint64_t field18;         // 18
    std::uint8_t buffer[0x1000];   // 20
    std::uint64_t tailField1020;   // 1020
    std::uint64_t tailField1028;   // 1028
    std::uint64_t tailField1030;   // 1030
    std::uint64_t tailField1038;   // 1038
};
static_assert(offsetof(Buffer12ffec0, buffer) == 0x20, "Buffer12ffec0::buffer offset");
static_assert(offsetof(Buffer12ffec0, tailField1020) == 0x1020, "Buffer12ffec0::tailField1020 offset");
static_assert(sizeof(Buffer12ffec0) == 0x1040, "Buffer12ffec0 size");

Buffer12ffec0* Function12ffec0(Buffer12ffec0* a_self);  // compared: 0x12ffec0
