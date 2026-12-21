// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiond80960, Hostd80960, NodeAd80960, NodeBd80960, Leafd80960, nodeA38, nodeB18, leaf40, val38, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Leafd80960
{
    std::uint8_t unk00[0x38];
    std::uint64_t val38;
};
static_assert(offsetof(Leafd80960, val38) == 0x38, "val offset");

struct NodeBd80960
{
    std::uint8_t unk00[0x40];
    const Leafd80960* leaf40;
};
static_assert(offsetof(NodeBd80960, leaf40) == 0x40, "leaf offset");

struct NodeAd80960
{
    std::uint8_t unk00[0x18];
    const NodeBd80960* nodeB18;
};
static_assert(offsetof(NodeAd80960, nodeB18) == 0x18, "nodeB offset");

struct Hostd80960
{
    std::uint8_t unk00[0x38];
    const NodeAd80960* nodeA38;
};
static_assert(offsetof(Hostd80960, nodeA38) == 0x38, "nodeA offset");

// Loads a scalar field through three nested pointer indirections.
std::uint64_t Functiond80960(const Hostd80960* a_host);
