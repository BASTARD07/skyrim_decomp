// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond15c20, GCNode_d15c20, GCCollector_d15c20, GCPair_d15c20, HasBit_d15c20, UnlinkNode_d15c20, LinkAfterRoots_d15c20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct GCNode_d15c20
{
    std::uint64_t unk00;  // 00
    GCNode_d15c20* next;  // 08
    union
    {
        std::uint32_t refCount;
        std::uint32_t flags;
        struct
        {
            std::uint32_t count : 27;
            std::uint32_t inRoots : 1;
            std::uint32_t color : 3;
            std::uint32_t flag31 : 1;
        };
    };                    // 10
    std::uint32_t unk14;  // 14
    GCNode_d15c20* prev;  // 18
};
static_assert(offsetof(GCNode_d15c20, next) == 0x08, "GCNode_d15c20::next offset");
static_assert(offsetof(GCNode_d15c20, refCount) == 0x10, "GCNode_d15c20::refCount offset");
static_assert(offsetof(GCNode_d15c20, prev) == 0x18, "GCNode_d15c20::prev offset");

struct GCCollector_d15c20
{
    std::uint8_t unk00[0x58];  // 00
    GCNode_d15c20* roots;      // 58
};
static_assert(offsetof(GCCollector_d15c20, roots) == 0x58, "GCCollector_d15c20::roots offset");

struct GCPair_d15c20
{
    GCNode_d15c20* first;   // 00
    GCNode_d15c20* second;  // 08
};
static_assert(offsetof(GCPair_d15c20, second) == 0x08, "GCPair_d15c20::second offset");

inline bool HasBit_d15c20(std::uint32_t a_value, std::uint32_t a_bit)
{
    return ((a_value >> a_bit) & 1u) != 0;
}

inline void UnlinkNode_d15c20(GCNode_d15c20* a_node)
{
    a_node->prev->next = a_node->next;
    a_node->next->prev = a_node->prev;
}

inline void LinkAfterRoots_d15c20(GCNode_d15c20* a_node, GCCollector_d15c20* a_collector)
{
    a_node->prev = a_collector->roots->next->prev;
    a_node->next = a_collector->roots->next;
    a_collector->roots->next->prev = a_node;
    a_collector->roots->next = a_node;
}

void Functiond15c20(GCPair_d15c20* a_pair, GCCollector_d15c20* a_collector);  // compared: 0xd15c20
