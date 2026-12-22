// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function98bf50, Node_98bf50, Registry_98bf50, Manager_98bf50, gManager_98bf50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node_98bf50
{
    std::uint8_t unk00[0x28];  // 00
    void* item28;              // 28
    Node_98bf50* next30;       // 30
};
static_assert(offsetof(Node_98bf50, item28) == 0x28, "Node_98bf50::item28 offset");
static_assert(offsetof(Node_98bf50, next30) == 0x30, "Node_98bf50::next30 offset");

class Registry_98bf50
{
public:
    void Remove(void* a_item);
};

struct Manager_98bf50
{
    std::uint8_t unk00[0x30];     // 00
    Registry_98bf50* registry30;  // 30
};
static_assert(offsetof(Manager_98bf50, registry30) == 0x30, "Manager_98bf50::registry30 offset");

extern Manager_98bf50* gManager_98bf50;

void Function98bf50(Node_98bf50* a_node);  // compared: 0x98bf50
