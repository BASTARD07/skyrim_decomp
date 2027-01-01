// Source exposure: mixed (the pinned image listing; through the included headers: the executable's run-time type information, CrashLogger PDB names and layout, CommonLibSSE-NG declarations, community headers, 2013 linker map names, project reconstructions; through the merged hkpCollidableMediator_1160d80.cpp, the FNV sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; ConvertToGrid follows convertToUint32WithClip of the merged hkpCollidableMediator_1160d80.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: hkAabbTreeBuilder_1132a90::ConvertToGrid from convertToUint32WithClip in bshavok/hkpCollidableMediator_1160d80.cpp.
// hkAabbTreeBuilder_1132a90, Build, BuildBranches, Refresh, Walk, ConvertToGrid, Compress, SetLeaf, kGridShift, offsetMin, offsetMax, scale, inverseScale: GUESS(low) STANDIN; the tree of hkAabbTree_11370b0.h, which ends in front of the vectors; the merged classes with the vectors are for one index type each and keep Compress private
// TakingNodePool_1132a90, From, TakeNode, a_manager, a_heldNode, a_heldIndex, a_index: GUESS(low) STANDIN; the merged hkAabbTreeNodePool_1137d80 does not declare TakeNode, which has compared units of its own as Owner1136120::Function1136120 and Owner1136180::Function1136180
// VolumeArray_1132a90: GUESS(low); ContainerArray with a constructor and a destructor
// a_boxes, a_values, a_count, a_leaves, a_volumes, a_root, a_unknown, a_node, a_next, a_index, a_out, a_point, a_offset, a_scale, a_value: GUESS(low)
// low, high, x, lane, axis, volumes, pool, i: GUESS(low)
// hkAabbTree, Node, hkAabbTreeData, hkAabbTreeAabb16, hkAabbTreeNodePool_1137d80, Grow, ContainerArray, hkArray, Aabb_113bc40, g_quantMax_113bc40, g_quantZero_113bc40: from the included headers, labelled there
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/util/kdtree/mediator/hkpcollidablemediator_gs_ehsc_nogs_noehsc_variant.cpp:209 and :228 (ConvertToGrid, through bshavok/hkpCollidableMediator_1160d80.cpp; not opened while drafting; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../../../reconstruction/unmapped/support/FreeFunction_113bc40.h"
#include "../../../../reconstruction/bshavok/ContainerArray.h"
#include "../../../../reconstruction/bshavok/hkAabbTree_1137d80.h"

// The node pool together with the function that hands out a node.
template <class Aabb, class Index>
class TakingNodePool_1132a90 : public hkAabbTreeNodePool_1137d80<Aabb, Index>
{
public:
    typedef typename hkAabbTree<Aabb, Index>::Node Node;

    // The same node manager with the functions of this class.
    static TakingNodePool_1132a90& From(typename hkAabbTree<Aabb, Index>::NodeManager& a_manager)
    {
        return static_cast<TakingNodePool_1132a90&>(a_manager);
    }

    // Hands out an unused node and stores its number. The pool may move, so the held node is looked up again from its number.
    Node* TakeNode(Node** a_heldNode, const Index* a_heldIndex, Index* a_index);  // callees at 0x1136120 and 0x1136180
};

// An array that starts empty and gives its storage back at the end.
template <class T>
class VolumeArray_1132a90 : public ContainerArray<T>
{
public:
    VolumeArray_1132a90()
    {
        this->_data = nullptr;
        this->_size = 0;
        this->_capacityAndFlags = ContainerArray<T>::kNotOwned;
    }

    ~VolumeArray_1132a90()
    {
        this->_size = 0;
        if (this->_capacityAndFlags >= 0) {
            this->FreeStorage();
        }
    }
};

// A tree with 16-bit boxes, together with the vectors that map the world to its grid.
template <class Index>
class hkAabbTreeBuilder_1132a90 : public hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16, Index>
{
public:
    typedef hkAabbTreeData::hkAabbTreeAabb16         Aabb;
    typedef hkAabbTree<Aabb, Index>                  Tree;
    typedef typename Tree::Node                      Node;
    typedef TakingNodePool_1132a90<Aabb, Index>      NodePool;

    // Builds the whole tree from boxes of the world and their values, and gives the number of each leaf.
    void Build(const Aabb_113bc40* a_boxes, const std::uint64_t* a_values, std::int32_t a_count, hkArray<Index>& a_leaves);  // compared: 0x1132a90 and 0x1132d30

private:
    // The boxes keep the upper 16 bits of a 31-bit grid coordinate.
    static constexpr int kGridShift = 15;

    // Presumably splits the boxes again and again until each has a leaf below a_root.
    void BuildBranches(const Aabb* a_volumes, const std::uint64_t* a_values, std::int32_t a_count, Node* a_root, hkArray<Index>& a_leaves, bool a_unknown);  // callees at 0x11333d0 and 0x1133940

    // Sets the parent and next numbers in the subtree of a node and fits its boxes to those of the leaves.
    void Refresh(Node* a_node, Index a_index, Index a_next);  // callees at 0x1135980 and 0x1135aa0

    // Goes through the nodes below a node; the merged AabbTreeWalker_1134920 has no use for the second argument.
    void Walk(Node* a_node, std::int32_t a_unknown);  // callees at 0x1134920 and 0x1134a70

    // Moves and scales a point to the grid, keeps it in range and cuts its four lanes down to whole numbers.
    static void ConvertToGrid(const __m128& a_point, const __m128& a_offset, const __m128& a_scale, std::uint32_t* a_out)
    {
        __m128 x = _mm_add_ps(a_point, a_offset);  // the offset is a whole vector
        x = _mm_mul_ps(x, a_scale);                // the scale is a whole vector
        x = _mm_min_ps(x, g_quantMax_113bc40);     // keeps the conversion in range
        x = _mm_max_ps(x, g_quantZero_113bc40);    // the grid has no negative coordinates
        for (int lane = 0; lane < 4; ++lane) {
            a_out[lane] = static_cast<std::int32_t>(x.m128_f32[lane]);
        }
    }

    // Maps one of the boxes of the world to the grid of the tree.
    void Compress(const Aabb_113bc40* a_boxes, std::int32_t a_index, Aabb& a_out) const
    {
        std::uint32_t low[4];
        std::uint32_t high[4];
        ConvertToGrid(a_boxes[a_index].minV, offsetMin, scale, low);
        ConvertToGrid(a_boxes[a_index].maxV, offsetMax, scale, high);
        for (int axis = 0; axis < 3; ++axis) {
            a_out.m_max[axis] = static_cast<std::uint16_t>(high[axis] >> kGridShift);
            a_out.m_min[axis] = static_cast<std::uint16_t>(low[axis] >> kGridShift);
        }
    }

    // Turns a node into a leaf with this value.
    static void SetLeaf(Node* a_node, std::uint64_t a_value)
    {
        a_node->value = a_value;
        a_node->parentAndFlag |= Tree::kLeafFlag;
    }

    __m128 offsetMin;     // 40
    __m128 offsetMax;     // 50
    __m128 scale;         // 60
    __m128 inverseScale;  // 70
};
static_assert(sizeof(hkAabbTreeBuilder_1132a90<std::uint16_t>) == 0x80, "hkAabbTreeBuilder_1132a90 size");

template <class Index>
void hkAabbTreeBuilder_1132a90<Index>::Build(const Aabb_113bc40* a_boxes, const std::uint64_t* a_values, std::int32_t a_count, hkArray<Index>& a_leaves)
{
    this->m_numLeaves = a_count;
    if (a_count == 0) {
        return;
    }

    static_cast<ContainerArray<Index>&>(a_leaves).SetSize(a_count);

    // A tree with this many leaves has one branch less.
    NodePool& pool = NodePool::From(this->m_nodeManager);
    pool.Grow(static_cast<Index>(2 * a_count - 1), &this->m_rootNode, &this->m_rootIdx);
    this->m_rootNode = pool.TakeNode(&this->m_rootNode, &this->m_rootIdx, &this->m_rootIdx);
    this->m_rootNode->parentAndFlag |= Tree::kNoNode;

    VolumeArray_1132a90<Aabb> volumes;
    volumes.SetSize(a_count);
    for (std::int32_t i = 0; i < a_count; ++i) {
        Compress(a_boxes, i, volumes._data[i]);
    }

    if (a_count == 1) {
        // The only leaf is the root.
        SetLeaf(this->m_rootNode, a_values[0]);
        this->m_rootNode->next = Tree::kNoNode;
        this->m_rootNode->m_volume = volumes._data[0];
        a_leaves._data[0] = this->m_rootIdx;
    } else {
        BuildBranches(volumes._data, a_values, a_count, this->m_rootNode, a_leaves, false);
        Refresh(this->m_rootNode, this->m_rootIdx, Tree::kNoNode);
        Walk(this->m_rootNode, 0);
    }
}
