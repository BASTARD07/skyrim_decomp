// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionced810, TreeNodeced810, kKeyMask, keyAndFlags, unk08, left, right, a_root, a_key, best, bestKey, key: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TreeNodeced810
{
    std::uint64_t keyAndFlags;  // 00
    std::uint8_t unk08[0x20];   // 08
    TreeNodeced810* left;       // 28
    TreeNodeced810* right;      // 30
};
static_assert(offsetof(TreeNodeced810, left) == 0x28, "TreeNodeced810::left offset");
static_assert(offsetof(TreeNodeced810, right) == 0x30, "TreeNodeced810::right offset");

TreeNodeced810* Functionced810(TreeNodeced810* a_root, std::uint64_t a_key);  // compared: 0xced810
