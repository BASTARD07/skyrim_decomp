// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation and CrashLogger names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x11b0ed0 Scaleform::HeapPT::AllocLite::Free
// CI hash: 0x11b0ed0 ?Free@AllocLite@HeapPT@Scaleform@@QEAAXPEAUTreeSeg@23@PEAX_K2@Z
// Adapted bodies: none
#include "AllocLite_11b0ed0.h"

namespace Scaleform
{
namespace HeapPT
{
// Gives a run back to both trees. A free run of the same segment that ends where this one starts, or starts where this
// one ends, leaves the trees first and becomes a part of it.
void AllocLite::Free(TreeSeg* a_segment, void* a_start, std::size_t a_size, std::size_t a_alignSize)
{
    if (a_size < MinSize) {
        a_size = MinSize;
    }
    if (a_alignSize < MinSize) {
        a_alignSize = MinSize;
    }
    a_size = (a_size - 1 + a_alignSize) & ~(a_alignSize - 1);

    const std::size_t start = reinterpret_cast<std::size_t>(a_start);
    DualTNode* before = const_cast<DualTNode*>(AddrTree.FindLeEq(start));
    const std::size_t end = start + a_size;
    DualTNode* after = const_cast<DualTNode*>(AddrTree.FindGrEq(end));
    if (!(before && before->ParentSeg == a_segment && reinterpret_cast<std::size_t>(before) + (before->Size << MinShift) == start)) {
        before = nullptr;
    }
    if (!(after && after->ParentSeg == a_segment && reinterpret_cast<std::size_t>(after) == end)) {
        after = nullptr;
    }

    DualTNode* node = static_cast<DualTNode*>(a_start);
    std::size_t blocks = a_size >> MinShift;
    // The run is made a node of its own first; joining it to a neighbour writes the pair again below.
    node->Size = blocks;
    node->ParentSeg = a_segment;
    if (before) {
        const std::size_t joined = before->Size;
        FreeBlocks -= joined;
        blocks += joined;
        node = before;
        SizeTree.Remove(before);
        AddrTree.Remove(before);
    }
    if (after) {
        const std::size_t joined = after->Size;
        FreeBlocks -= joined;
        blocks += joined;
        SizeTree.Remove(after);
        AddrTree.Remove(after);
    }
    node->Size = blocks;
    node->ParentSeg = a_segment;
    SizeTree.Insert(node);
    AddrTree.Insert(node);
    FreeBlocks += blocks;
}
}
}
