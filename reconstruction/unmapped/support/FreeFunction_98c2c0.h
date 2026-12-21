// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function98c2c0, Node98c2c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node98c2c0
{
    std::uint8_t unk00[0x30];  // 00
    Node98c2c0* next;          // 30
};
static_assert(offsetof(Node98c2c0, next) == 0x30, "Node98c2c0::next offset");

void Function98c2c0(Node98c2c0* a_node, Node98c2c0* a_value);  // compared: 0x98c2c0
