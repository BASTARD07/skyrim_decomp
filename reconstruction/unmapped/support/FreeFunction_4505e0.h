// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function4505e0, NameSlot_4505e0, Node_4505e0, gVtblA_4505e0, gVtblB_4505e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const void* const gVtblA_4505e0[];
extern const void* const gVtblB_4505e0[];

struct NameSlot_4505e0
{
    void Release();

    std::uint64_t tagged00;  // 00
};
static_assert(sizeof(NameSlot_4505e0) == 0x08, "NameSlot_4505e0 size");

struct Node_4505e0
{
    const void* const* vptr00;  // 00
    NameSlot_4505e0 name08;     // 08
};
static_assert(offsetof(Node_4505e0, name08) == 0x08, "Node_4505e0::name08 offset");

void Function4505e0(Node_4505e0* a_node);  // compared: 0x4505e0
