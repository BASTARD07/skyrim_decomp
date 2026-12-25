// Source exposure: mixed (sibling sources; sibling symbol data and 2013 map names through merged units; community headers; the executable's RTTI; the pinned image listing).
// Code origin: adapted from the cited sibling bodies; the hash table of nodes comes from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: AStarSearch::AddStartNode, AddNode and GetOrCreateAStarNode, AStarQueue::RemoveNode, AStarNode::AStarNode, from the cited files of momusdigital/f4_decomp@ac7151ed (CC0-1.0); SearchNodeMap11c9980::SetAtImpl, SetEntry and GetNewEntry, from the merged unit gamebryo/nimain/Owner11c8f90
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411c0000_e_o2.cpp:731
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_3_o2.cpp:1237
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_c_o2.cpp:346
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_d_o2.cpp:1136
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140860000_a_f2_mnipoint3math-nipoint3ops.cpp:154
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_a_f5_mbstarrayheap-bstarray-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:429
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_c_f2.cpp:146
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_006a0000_od.cpp:7231
// AStarSearch, BSNavmeshInfo, BSTSmartPointer, BSPathingDoor, BSTSmartPointerIntrusiveRefCount: EXE_RTTI
// AStarNode, AStarQueue, AStarNodeHeap: SYMBOLS(tesv-2013-map)
// AStarSearch::AddStartNode, AStarSearch::AddNode, GetOrCreateAStarNode, AStarQueue::AddNode, RemoveNode, CREATE_ASTARNODE_RESULT, ASTARNODE_CREATED, ASTARNODE_UPDATED, ASTARNODE_EXISTING_CHEAPER, fCost, fEstimate, pData, pParent, iKey, spEdge, ppPrevNext, pNext, NodeHeap, AStarNodeMap, SearchQueue, pStartAStarNode, AllocateNode, BSTBTree::GetAt, BSTBTree::SetAt, CopyConstructNodeHelper, DefaultConstructNodeHelper::CreateNode, rHeap, rNodeData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NoOpPreviousValueFunctor, SetAtImpl: SYMBOLS(fo4-pdb) STANDIN
// SearchNodeMap11c9980, SearchNodeMap11c9980::Entry, key, node, capacity, freeCount, lastFree, sentinel, entries, SetEntry, GetNewEntry, Grow, table, bucket, cursor, freeSlot, home, previous, result, available, mask, candidate, a_slot, a_next, a_table, Allocate, firstPage, lastLink, lastPage, freePages, writePos, readPos, count, kBucketCount, buckets, maxFitness, currentNode, lastNode, unk00, unk18, NodeT, EdgeT, a_key, a_value, a_data, a_node, a_cost, a_estimate, a_helper: GUESS(low)
// SearchNodeMap11c9980::Entry::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CRC32Calculator, HashKey: declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../bscore/BSTHashMap4b6800.h"

class BSNavmeshInfo;
class BSPathingDoor;
struct BSTSmartPointerIntrusiveRefCount;

// Holds one reference to a shared object; the search starts its nodes with an empty one.
template <class T, class RefCount>
class BSTSmartPointer
{
public:
    // Starts empty.
    BSTSmartPointer() : ptr(nullptr) {}

    T* ptr;  // 00
};

// One place that the search has reached, and the way it was reached.
template <class NodeT, class EdgeT>
class AStarNode
{
public:
    // Starts without a way and outside the open list.
    explicit AStarNode(const NodeT& a_data) :
        fCost(0.0f), fEstimate(0.0f), pData(a_data), pParent(nullptr), iKey(0), spEdge(), ppPrevNext(nullptr), pNext(nullptr)
    {
    }

    float         fCost;       // 00
    float         fEstimate;   // 04
    NodeT         pData;       // 08
    AStarNode*    pParent;     // 10
    std::uint64_t iKey;        // 18
    EdgeT         spEdge;      // 20
    AStarNode**   ppPrevNext;  // 28
    AStarNode*    pNext;       // 30
};

// Hands out search nodes from a list of pages.
template <class NodeT, class EdgeT>
class AStarNodeHeap
{
public:
    void* Allocate();  // callee at 0x11ca220 for the navigation mesh nodes

    // Makes a node for a place.
    AStarNode<NodeT, EdgeT>* AllocateNode(NodeT a_data) { return new (Allocate()) AStarNode<NodeT, EdgeT>(a_data); }

    void*         firstPage;  // 00
    void**        lastLink;   // 08
    void*         lastPage;   // 10
    void*         freePages;  // 18
    void*         writePos;   // 20
    void*         readPos;    // 28
    std::uint32_t count;      // 30
};
static_assert(sizeof(AStarNodeHeap<int, int>) == 0x38, "AStarNodeHeap size");

// Makes the node of a place that the search has not reached before.
template <class NodeT, class EdgeT>
struct CopyConstructNodeHelper
{
    AStarNode<NodeT, EdgeT>* CreateNode() const { return rHeap.AllocateNode(rNodeData); }

    AStarNodeHeap<NodeT, EdgeT>& rHeap;      // 00
    const NodeT&                 rNodeData;  // 08
};

struct NoOpPreviousValueFunctor
{
};

// A hash table with the nodes of a search by their key. Colliding entries are chained; the last entry of a chain points
// to the sentinel, and a free entry has no next one.
template <class Node>
class SearchNodeMap11c9980
{
public:
    struct Entry
    {
        std::uint64_t key;   // 00
        Node*         node;  // 08
        Entry*        next;  // 10
    };

    // Finds the node of a key; false, leaving the result alone, when there is none.
    bool GetAt(const std::uint64_t& a_key, Node*& a_value) const
    {
        const std::uint32_t hash = HashKey(a_key);
        if (entries) {
            const Entry* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        a_value = entry->node;
                        return true;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return false;
    }

    // Stores the node of a key.
    void SetAt(const std::uint64_t& a_key, Node* const& a_value) { SetAtImpl(a_key, a_value, NoOpPreviousValueFunctor()); }

private:
    // Stores a node under a key, in place of the one that is there; the table grows when it is full. The body is that of
    // Function11c8f90 in the merged unit gamebryo/nimain/Owner11c8f90.cpp.
    // noinline: own body at 0x11c8f90, which that unit compares; the image calls it out of line
    __declspec(noinline) bool SetAtImpl(const std::uint64_t& a_key, Node* const& a_value, const NoOpPreviousValueFunctor&)
    {
        const std::uint32_t hash = HashKey(a_key);
        for (;;) {
            Entry* const table = entries;
            if (table) {
                Entry* const bucket = &table[hash & (capacity - 1)];
                if (!bucket->next) {
                    SetEntry(bucket, a_key, a_value, sentinel);
                    --freeCount;
                    return true;
                }

                Entry* cursor = bucket;
                do {
                    if (cursor->key == a_key) {
                        cursor->node = a_value;
                        return true;
                    }
                    cursor = cursor->next;
                } while (cursor != sentinel);

                Entry* const freeSlot = GetNewEntry(table);
                if (freeSlot) {
                    Entry* const home = &table[HashKey(bucket->key) & (capacity - 1)];
                    if (bucket == home) {
                        SetEntry(freeSlot, a_key, a_value, bucket->next);
                        bucket->next = freeSlot;
                    } else {
                        // The entry belongs to another chain, so it moves out of the way.
                        Entry* previous = home;
                        while (previous->next != bucket) {
                            previous = previous->next;
                        }
                        *freeSlot = *bucket;
                        previous->next = freeSlot;
                        SetEntry(bucket, a_key, a_value, sentinel);
                    }
                    return true;
                }
            }
            Grow();
        }
    }

    // Fills an entry.
    static void SetEntry(Entry* a_slot, const std::uint64_t& a_key, Node* const& a_value, Entry* a_next)
    {
        a_slot->key = a_key;
        a_slot->node = a_value;
        a_slot->next = a_next;
    }

    // Looks for a free entry from the last one on, backwards; null when the table is full.
    Entry* GetNewEntry(Entry* a_table)
    {
        Entry*              result = nullptr;
        const std::uint32_t available = freeCount;
        if (available != 0) {
            const std::uint32_t mask = capacity - 1;
            do {
                lastFree = (lastFree - 1) & mask;
                Entry* const candidate = &a_table[lastFree];
                if (!candidate->next) {
                    result = candidate;
                }
            } while (!result);
            freeCount = available - 1;
        }
        return result;
    }

    void Grow();

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    Entry*        sentinel;   // 10
    std::uint64_t unk18;      // 18
    Entry*        entries;    // 20
};
static_assert(sizeof(SearchNodeMap11c9980<int>) == 0x28, "SearchNodeMap11c9980 size");

// The open nodes, sorted into buckets by their fitness.
template <class NodeT, class EdgeT>
class AStarQueue
{
public:
    static constexpr std::uint32_t kBucketCount = 20;

    void AddNode(AStarNode<NodeT, EdgeT>* a_node);  // callee at 0x11c9610 for the navigation mesh nodes

    // Takes a node out of the list it is linked into.
    void RemoveNode(AStarNode<NodeT, EdgeT>* a_node)
    {
        if (a_node->ppPrevNext) {
            *a_node->ppPrevNext = a_node->pNext;
        }
        if (a_node->pNext) {
            a_node->pNext->ppPrevNext = a_node->ppPrevNext;
        }
        a_node->ppPrevNext = nullptr;
        a_node->pNext = nullptr;
    }

    float                    maxFitness;             // 00
    AStarNode<NodeT, EdgeT>* buckets[kBucketCount];  // 08
};

enum CREATE_ASTARNODE_RESULT
{
    ASTARNODE_CREATED,
    ASTARNODE_UPDATED,
    ASTARNODE_EXISTING_CHEAPER
};

// An A* search over places joined by links.
template <class NodeT, class EdgeT, int ConnectionCount>
class AStarSearch
{
public:
    using Node = AStarNode<NodeT, EdgeT>;

    virtual ~AStarSearch();  // 00

    // Opens the search at a place; the first one is remembered.
    Node* AddStartNode(std::uint64_t a_key, const NodeT& a_data, float a_cost, float a_estimate)
    {
        Node* node = AddNode(a_key, a_data, a_cost, a_estimate);
        if (!pStartAStarNode) {
            pStartAStarNode = node;
        }
        return node;
    }

private:
    // Opens a place; null when it is known already at no higher cost.
    Node* AddNode(std::uint64_t a_key, const NodeT& a_data, float a_cost, float a_estimate)
    {
        Node* node = nullptr;
        const CopyConstructNodeHelper<NodeT, EdgeT> helper = { NodeHeap, a_data };
        switch (GetOrCreateAStarNode(a_key, a_cost, helper, node)) {
        case ASTARNODE_CREATED:
            node->fEstimate = a_estimate;
            SearchQueue.AddNode(node);
            break;
        case ASTARNODE_UPDATED:
            break;
        case ASTARNODE_EXISTING_CHEAPER:
            // The known way is as good; there is nothing to open.
            node = nullptr;
            break;
        default:
            // No other result is known; both sibling games handle this case on its own, too.
            node = nullptr;
            break;
        }
        return node;
    }

    // Finds the node of a key and lowers its cost, or makes a node.
    template <class Helper>
    CREATE_ASTARNODE_RESULT GetOrCreateAStarNode(std::uint64_t a_key, float a_cost, const Helper& a_helper, Node*& a_node)
    {
        if (AStarNodeMap.GetAt(a_key, a_node)) {
            if (a_cost >= a_node->fCost) {
                return ASTARNODE_EXISTING_CHEAPER;
            }
            SearchQueue.RemoveNode(a_node);
            a_node->fCost = a_cost;
            return ASTARNODE_UPDATED;
        }
        a_node = a_helper.CreateNode();
        a_node->iKey = a_key;
        a_node->fCost = a_cost;
        AStarNodeMap.SetAt(a_key, a_node);
        return ASTARNODE_CREATED;
    }

    AStarNodeHeap<NodeT, EdgeT> NodeHeap;         // 008
    std::uint64_t               unk40;            // 040
    SearchNodeMap11c9980<Node>  AStarNodeMap;     // 048
    AStarQueue<NodeT, EdgeT>    SearchQueue;      // 070
    Node*                       currentNode;      // 118
    Node*                       lastNode;         // 120
    Node*                       pStartAStarNode;  // 128
};

using NavmeshInfoSearch11c9980 = AStarSearch<const BSNavmeshInfo*, BSTSmartPointer<BSPathingDoor, BSTSmartPointerIntrusiveRefCount>, 22>;
