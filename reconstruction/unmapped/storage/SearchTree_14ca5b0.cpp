// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: SearchTree_14ca5b0::Contains.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x14ca5b0 SearchTree_14ca5b0::Contains
// CI hash: 0x14ca5b0 ?Contains@SearchTree_14ca5b0@@QEBA_NAEBI@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140240000_8_o2.cpp:48
// Adapted bodies: SearchTree_14ca5b0::Contains.
#include "SearchTree_14ca5b0.h"

// Returns whether the tree holds the key: searches the keys of a node, then goes on in the child they lead to.
bool SearchTree_14ca5b0::Contains(const std::uint32_t& a_key) const
{
    if (root) {
        const SearchNode_14ca5b0* node = root;
        bool found = false;
        for (;;) {
            const std::uint32_t nodeCount = node->count;
            std::uint32_t low = 0;
            std::uint32_t high = nodeCount;
            if (nodeCount > 0) {
                while (low < high) {
                    const std::uint32_t mid = (low + high) >> 1;
                    if (a_key <= node->keys[mid]) {
                        high = mid;
                    } else {
                        low = mid + 1;
                    }
                }
                if (high < nodeCount && node->keys[high] == a_key) {
                    found = true;
                    break;
                }
            }
            node = node->children[high];
            if (!node) {
                break;
            }
        }
        return found;
    }
    return false;
}
