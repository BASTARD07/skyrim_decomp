// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Functione596e0, NodeE596e0, unk00, value, unk1C, children, childCount, node, divisor: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NodeE596e0 {
    std::uint8_t unk00[0x18];
    std::uint32_t value;
    std::uint8_t unk1C[0x14];
    NodeE596e0** children;
    std::size_t childCount;
};

static_assert(offsetof(NodeE596e0, value) == 0x18, "value offset");
static_assert(offsetof(NodeE596e0, children) == 0x30, "children offset");
static_assert(offsetof(NodeE596e0, childCount) == 0x38, "childCount offset");

NodeE596e0* Functione596e0(NodeE596e0* node, std::uint32_t divisor);  // compared: 0xe596e0
