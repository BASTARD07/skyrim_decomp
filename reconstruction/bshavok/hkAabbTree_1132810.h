// Source exposure: mixed (the pinned image listing; through the included headers: the executable's run-time type information, CrashLogger PDB names and layout, community declarations and a location in the FO3 sibling; bshavok/hkAabbTree_1130b80.h and bshavok/hkAabbTree_11370b0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the node is that of the merged hkAabbTree_11370b0.h; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkAabbTreeInserter_1132810, InsertLeaf, GetNodes, GetLeafFlag, GetParentIndex, SetParentIndex, GetParent: GUESS(low) STANDIN
// NodeLookup_1132810, operator[], GetNode: GUESS(low) STANDIN; the two callees only differ in their address
// SumOfCorners, IsAtLeastAsLong, IsInside, Include: GUESS(low)
// hkAabbTreeData::hkAabbTreeAabb: EXE_RTTI; class name as the image's type descriptors give it
// m_min, m_max, m_volume: CRASHLOGGER_PDB(59818@2026.10.24); as in hkAabbTree_11370b0.h
// value, children, parentAndFlag, next: GUESS(low); as in hkAabbTree_11370b0.h
// a_root, a_leaf, a_parent, a_node, a_index, a_box, a_minimum, a_maximum, a_first, a_second, difference, xy, xyz, isInside: GUESS(low)
// leaf, parent, minimum, maximum, center, siblingIndex, sibling, side, left, right, ancestorIndex, ancestor: GUESS(low)
// hkAabbTree, Node, NodeManager, m_rootNode, m_rootIdx, m_nodeManager, kLeafFlag, kNoNode: from bshavok/hkAabbTree_1130b80.h, labelled there
// hkVector4, quad: from bshavok/hkVector4_b06940.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkAabbTree_1130b80.h"

namespace hkAabbTreeData
{
    // A box with full coordinates.
    struct hkAabbTreeAabb
    {
        hkVector4 m_min;  // 00
        hkVector4 m_max;  // 10
    };
}

// The included header only declares the node.
template <class Aabb, class Index>
struct hkAabbTree<Aabb, Index>::Node
{
    Aabb m_volume;  // 00
    union
    {
        std::uint64_t value;        // 20; of a leaf: what it was added with
        Index         children[2];  // 20; of any other node
    };
    Index parentAndFlag;  // 28
    Index next;           // 2C, or 2A with 16-bit numbers; the node that follows this one's subtree
};
static_assert(sizeof(hkAabbTree<hkAabbTreeData::hkAabbTreeAabb, std::uint32_t>::Node) == 0x30, "node size with full boxes");

// The node manager with the two functions that find a node by its number.
template <class Aabb, class Index>
class NodeLookup_1132810 : public hkAabbTree<Aabb, Index>::NodeManager
{
public:
    typedef typename hkAabbTree<Aabb, Index>::Node Node;

    Node& operator[](Index a_index);  // callees at 0x1135e80 and 0x1135e60
    Node* GetNode(Index a_index);     // callees at 0x1135e90 and 0x1135e70
};

// The sum of a box's corners, which is twice its centre.
inline __m128 SumOfCorners(const hkAabbTreeData::hkAabbTreeAabb& a_box)
{
    return _mm_add_ps(a_box.m_max.quad, a_box.m_min.quad);  // adds all lanes
}

// 1 when the first three coordinates of a_first make a vector at least as long as those of a_second, otherwise 0.
inline std::int32_t IsAtLeastAsLong(__m128 a_first, __m128 a_second)
{
    const __m128 difference = _mm_sub_ps(_mm_mul_ps(a_first, a_first), _mm_mul_ps(a_second, a_second));         // of the squares, lane by lane
    const __m128 xy = _mm_add_ss(_mm_shuffle_ps(difference, difference, _MM_SHUFFLE(1, 1, 1, 1)), difference);  // second lane plus first
    const __m128 xyz = _mm_add_ss(_mm_shuffle_ps(difference, difference, _MM_SHUFFLE(2, 2, 2, 2)), xy);         // and the third
    return ~_mm_movemask_ps(_mm_shuffle_ps(xyz, xyz, _MM_SHUFFLE(0, 0, 0, 0))) & 1;                             // set when the sum has no minus sign
}

// Whether the box already holds everything between the two corners.
inline bool IsInside(const hkAabbTreeData::hkAabbTreeAabb& a_box, __m128 a_minimum, __m128 a_maximum)
{
    const __m128 isInside = _mm_and_ps(_mm_cmpge_ps(a_box.m_max.quad, a_maximum), _mm_cmpge_ps(a_minimum, a_box.m_min.quad));  // lane by lane
    return (_mm_movemask_ps(isInside) & 7) == 7;  // one bit per coordinate; the fourth lane is no coordinate
}

// Grows a box so that it holds both corners.
inline void Include(hkAabbTreeData::hkAabbTreeAabb& a_box, __m128 a_minimum, __m128 a_maximum)
{
    a_box.m_min.quad = _mm_min_ps(a_box.m_min.quad, a_minimum);  // the smaller of each lane
    a_box.m_max.quad = _mm_max_ps(a_box.m_max.quad, a_maximum);  // the larger of each lane
}

// A tree of boxes with the function that adds a leaf.
template <class Aabb, class Index>
class hkAabbTreeInserter_1132810 : public hkAabbTree<Aabb, Index>
{
public:
    typedef typename hkAabbTree<Aabb, Index>::Node Node;

    // Puts a leaf into the subtree below a_root. a_parent is an unused node; it becomes the parent of the leaf and of the leaf found there.
    void InsertLeaf(Index a_root, Index a_leaf, Index a_parent);  // compared: 0x1132810 and 0x1132560

private:
    // The node manager seen with its two lookup functions; the included class does not declare them, and the view adds no members.
    NodeLookup_1132810<Aabb, Index>& GetNodes() { return static_cast<NodeLookup_1132810<Aabb, Index>&>(this->m_nodeManager); }

    // Not zero for a leaf.
    static Index GetLeafFlag(const Node* a_node) { return a_node->parentAndFlag & hkAabbTree<Aabb, Index>::kLeafFlag; }

    static Index GetParentIndex(const Node* a_node) { return a_node->parentAndFlag & ~hkAabbTree<Aabb, Index>::kLeafFlag; }

    // Keeps the leaf flag.
    static void SetParentIndex(Node* a_node, Index a_parent)
    {
        a_node->parentAndFlag &= hkAabbTree<Aabb, Index>::kLeafFlag;
        a_node->parentAndFlag |= a_parent;
    }

    // The parent node, or null for the root.
    Node* GetParent(const Node* a_node)
    {
        const Index parent = GetParentIndex(a_node);
        return parent != hkAabbTree<Aabb, Index>::kNoNode ? GetNodes().GetNode(parent) : nullptr;
    }
};

template <class Aabb, class Index>
void hkAabbTreeInserter_1132810<Aabb, Index>::InsertLeaf(Index a_root, Index a_leaf, Index a_parent)
{
    Node* const leaf = &GetNodes()[a_leaf];
    Node* const parent = &GetNodes()[a_parent];
    const __m128 minimum = leaf->m_volume.m_min.quad;
    const __m128 maximum = leaf->m_volume.m_max.quad;
    const __m128 center = SumOfCorners(leaf->m_volume);  // twice the centre

    // Walk down to a leaf.
    // NOTE: original goes to the child whose centre is farther away in each step.
    Index siblingIndex = a_root;
    Node* sibling = &GetNodes()[siblingIndex];
    std::int32_t side = 0;
    while (!GetLeafFlag(sibling)) {
        const Node* const right = GetNodes().GetNode(sibling->children[1]);
        const Node* const left = GetNodes().GetNode(sibling->children[0]);
        side = IsAtLeastAsLong(_mm_sub_ps(SumOfCorners(right->m_volume), center), _mm_sub_ps(SumOfCorners(left->m_volume), center));  // from the leaf's centre to each child's
        siblingIndex = sibling->children[side];
        sibling = GetNodes().GetNode(siblingIndex);
    }

    const Index ancestorIndex = GetParentIndex(sibling);
    Node* ancestor = ancestorIndex != hkAabbTree<Aabb, Index>::kNoNode ? GetNodes().GetNode(ancestorIndex) : nullptr;

    // The new parent holds the leaf that was found and the added one.
    parent->m_volume.m_min.quad = _mm_min_ps(minimum, sibling->m_volume.m_min.quad);                // the smaller of each lane
    parent->m_volume.m_max.quad = _mm_max_ps(leaf->m_volume.m_max.quad, sibling->m_volume.m_max.quad);  // the larger of each lane
    parent->children[0] = siblingIndex;
    parent->children[1] = a_leaf;
    SetParentIndex(sibling, a_parent);
    SetParentIndex(leaf, a_parent);

    const Index next = sibling->next;
    sibling->next = a_leaf;
    leaf->next = next;
    parent->next = next;

    if (ancestor) {
        ancestor->children[side] = a_parent;
        SetParentIndex(parent, ancestorIndex);

        // The nodes down the right edge of the left subtree are all followed by the new parent now.
        if (side == 1) {
            for (Node* node = GetNodes().GetNode(ancestor->children[0]);; node = GetNodes().GetNode(node->children[1])) {
                node->next = a_parent;
                if (GetLeafFlag(node)) {
                    break;
                }
            }
        }

        // Grow the boxes above until one already holds the leaf.
        while (ancestor && !IsInside(ancestor->m_volume, minimum, maximum)) {
            Include(ancestor->m_volume, minimum, maximum);
            ancestor = GetParent(ancestor);
        }
    } else {
        this->m_rootNode = parent;
        SetParentIndex(parent, hkAabbTree<Aabb, Index>::kNoNode);
        this->m_rootIdx = a_parent;
    }
}
