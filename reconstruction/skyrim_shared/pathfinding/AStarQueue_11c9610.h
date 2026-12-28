// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_3_o2.cpp:993
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_3_o2.cpp:1094
// Adapted bodies: AStarNode::GetFitness, the constructor of AStarNode and AStarQueue::RemoveNode follow the cited sibling.
// AStarNode, AStarQueue, AddNode, GetFitness, fCost, fHeuristic, ppPrevNode, pNextNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NUM_BUCKETS, fMaxFitness, Buckets: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NodeData, ParentLink, iKey, pParentAStarNode, RemoveNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AStarLink, AStarLink::storage, a_node, a_data: GUESS(low) STANDIN
#pragma once

// The way that led to a node; which places it joins is not known.
struct AStarLink
{
    // Joins nothing yet.
    AStarLink() : storage(0) {}

    unsigned __int64 storage;  // 00
};

// A step of a path search. The sibling makes the step and the queue templates over the location and
// the link of the search; which search this queue serves is not known, so that part stays unnamed.
struct AStarNode
{
    // Starts with no cost, no key and no links.
    explicit AStarNode(const unsigned __int64& a_data) :
        fCost(0.0f), fHeuristic(0.0f), NodeData(a_data), ParentLink(), iKey(0), pParentAStarNode(nullptr), ppPrevNode(nullptr), pNextNode(nullptr)
    {}

    float GetFitness() const { return fHeuristic + fCost; }

    float            fCost;             // 00
    float            fHeuristic;        // 04
    unsigned __int64 NodeData;          // 08
    AStarLink        ParentLink;        // 10
    unsigned __int64 iKey;              // 18
    AStarNode*       pParentAStarNode;  // 20
    AStarNode**      ppPrevNode;        // 28, the pointer that leads to this node
    AStarNode*       pNextNode;         // 30
};
static_assert(sizeof(AStarNode) == 0x38, "AStarNode size");

// The open nodes of a path search, sorted by fitness within buckets of equal width.
class AStarQueue
{
public:
    enum
    {
        NUM_BUCKETS = 20
    };

    void AddNode(AStarNode* a_node);

    // Takes a node out of its bucket.
    void RemoveNode(AStarNode* a_node)
    {
        if (a_node->ppPrevNode) {
            *a_node->ppPrevNode = a_node->pNextNode;
        }
        if (a_node->pNextNode) {
            a_node->pNextNode->ppPrevNode = a_node->ppPrevNode;
        }
        a_node->ppPrevNode = nullptr;
        a_node->pNextNode = nullptr;
    }

    float      fMaxFitness;           // 00
    AStarNode* Buckets[NUM_BUCKETS];  // 08
};
static_assert(sizeof(AStarQueue) == 0xA8, "AStarQueue size");
