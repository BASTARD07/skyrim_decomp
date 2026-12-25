// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// SearchTree_14ca5b0::Contains, keys, children, count, root, low, high, mid, found: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// SearchTree_14ca5b0, SearchNode_14ca5b0, unknown00, unknown08, a_key, node, nodeCount: GUESS(low); a tree whose nodes hold up to eight sorted keys
#pragma once

#include <cstdint>

// A node: its sorted keys and the nodes between them.
struct SearchNode_14ca5b0 {
    std::uint32_t keys[8];            // 00
    SearchNode_14ca5b0* children[9];  // 20
    std::uint32_t count;              // 68
};

// Partial view of the tree: its first node.
struct SearchTree_14ca5b0 {
    bool Contains(const std::uint32_t& a_key) const;  // compared: 0x14ca5b0

    std::uint64_t unknown00;   // 00
    std::uint64_t unknown08;   // 08
    SearchNode_14ca5b0* root;  // 10
};
