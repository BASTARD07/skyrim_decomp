// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through the included headers: CrashLogger PDB names and layout, community declarations and a location in the FO3 sibling; bshavok/hkAabbTree_1130b80.h and bshavok/hkAabbTree_1132810.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkAabbTreeQueryUtils, Collector: EXE_RTTI STANDIN; declared again because the merged hkAabbTreeQueryUtils.h brings the hkArray and hkVector4 of hkArray.h and hkVector4.h, which cannot stand beside those of the tree header
// hkAabbTreeData::hkAabbTreeAabb16: EXE_RTTI; class name as the image's type descriptors give it
// m_min, m_max: CRASHLOGGER_PDB(59818@2026.10.24); as in hkAabbTree_11370b0.h
// Slot01: GUESS(low); as in the merged hkAabbTreeQueryUtils.h
// CastRay, NodeLookup, GetNode, GetNodes, Tree, Node, g_zeroVector19ba670, g_largestVector1a98810, a_index: GUESS(low)
// a_tree, a_from, a_to, a_collector, a_largestFraction, a_node: GUESS(low)
// hkAabbTree, Node: from bshavok/hkAabbTree_1130b80.h and bshavok/hkAabbTree_1132810.h, labelled there
// hkVector4, quad: from bshavok/hkVector4_b06940.h, labelled there
#pragma once

#include <cstdint>
#include <intrin.h>

#include "hkAabbTree_1132810.h"

namespace hkAabbTreeData
{
    // A box with its coordinates rounded to 16 bits.
    struct hkAabbTreeAabb16
    {
        std::uint16_t m_max[3];  // 00
        std::uint16_t m_min[3];  // 06
    };
}
static_assert(sizeof(hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16, std::uint16_t>::Node) == 0x20, "node size with 16-bit boxes");

extern const __m128 g_zeroVector19ba670;     // data at 0x19ba670, four zeros
extern const __m128 g_largestVector1a98810;  // data at 0x1a98810, four times a number near the largest float

// The queries on a tree whose nodes have boxes of type Aabb and are numbered with Index.
template <class Aabb, class Index>
struct hkAabbTreeQueryUtils
{
    typedef hkAabbTree<Aabb, Index> Tree;
    typedef typename Tree::Node     Node;

    // Receives the nodes a query finds.
    struct Collector
    {
        virtual ~Collector() {}                        // 00
        virtual float Slot01(const Node* a_node) = 0;  // 01; a ray cast takes the result as the new end of the ray
    };

    // The node manager with the function that finds a node by its number. Unlike NodeLookup_1132810 it has the body.
    class NodeLookup : public Tree::NodeManager
    {
    public:
        // The image keeps a value in a register across this call, so its compiler knew that the body writes nothing.
        // noinline: own body at 0x1135e30; the image calls it from CastRay.
        __declspec(noinline) Node* GetNode(Index a_index) { return &this->m_nodes._data[a_index]; }
    };

    // The nodes of a tree; the included class does not declare the lookup, and this view adds no members.
    static NodeLookup& GetNodes(Tree* a_tree) { return static_cast<NodeLookup&>(a_tree->m_nodeManager); }

    // Hands every leaf that a ray meets to the collector. The ray ends at a_largestFraction of the way, until the collector answers with another fraction.
    static void CastRay(Tree* a_tree, const hkVector4& a_from, const hkVector4& a_to, Collector* a_collector, float a_largestFraction);  // compared: 0x113a3d0, for 16-bit boxes and 16-bit node numbers
};
