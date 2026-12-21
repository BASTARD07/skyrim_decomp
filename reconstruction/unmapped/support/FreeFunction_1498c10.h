// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1498c10, Node1498c10, NodePair1498c10, unk00, kind, first, second, a_self: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Node1498c10
{
    std::uint8_t unk00[0x10];  // 00
    std::int32_t kind : 3;     // 10
};
static_assert(sizeof(Node1498c10) == 0x14, "Node1498c10 size");

struct NodePair1498c10
{
    const Node1498c10* first;   // 00
    const Node1498c10* second;  // 08
};
static_assert(offsetof(NodePair1498c10, first) == 0x00, "NodePair1498c10::first offset");
static_assert(offsetof(NodePair1498c10, second) == 0x08, "NodePair1498c10::second offset");

// Classifies the combined state of first and second using their 3-bit kind field.
int Function1498c10(const NodePair1498c10* a_self);  // compared: 0x1498c10
