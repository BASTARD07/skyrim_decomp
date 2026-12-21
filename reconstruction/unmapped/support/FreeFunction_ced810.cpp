// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xced810 Functionced810
// Adapted bodies: none
#include "FreeFunction_ced810.h"

static constexpr std::uint64_t kKeyMask = 0x1FFFFFFFFFFFFFFFULL;

// Searches a binary tree for the node with the smallest 61-bit key greater than or equal to a_key.
TreeNodeced810* Functionced810(TreeNodeced810* a_root, std::uint64_t a_key)
{
    TreeNodeced810* best = nullptr;
    std::uint64_t bestKey = ~0ULL;

    while (a_root != nullptr && bestKey != a_key) {
        const std::uint64_t key = a_root->keyAndFlags & kKeyMask;
        if (key >= a_key && key < bestKey) {
            best = a_root;
            bestKey = key;
        }

        if (a_key < key) {
            a_root = a_root->left;
        } else if (a_key > key) {
            a_root = a_root->right;
        }
    }

    return best;
}
