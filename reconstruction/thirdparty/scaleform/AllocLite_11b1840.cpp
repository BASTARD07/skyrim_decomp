// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: AllocLite_11b1840::pullBest.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11b1840 AllocLite_11b1840::pullBest
// CI hash: 0x11b1840 ?pullBest@AllocLite_11b1840@@QEAAPEAUDualTNode_11b1840@@_K@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142120000_2_o2.cpp:364
// Adapted bodies: AllocLite_11b1840::pullBest.
#include "AllocLite_11b1840.h"

// Takes a block that is large enough out of the store.
DualTNode_11b1840* AllocLite_11b1840::pullBest(std::size_t a_blocks)
{
    DualTNode_11b1840* node = SizeTree.FindGrEq(a_blocks);
    if (node) {
        node = node->pPrev;
        SizeTree.Unlink(node);
        if (node) {
            AddrTree.Remove(node);
            FreeBlocks -= node->Size;
        }
    }
    return node;
}
