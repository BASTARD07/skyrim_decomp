// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function12ff3f0, TreeNode12ff3f0, FreeNodeNoexcept12ff3f0, gFreeGuard12ff3f0, gFreeCallback12ff3f0, left, parent, right, color, isNil, self, node: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TreeNode12ff3f0
{
    TreeNode12ff3f0* left;    // 00
    TreeNode12ff3f0* parent;  // 08
    TreeNode12ff3f0* right;   // 10
    std::uint8_t color;       // 18
    std::uint8_t isNil;       // 19
};
static_assert(offsetof(TreeNode12ff3f0, right) == 0x10, "TreeNode12ff3f0::right offset");
static_assert(offsetof(TreeNode12ff3f0, isNil) == 0x19, "TreeNode12ff3f0::isNil offset");

extern void* gFreeGuard12ff3f0;
extern void (*gFreeCallback12ff3f0)(void*);

// noexcept: the target's exception data has a terminate state covering this call
inline void FreeNodeNoexcept12ff3f0(TreeNode12ff3f0* node) noexcept
{
    if (gFreeGuard12ff3f0) {
        void (*callback)(void*) = gFreeCallback12ff3f0;
        if (callback) {
            callback(node);
        }
    }
}

void Function12ff3f0(void* self, TreeNode12ff3f0* node);  // compared: 0x12ff3f0
