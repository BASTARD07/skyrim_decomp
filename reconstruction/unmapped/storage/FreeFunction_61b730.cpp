// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: OpenSlot_61b730.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x61b730 OpenSlot_61b730
// CI hash: 0x61b730 ?OpenSlot_61b730@@YAXPEAUTreeNode_61b730@@II@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142840000_1_o2.cpp:460
// Adapted bodies: OpenSlot_61b730.
#include "FreeFunction_61b730.h"

#include <cstring>

// Moves the entries from a position on, and the nodes behind them, one place up.
void OpenSlot_61b730(TreeNode_61b730* a_node, std::uint32_t a_position, std::uint32_t a_count)
{
    const std::uint32_t moved = a_count - a_position;
    if (moved == 0) {
        return;
    }
    memmove_s(&a_node->entries[a_position] + 1, moved * sizeof(NodeEntry_61b730), &a_node->entries[a_position], moved * sizeof(NodeEntry_61b730));
    void** child = a_node->children + a_position + 1;
    void** target = a_node->children + a_position + 2;
    memmove_s(target, moved * sizeof(void*), child, moved * sizeof(void*));
}
