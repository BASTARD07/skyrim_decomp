// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function554fe0, Node554fe0, Node554fe0::unk00, Node554fe0::queued2C8, Manager554fe0, Manager554fe0::unk00, Manager554fe0::queueB0, g_manager554fe0, Submit1951D0, a_queue, a_node: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node554fe0
{
    std::uint8_t unk00[0x2C8];  // 000
    long queued2C8;             // 2C8
};
static_assert(offsetof(Node554fe0, queued2C8) == 0x2C8, "queued2C8 offset");

struct Manager554fe0
{
    std::uint8_t unk00[0xB0];  // 00
    void* queueB0;             // B0
};
static_assert(offsetof(Manager554fe0, queueB0) == 0xB0, "queueB0 offset");

extern Manager554fe0* g_manager554fe0;

void Submit1951D0(void* a_queue, Node554fe0* a_node);

void Function554fe0(Node554fe0* a_node);  // compared: 0x554fe0
