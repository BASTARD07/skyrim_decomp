// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// TakeAlignedNode_1191dd0, a_bin, a_index, a_blocks, a_shift, a_alignMask: GUESS(low)
// AlignedListBin_1191dd0, mask, roots, FindAlignedNode, Pull, Unlink: GUESS(low) STANDIN
// LowerBit_1191dd0, g_lowerBits1ab7bd0: GUESS(low)
// Function1191120Node, Function1191120Bin, AlignmentIsOk, prev, next: from thirdparty/scaleform/FreeFunction_1191120.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../thirdparty/scaleform/FreeFunction_1191120.h"

// The number of the lowest bit of each byte value.
extern const std::uint8_t g_lowerBits1ab7bd0[256];  // data at 0x1ab7bd0

// Sixty-four rings of free nodes, one for each size, with a mask of the rings in use.
struct AlignedListBin_1191dd0
{
    // Goes once around a ring and gives the first node that has room for the aligned blocks.
    static Function1191120Node* FindAlignedNode(Function1191120Node* a_root, std::size_t a_blocks, std::size_t a_shift, std::size_t a_alignMask)
    {
        Function1191120Node* node = a_root;
        if (node) {
            do {
                if (Function1191120Bin::AlignmentIsOk(node, a_blocks, a_shift, a_alignMask)) {
                    return node;
                }
                node = node->next;
            } while (node != a_root);
        }
        return nullptr;
    }

    // Takes a node out of its ring.
    static void Unlink(Function1191120Node* a_node)
    {
        a_node->prev->next = a_node->next;
        a_node->next->prev = a_node->prev;
    }

    // Takes a node out of its ring and clears the ring's bit when it was the last one.
    void Pull(std::size_t a_index, Function1191120Node* a_node)
    {
        Function1191120Node* const root = roots[a_index];
        if (a_node == root) {
            if (root != root->next) {
                roots[a_index] = root->next;
                Unlink(a_node);
            } else {
                roots[a_index] = nullptr;
                mask &= ~(static_cast<std::size_t>(1) << a_index);
            }
        } else {
            Unlink(a_node);
        }
    }

    std::size_t          mask;       // 000
    Function1191120Node* roots[64];  // 008
};
static_assert(offsetof(AlignedListBin_1191dd0, roots) == 0x8, "AlignedListBin_1191dd0::roots offset");
static_assert(sizeof(AlignedListBin_1191dd0) == 0x208, "AlignedListBin_1191dd0 size");

Function1191120Node* TakeAlignedNode_1191dd0(AlignedListBin_1191dd0* a_bin, std::size_t a_index, std::size_t a_blocks, std::size_t a_shift, std::size_t a_alignMask);  // compared: 0x1191dd0
