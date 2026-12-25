// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// OpenSlot_61b730, key, value, entries, children, count, moved: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// NodeEntry_61b730, TreeNode_61b730, unknown0C, a_node, a_position, a_count, child, target: GUESS(low); a node of a sorted tree that gets room for one more entry
#pragma once

#include <cstdint>

// An entry of a node.
struct NodeEntry_61b730 {
    std::uint64_t key;        // 00
    std::uint32_t value;      // 08
    std::uint32_t unknown0C;  // 0C
};

// A node with its entries and the nodes between them.
struct TreeNode_61b730 {
    NodeEntry_61b730 entries[4];  // 00
    void* children[5];            // 40
    std::uint32_t count;          // 68
};

void OpenSlot_61b730(TreeNode_61b730* a_node, std::uint32_t a_position, std::uint32_t a_count);  // compared: 0x61b730
