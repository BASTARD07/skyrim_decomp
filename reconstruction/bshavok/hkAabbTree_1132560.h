// Source exposure: mixed (the pinned image listing; through the included headers: the executable's run-time type information, CrashLogger PDB names and layout, community declarations and a location in the FO3 sibling; bshavok/hkAabbTree_1130b80.h and bshavok/hkAabbTree_11370b0.h, labelled there).
// Code origin: the template of the merged hkAabbTree_1132810.h, here with 16-bit node numbers; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkAabbTreeInserter_1132810, InsertLeaf: GUESS(low) STANDIN; from bshavok/hkAabbTree_1132810.h
// hkAabbTreeAabb, Node: from bshavok/hkAabbTree_1132810.h, labelled there
#pragma once

#include <cstdint>

#include "hkAabbTree_1132810.h"

// The tree of full boxes with 16-bit node numbers: its nodes are as large as those with 32-bit ones.
static_assert(sizeof(hkAabbTree<hkAabbTreeData::hkAabbTreeAabb, std::uint16_t>::Node) == 0x30, "node size with full boxes and 16-bit numbers");

// The function that adds a leaf to this tree.
extern template void hkAabbTreeInserter_1132810<hkAabbTreeData::hkAabbTreeAabb, std::uint16_t>::InsertLeaf(std::uint16_t, std::uint16_t, std::uint16_t);  // compared: 0x1132560
