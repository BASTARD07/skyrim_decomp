// Source exposure: mixed (the pinned image listing; through the included headers: the executable's run-time type information, CrashLogger PDB names and layout, CommonLibSSE-NG declarations; community headers, 2013 linker map names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkAabbTreeNodeAdder_1136360, AddNode, LastOf, a_list, TakeFreeNumber, CopyNode, a_to, a_from, kGrowStep, a_heldNode, a_heldIndex, a_node, index: GUESS(low) STANDIN
// hkAabbTreeNodePool_1137d80, Grow, hkAabbTree, hkAabbTreeData::hkAabbTreeAabb, Node, m_nodes, m_freeList: from bshavok/hkAabbTree_1137d80.h, labelled there
#pragma once

#include <cstdint>
#include <cstring>

#include "hkAabbTree_1137d80.h"

// The node pool of the trees with full boxes and 16-bit node numbers. The accepted pool class does not declare the function.
class hkAabbTreeNodeAdder_1136360 : public hkAabbTreeNodePool_1137d80<hkAabbTreeData::hkAabbTreeAabb, std::uint16_t>
{
public:
    // The number of nodes the pool grows by.
    static constexpr std::uint16_t kGrowStep = 128;

    // Copies a node into the pool and returns its number. The pool may move, so a pointer to a node the caller holds is set again from
    // its number.
    std::uint16_t AddNode(Node** a_heldNode, const std::uint16_t* a_heldIndex, const Node& a_node);  // compared: 0x1136360

private:
    // The last number in a list that is not empty.
    static std::uint16_t LastOf(const hkArray<std::uint16_t>& a_list) { return *(a_list._data + a_list._size - 1); }

    // Takes the last number off the list of unused ones.
    std::uint16_t TakeFreeNumber()
    {
        const std::uint16_t index = LastOf(m_freeList);
        --m_freeList._size;
        return index;
    }

    // Copies a node member by member.
    static void CopyNode(Node& a_to, const Node& a_from)
    {
        a_to.m_volume = a_from.m_volume;
        // NOTE: original copies both members of the union, first the two child numbers and then the value over them.
        std::memcpy(a_to.children, a_from.children, sizeof(a_to.children));
        a_to.value = a_from.value;
        a_to.parentAndFlag = a_from.parentAndFlag;
        a_to.next = a_from.next;
    }
};
