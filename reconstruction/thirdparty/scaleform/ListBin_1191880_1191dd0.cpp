// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation momusdigital/f4_decomp@ac7151ed, directly and through the included headers; CrashLogger names through FreeFunction_1191120.h).
// Code origin: adapted; the bodies named below, the rest is original
// SPDX-License-Identifier: CC0-1.0
// 0x1191dd0 ListBin_1191880::PullBest
// Adapted bodies: ListBin_1191880::PullBest, from ListBin::PullBest of momusdigital/f4_decomp@ac7151ed (CC0-1.0); AlignmentIsOk and FindAligned, from thirdparty/scaleform/FreeFunction_1191120.h and .cpp of this project, on the shared node type
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422f0000_2_o2.cpp:1029
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "ListBin_1191880_1191dd0.h"

namespace {
// Tells whether an aligned run of blocks fits into a free block, with no gap in front of it or one of at least 32 bytes.
inline bool AlignmentIsOk(const BinLNode_1192510* a_node, std::size_t a_blocks, std::size_t a_shift, std::size_t a_alignMask)
{
    const std::size_t bytes = a_blocks << a_shift;
    const std::size_t start = reinterpret_cast<std::size_t>(a_node);
    std::size_t       aligned = (start + a_alignMask) & ~a_alignMask;
    std::size_t       gap = aligned - start;
    while (gap && gap < 32) {
        aligned += a_alignMask + 1;
        gap += a_alignMask + 1;
    }
    return aligned + bytes <= start + (FreeBin_1192510::GetSize(a_node) << a_shift);
}

// Goes once around a ring of free blocks and gives the first one that has room for the aligned run.
inline BinLNode_1192510* FindAligned(BinLNode_1192510* a_root, std::size_t a_blocks, std::size_t a_shift, std::size_t a_alignMask)
{
    BinLNode_1192510* node = a_root;
    if (a_root) {
        do {
            if (AlignmentIsOk(node, a_blocks, a_shift, a_alignMask)) {
                return node;
            }
            node = node->pNext;
        } while (node != a_root);
    }
    return nullptr;
}
}  // namespace

// Searches the size lists in order and removes the first block that fits the aligned allocation.
BinLNode_1192510* ListBin_1191880::PullBest(std::size_t a_index, std::size_t a_blocks, std::size_t a_shift, std::size_t a_alignMask)
{
    BinLNode_1192510* best = nullptr;
    const std::size_t used = Mask >> a_index;
    if (used != 0) {
        std::size_t index = a_index + Scaleform::LowerBit(used);
        do {
            best = FindAligned(Roots[index], a_blocks, a_shift, a_alignMask);
            if (best) {
                Pull(index, best);
                break;
            }
            ++index;
        } while (index < FreeBin_1192510::BinSize);
    }
    return best;
}
