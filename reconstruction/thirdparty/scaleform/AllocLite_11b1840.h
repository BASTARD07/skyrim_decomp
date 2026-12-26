// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// AllocLite_11b1840::pullBest, AllocLite, pullBest, FindGrEq, Remove, DualTNode, SizeTree, AddrTree, FreeBlocks, pPrev, Size: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// AllocLite_11b1840, DualTNode_11b1840, SizeTree_11b1840, AddrTree_11b1840, Unlink, unk00, a_blocks, node: GUESS(low); a free block store
#pragma once

#include <cstddef>
#include <cstdint>

// Partial view of one free block in both trees.
struct DualTNode_11b1840
{
    std::uint8_t       unk00[8];     // 00
    DualTNode_11b1840* pPrev;        // 08
    std::uint8_t       unk10[0x38];  // 10
    std::size_t        Size;         // 48
};

class SizeTree_11b1840
{
public:
    DualTNode_11b1840* FindGrEq(std::size_t a_blocks);  // callee at 0x11b0d60
    void Unlink(DualTNode_11b1840* a_node);             // callee at 0x11b1470

    void* unk00;  // 00
};

class AddrTree_11b1840
{
public:
    void Remove(DualTNode_11b1840* a_node);  // callee at 0x11b1340

    void* unk00;  // 00
};

// Partial view of the block store.
class AllocLite_11b1840
{
public:
    DualTNode_11b1840* pullBest(std::size_t a_blocks);

    std::uint8_t     unk00[0x18];  // 00
    SizeTree_11b1840 SizeTree;     // 18
    AddrTree_11b1840 AddrTree;     // 20
    std::size_t      FreeBlocks;   // 28
};
