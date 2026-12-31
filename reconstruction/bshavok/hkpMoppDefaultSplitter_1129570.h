// Source exposure: mixed (the pinned image listing and its run-time type information; sibling decompilation code; community declarations through hkReferencedObject.h).
// Code origin: adapted in part from the sibling body that the .cpp cites; layouts from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpMoppNodeMgr, hkpMoppSplitter, hkpMoppDefaultSplitter, hkpMoppAssembler, hkpMoppMediator, hkpMoppCostFunction: EXE_RTTI
// Build, CutPrimitives, ReturnNode: GUESS(low); own names
// MoppNodeFreeList: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// first, count, Push, Clear, PushBlock: GUESS(low)
// hkMemoryAllocator, hkMemoryRouter, unk00, heap, g_memoryRouterTlsSlot, GetMemoryRouter, Allocate, Free, a_numBytes: GUESS(low); as in hkReferencedObject_aac9a0.h
// a_index: GUESS(low)
// TlsGetValue: the Windows import
// AllocateItems, FreeItems, a_count, a_items: GUESS(low)
// hkpMoppMediator::Slot03, hkpMoppMediator::GetNumPrimitives, hkpMoppAssembler::GetNumDirections, hkpMoppAssembler::GetDirections, hkpMoppAssembler::Assemble, a_root, a_maxNodes: GUESS(low)
// MoppDirection, direction, unk0C, cost, unk14, unk18: GUESS(low)
// MoppPrimitive, MoppPrimitiveList, primitives, maxSplits: GUESS(low)
// MoppSplitEntries, size, capacity, data, unk10: GUESS(low)
// SplitterParams, unk00, maxDepth, isInterleaved, unk0C, unk10: GUESS(low)
// SplitterScratch, innerNodes, terminalNodes: GUESS(low)
// MoppRange, minimum, maximum, MoppTreeNode, link, isTerminal, MoppTreeNode::unk0C, ranges, unk28, unk3C, unk40, unk41, unk44, unk48, unk60, MoppInnerNode, splitDirection, unk70, unk74, bestCost, left, right, numPrimitives, MoppTerminalNode, primitive: GUESS(low)
// GetNumFreeNodes, a_node, a_parent, a_list, a_isRight, a_depth, a_mediator, a_costFunction, a_assembler, a_params, a_scratch, a_nodes, a_numNodes: GUESS(low)
// mediator, costFunction and assembler are named after the run-time type names of their classes
// params, entries, freeInnerNodes, freeTerminalNodes, costFunction, assembler, mediator, root, numDirections, directions, numDepthBits: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/internal/collide/mopp/builder/splitter/hkpmoppdefaultsplitter.cpp:968 the pool of free nodes (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00cc0000_o2.cpp:14123 resembles GetMemoryRouter (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00a60000_o2_2.cpp:2115 resembles GetMemoryRouter (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject.h"

// This view of the allocators stands here because the headers that share one also bring a second hkReferencedObject.
class hkMemoryAllocator
{
public:
    void* Allocate(std::int32_t a_numBytes);  // callee at 0xaa3a10
    void  Free(void* a_items);                // callee at 0xaa3a70
};

// The allocators of one thread.
struct hkMemoryRouter
{
    std::uint8_t       unk00[0x58];  // 00
    hkMemoryAllocator* heap;         // 58
};
static_assert(offsetof(hkMemoryRouter, heap) == 0x58, "hkMemoryRouter::heap offset");

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);
extern std::uint32_t g_memoryRouterTlsSlot;

// The allocators of the calling thread.
inline hkMemoryRouter& GetMemoryRouter()
{
    return *static_cast<hkMemoryRouter*>(TlsGetValue(g_memoryRouterTlsSlot));
}

// Takes room for this many items from the heap.
template <class T>
inline T* AllocateItems(std::int32_t a_count)
{
    return static_cast<T*>(GetMemoryRouter().heap->Allocate(a_count * static_cast<std::int32_t>(sizeof(T))));
}

// Gives the room back.
template <class T>
inline void FreeItems(T* a_items)
{
    GetMemoryRouter().heap->Free(a_items);
}

// One direction in which a node can be cut.
struct MoppDirection
{
    float         direction[3];  // 00
    std::uint32_t unk0C;         // 0C
    float         cost;          // 10
    std::int32_t  unk14;         // 14
    std::uint64_t unk18;         // 18
};
static_assert(sizeof(MoppDirection) == 0x20, "MoppDirection size");

struct MoppPrimitive;

// The primitives below a node, and how often one of them may be cut in two.
struct MoppPrimitiveList
{
    MoppPrimitive* primitives;     // 00
    std::int32_t   numPrimitives;  // 08
    std::int32_t   maxSplits;      // 0C
};

struct MoppRange
{
    float minimum;  // 00
    float maximum;  // 04
};

// What the two kinds of nodes have in common.
struct MoppTreeNode
{
    MoppTreeNode* link;        // 00, the parent, or the next node while the node is free
    bool          isTerminal;  // 08
    std::uint32_t unk0C;       // 0C
    MoppRange     ranges[3];   // 10
    std::uint32_t unk28[5];    // 28
    std::int32_t  unk3C;       // 3C
    bool          unk40;       // 40
    bool          unk41;       // 41
    std::int32_t  unk44;       // 44
    std::uint32_t unk48[6];    // 48
    std::int32_t  unk60;       // 60
};
static_assert(offsetof(MoppTreeNode, unk60) == 0x60, "MoppTreeNode::unk60 offset");

// A node that is cut in two.
struct MoppInnerNode : public MoppTreeNode
{
    const MoppDirection* splitDirection;  // 68
    float                unk70;           // 70
    float                unk74;           // 74
    float                bestCost;        // 78
    MoppTreeNode*        left;            // 80
    MoppTreeNode*        right;           // 88
    std::int32_t         numPrimitives;   // 90
};
static_assert(offsetof(MoppInnerNode, bestCost) == 0x78, "MoppInnerNode::bestCost offset");
static_assert(sizeof(MoppInnerNode) == 0x98, "MoppInnerNode size");

// A node with a single primitive.
struct MoppTerminalNode : public MoppTreeNode
{
    MoppPrimitive* primitive;  // 68
};
static_assert(sizeof(MoppTerminalNode) == 0x70, "MoppTerminalNode size");

// The nodes of one kind that are not in use.
template <class T>
struct MoppNodeFreeList
{
    void Push(T* a_node)
    {
        a_node->link = first;
        count++;
        first = a_node;
    }
    void Clear()
    {
        first = nullptr;
        count = 0;
    }
    // Adds all nodes of a block.
    void PushBlock(T* a_nodes, std::int32_t a_numNodes)
    {
        for (std::int32_t i = 0; i < a_numNodes; i++) {
            Push(a_nodes++);
        }
    }

    MoppTreeNode* first;  // 00
    std::int32_t  count;  // 08
};

// The cuts between the root and the current node.
struct MoppSplitEntries
{
    std::int32_t    size;      // 00
    std::int32_t    capacity;  // 04
    MoppInnerNode** data;      // 08
    void*           unk10;     // 10
};

struct SplitterParams
{
    std::int32_t  unk00;          // 00
    std::int32_t  maxSplits;      // 04
    std::int32_t  maxDepth;       // 08
    std::uint32_t unk0C;          // 0C
    std::uint32_t unk10;          // 10
    bool          isInterleaved;  // 14, the assembler runs while the tree is built and gives nodes back
};

// Memory that the caller lends for one build.
struct SplitterScratch
{
    MoppPrimitive*    primitives;     // 00
    MoppInnerNode*    innerNodes;     // 08
    MoppTerminalNode* terminalNodes;  // 10
};

// Hands out the primitives that go into the tree.
class hkpMoppMediator : public hkReferencedObject
{
public:
    virtual void         Slot03() = 0;                  // 03
    virtual std::int32_t GetNumPrimitives() const = 0;  // 04
};

class hkpMoppCostFunction;

// Owns the nodes of a tree and takes them back.
class hkpMoppNodeMgr : public hkReferencedObject
{
public:
    virtual void         ReturnNode(MoppTreeNode* a_node) = 0;  // 03
    virtual std::int32_t GetNumFreeNodes() const = 0;            // 04
};

// Turns a tree into code for the MOPP machine.
class hkpMoppAssembler : public hkReferencedObject
{
public:
    virtual std::int32_t   GetNumDirections() const = 0;                                                 // 03
    virtual MoppDirection* GetDirections() = 0;                                                          // 04
    virtual void           Assemble(MoppTreeNode* a_root, hkpMoppNodeMgr* a_nodes, std::int32_t a_maxNodes) = 0;  // 05
};

// Builds the tree for a set of primitives.
class hkpMoppSplitter : public hkpMoppNodeMgr
{
public:
    virtual MoppTreeNode* Build(hkpMoppMediator* a_mediator, hkpMoppCostFunction* a_costFunction, hkpMoppAssembler* a_assembler,
        const SplitterParams& a_params, SplitterScratch& a_scratch) = 0;  // 05
};

class hkpMoppDefaultSplitter : public hkpMoppSplitter
{
public:
    void          ReturnNode(MoppTreeNode* a_node) override;  // 03, at 0x1129730
    std::int32_t  GetNumFreeNodes() const override;            // 04, at 0x1129760
    MoppTreeNode* Build(hkpMoppMediator* a_mediator, hkpMoppCostFunction* a_costFunction, hkpMoppAssembler* a_assembler,
        const SplitterParams& a_params, SplitterScratch& a_scratch) override;  // 05, compared: 0x1129570

    MoppTreeNode* CutPrimitives(MoppInnerNode* a_parent, MoppPrimitiveList* a_list, std::int32_t a_isRight, std::int32_t a_depth);  // callee at 0x11298a0

    const SplitterParams*              params;             // 10
    MoppSplitEntries*                  entries;            // 18
    MoppNodeFreeList<MoppInnerNode>    freeInnerNodes;     // 20
    MoppNodeFreeList<MoppTerminalNode> freeTerminalNodes;  // 30
    hkpMoppCostFunction*               costFunction;       // 40
    hkpMoppAssembler*                  assembler;          // 48
    hkpMoppMediator*                   mediator;           // 50
    MoppTreeNode*                      root;               // 58
    std::int32_t                       numDirections;      // 60
    MoppDirection*                     directions;         // 68
    std::int32_t                       numDepthBits;       // 70
};
static_assert(offsetof(hkpMoppDefaultSplitter, numDepthBits) == 0x70, "hkpMoppDefaultSplitter::numDepthBits offset");
