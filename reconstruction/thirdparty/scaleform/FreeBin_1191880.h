// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation, through the included header; the declarations of the included header, labelled there).
// Code origin: original reconstruction from the pinned image listing; the insertion into a list is adapted from this project, see below.
// ListBin_1191880::PullBest: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ListBin1, ListBin2, TreeBin1, Mask, Roots: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in FreeBin_1192510.h
// FreeBin_1191880, ListBin_1191880, TreeBin_1191880, FreeBlocks, Unlink, listNode, idx, root: GUESS(low); a view of FreeBin_1192510, which keeps its members private
// Pull: as in the merged AllocBitSet2_11a6a60.h
// ListBin_1191880::Push: GUESS(low); its steps are those of the merged unmapped/support/FreeFunction_11920a0.cpp
// BinLNode_1192510, FreeBin_1192510: from FreeBin_1192510.h; TreeBin_1192170: from TreeBin_1192170.h; labelled there
// SPDX-License-Identifier: CC0-1.0
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeBin_1192510.h"
#include "TreeBin_1192170.h"

// Lists of free blocks, one list for each size, with a mask of the lists in use.
struct ListBin_1191880
{
    // Takes the first block with room for an aligned run out of its list, searching the lists from an index on.
    BinLNode_1192510* PullBest(std::size_t a_index, std::size_t a_blocks, std::size_t a_shift, std::size_t a_alignMask);  // compared: 0x1191dd0

    void Pull(std::size_t idx, BinLNode_1192510* node)
    {
        BinLNode_1192510* const root = Roots[idx];
        if (node == root) {
            if (root != root->pNext) {
                Roots[idx] = root->pNext;
                Unlink(node);
            } else {
                Roots[idx] = nullptr;
                Mask &= ~(std::size_t(1) << idx);
            }
        } else {
            Unlink(node);
        }
    }

    static void Unlink(BinLNode_1192510* node)
    {
        node->pPrev->pNext = node->pNext;
        node->pNext->pPrev = node->pPrev;
    }

    // Makes a block the first one of the list for its size and marks the list as used.
    void Push(std::size_t idx, BinLNode_1192510* node)
    {
        BinLNode_1192510* const root = Roots[idx];
        if (root) {
            node->pPrev = root;
            node->pNext = root->pNext;
            root->pNext->pPrev = node;
            root->pNext = node;
        } else {
            node->pNext = node;
            node->pPrev = node;
        }
        Roots[idx] = node;
        Mask |= std::size_t(1) << idx;
    }

    std::size_t       Mask;       // 000
    BinLNode_1192510* Roots[64];  // 008
};
static_assert(sizeof(ListBin_1191880) == 0x208, "ListBin_1191880 size");

// The trees for the larger blocks.
struct TreeBin_1191880 : TreeBin_1192170
{
    void Pull(BinLNode_1192510* node);  // callee at 0x1191fc0
};

// The same bins as FreeBin_1192510, grouped into the parts that the function works on.
class FreeBin_1191880
{
public:
    void Pull(std::uint8_t* node);  // compared: 0x1191880

protected:
    ListBin_1191880 ListBin1;    // 000
    ListBin_1191880 ListBin2;    // 208
    TreeBin_1191880 TreeBin1;    // 410
    std::size_t     FreeBlocks;  // 618
};
static_assert(sizeof(FreeBin_1191880) == 0x620, "FreeBin_1191880 size");
