// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation and CrashLogger names through AllocLite_11b16f0.h; the accessors of Granulator_11a53f0.h, adapted from the Fallout 4 sibling).
// Code origin: original reconstruction from the pinned image listing; the accessors are adapted from the Fallout 4 sibling, through Granulator_11a53f0.h.
// SPDX-License-Identifier: CC0-1.0
// AllocLite, DualTNode, RadixTree, RadixTreeMulti, AddrAccessor, AllocLite::Free: from AllocLite_11b16f0.h, labelled there
// GetKey, GetChild, SetChild, SetParent: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in Granulator_11a53f0.h; the functions that RadixTree::Insert of AllocLite_11b16f0.h asks of its accessor
// Adapted bodies: GetKey, GetChild, SetChild and SetParent have the shape of the accessors in Granulator_11a53f0.h of this project, which are adapted from the file named next.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142410000_d_o2.cpp:1066 (through Granulator_11a53f0.h; not opened for this unit; CC0-1.0)
#pragma once

#include <cstddef>

#include "AllocLite_11b16f0.h"

namespace Scaleform
{
namespace HeapPT
{
// Orders free runs by their address.
struct AllocLite::AddrAccessor
{
    static std::size_t GetKey(const DualTNode* a_node) { return reinterpret_cast<std::size_t>(a_node); }
    static DualTNode*& GetChild(DualTNode* a_node, std::size_t a_side) { return a_node->AddrChild[a_side]; }
    static void SetChild(DualTNode* a_node, std::size_t a_side, DualTNode* a_child) { a_node->AddrChild[a_side] = a_child; }
    static void SetParent(DualTNode* a_node, DualTNode* a_parent) { a_node->AddrParent = a_parent; }
};
}
}
