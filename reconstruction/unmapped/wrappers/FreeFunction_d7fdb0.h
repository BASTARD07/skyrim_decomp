// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond7fdb0, Hostd7fdb0, NodeAd7fdb0, NodeBd7fdb0, Leafd7fdb0, nodeA38, nodeB18, leaf40, tagged48, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Leafd7fdb0
{
    std::uint8_t unk00[0x48];
    std::uintptr_t tagged48;
};
static_assert(offsetof(Leafd7fdb0, tagged48) == 0x48, "tagged offset");

struct NodeBd7fdb0
{
    std::uint8_t unk00[0x40];
    const Leafd7fdb0* leaf40;
};
static_assert(offsetof(NodeBd7fdb0, leaf40) == 0x40, "leaf offset");

struct NodeAd7fdb0
{
    std::uint8_t unk00[0x18];
    const NodeBd7fdb0* nodeB18;
};
static_assert(offsetof(NodeAd7fdb0, nodeB18) == 0x18, "nodeB offset");

struct Hostd7fdb0
{
    std::uint8_t unk00[0x38];
    const NodeAd7fdb0* nodeA38;
};
static_assert(offsetof(Hostd7fdb0, nodeA38) == 0x38, "nodeA offset");

// Untags a deeply nested pointer field and returns the address 0xc bytes past it.
char* Functiond7fdb0(const Hostd7fdb0* a_host);
