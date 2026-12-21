// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond7fd90, Hostd7fd90, NodeAd7fd90, NodeBd7fd90, Leafd7fd90, nodeA38, nodeB18, leaf40, valc0, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Leafd7fd90
{
    std::uint8_t unk00[0xc0];
    std::uint32_t valc0;
};
static_assert(offsetof(Leafd7fd90, valc0) == 0xc0, "val offset");

struct NodeBd7fd90
{
    std::uint8_t unk00[0x40];
    const Leafd7fd90* leaf40;
};
static_assert(offsetof(NodeBd7fd90, leaf40) == 0x40, "leaf offset");

struct NodeAd7fd90
{
    std::uint8_t unk00[0x18];
    const NodeBd7fd90* nodeB18;
};
static_assert(offsetof(NodeAd7fd90, nodeB18) == 0x18, "nodeB offset");

struct Hostd7fd90
{
    std::uint8_t unk00[0x38];
    const NodeAd7fd90* nodeA38;
};
static_assert(offsetof(Hostd7fd90, nodeA38) == 0x38, "nodeA offset");

// Loads a scalar field through three nested pointer indirections.
std::uint32_t Functiond7fd90(const Hostd7fd90* a_host);
