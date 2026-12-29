// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community declarations).
// Code origin: adapted from the cited sibling, with the hash map of this build in place of its tree, and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_7_o2.cpp:1071 resembles AStarNodeHeap::AllocateNode (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_3_o2.cpp:1137 (ExtractValueFunctor::operator(), adapted; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_3_o2.cpp:1262
// AStarNode, AStarQueue: from skyrim_shared/pathfinding/AStarQueue_11c9610.h, labelled there
// AStarSearch, AddNode, NodeHeap, AStarNodeMap, SearchQueue, GetOrCreateAStarNode, CREATE_ASTARNODE_RESULT, ASTAR_CREATED_NEW_NODE, ASTAR_MUST_SET_LINKDATA, ASTAR_OLD_COST_IS_BETTER, CopyConstructNodeHelper, rHeap, rNodeData, Create, AStarNodeHeap, AllocateNode, Reserve: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); Reserve belongs to the arena inside the heap there
// ExtractValueFunctor, rValueStore, GetAt, SetAt, SearchAtRoot: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); members of the map class there
// _capacity, _free, _good, _sentinel, _entries, first, second, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of its scatter table and of the entries
// AStarNodePage, firstPage, lastLink, lastPage, freePages, writePos, readPos, count: GUESS(low); as in the merged skyrim_shared/pathfinding/NavMeshSearchFitSphere_4eaa20.h
// BSCRC32, hashValue: STANDIN GUESS(low); the hash of an eight-byte key
// AStarNodeMap::Entry, a_key, a_data, a_cost, a_heuristic, a_node, a_helper, a_heap, a_store, a_value, a_functor, a_added, added, extract, helper, hash, entry, key, node, unk members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "AStarQueue_11c9610.h"

// The hash of a key.
struct BSCRC32
{
    explicit BSCRC32(std::uint64_t a_key);  // callee at 0xce25f0

    std::uint32_t hashValue;  // 00
};

struct AStarNodePage;

// Gives out the nodes of a search from pages.
class AStarNodeHeap
{
public:
    void* Reserve();  // callee at 0x11ca220

    AStarNode* AllocateNode(std::uint64_t a_data) { return new (Reserve()) AStarNode(a_data); }

    AStarNodePage*  firstPage;  // 00
    AStarNodePage** lastLink;   // 08
    AStarNodePage*  lastPage;   // 10
    AStarNodePage*  freePages;  // 18
    AStarNode*      writePos;   // 20
    AStarNode*      readPos;    // 28
    std::uint32_t   count;      // 30
    std::uint64_t   unk38;      // 38
};
static_assert(sizeof(AStarNodeHeap) == 0x40, "AStarNodeHeap size");

// Finds the node of a key.
class AStarNodeMap
{
public:
    struct Entry
    {
        std::uint64_t first;   // 00
        AStarNode*    second;  // 08
        Entry*        next;    // 10, null marks a free slot
    };

    struct ExtractValueFunctor
    {
        explicit ExtractValueFunctor(AStarNode*& a_store) : rValueStore(a_store) {}
        void operator()(AStarNode* const& a_value) { rValueStore = a_value; }

        AStarNode*& rValueStore;  // 00
    };

    // Passes the value of a key to the functor; false when the key is not there.
    template <class Functor>
    bool SearchAtRoot(const std::uint64_t& a_key, Functor& a_functor) const
    {
        const BSCRC32 hash(a_key);
        if (_entries) {
            const Entry* entry = &_entries[hash.hashValue & (_capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->first == a_key) {
                        a_functor(entry->second);
                        return true;
                    }
                    entry = entry->next;
                } while (entry != _sentinel);
            }
        }
        return false;
    }

    bool GetAt(const std::uint64_t& a_key, AStarNode*& a_value) const
    {
        ExtractValueFunctor extract(a_value);
        return SearchAtRoot(a_key, extract);
    }

    bool SetAt(const std::uint64_t& a_key, AStarNode* a_value)
    {
        bool added;
        return Insert(a_key, a_value, &added);
    }

    bool Insert(const std::uint64_t& a_key, AStarNode* const& a_value, bool* a_added);  // callee at 0x11c8f90

    std::uint32_t unk00;      // 00
    std::uint32_t _capacity;  // 04
    std::uint32_t _free;      // 08
    std::uint32_t _good;      // 0C
    const Entry*  _sentinel;  // 10
    std::uint64_t unk18;      // 18
    Entry*        _entries;   // 20
};
static_assert(sizeof(AStarNodeMap) == 0x28, "AStarNodeMap size");

enum CREATE_ASTARNODE_RESULT
{
    ASTAR_CREATED_NEW_NODE,
    ASTAR_MUST_SET_LINKDATA,
    ASTAR_OLD_COST_IS_BETTER
};

// Makes a node as a copy of its data.
struct CopyConstructNodeHelper
{
    CopyConstructNodeHelper(AStarNodeHeap& a_heap, const std::uint64_t& a_data) : rHeap(a_heap), rNodeData(a_data) {}
    AStarNode* Create() const { return rHeap.AllocateNode(rNodeData); }

    AStarNodeHeap&       rHeap;      // 00
    const std::uint64_t& rNodeData;  // 08
};

// Looks for the cheapest way through a net of places. Partial view.
class AStarSearch
{
public:
    // Gives the node of a key when the way to it is new or cheaper than the known one, else null.
    AStarNode* AddNode(std::uint64_t a_key, const std::uint64_t& a_data, float a_cost, float a_heuristic);  // compared: 0x11c96a0

    template <class Helper>
    CREATE_ASTARNODE_RESULT GetOrCreateAStarNode(std::uint64_t a_key, float a_cost, const Helper& a_helper, AStarNode*& a_node)
    {
        // NOTE: guess: the image keeps a second copy of the key for the insertion; the cited sibling passes a_key itself.
        const std::uint64_t key = a_key;
        if (NodeMap.GetAt(a_key, a_node)) {
            if (a_cost >= a_node->fCost) {
                return ASTAR_OLD_COST_IS_BETTER;
            }
            SearchQueue.RemoveNode(a_node);
            a_node->fCost = a_cost;
            return ASTAR_MUST_SET_LINKDATA;
        }
        a_node = a_helper.Create();
        a_node->iKey = a_key;
        a_node->fCost = a_cost;
        NodeMap.SetAt(key, a_node);
        return ASTAR_CREATED_NEW_NODE;
    }

    CREATE_ASTARNODE_RESULT GetOrCreateAStarNode(std::uint64_t a_key, float a_cost, const std::uint64_t& a_data, AStarNode*& a_node)
    {
        const CopyConstructNodeHelper helper(NodeHeap, a_data);
        return GetOrCreateAStarNode(a_key, a_cost, helper, a_node);
    }

    std::uint64_t unk00;        // 00
    AStarNodeHeap NodeHeap;     // 08
    AStarNodeMap  NodeMap;      // 48
    AStarQueue    SearchQueue;  // 70
};
static_assert(offsetof(AStarSearch, SearchQueue) == 0x70, "AStarSearch::SearchQueue offset");
