// Source exposure: mixed (sibling sources; sibling symbol data and 2013 map names through merged units; community headers; the executable's RTTI; the pinned image listing).
// Code origin: adapted from the cited sibling bodies; the hash table of nodes comes from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411c0000_e_o2.cpp:731
// 0x11c9980 AStarSearch<const BSNavmeshInfo*, BSTSmartPointer<BSPathingDoor, BSTSmartPointerIntrusiveRefCount>, 22>::AddStartNode
// CI hash: 0x11c9980 ?AddStartNode@?$AStarSearch@PEBVBSNavmeshInfo@@V?$BSTSmartPointer@VBSPathingDoor@@UBSTSmartPointerIntrusiveRefCount@@@@$0BG@@@QEAAPEAV?$AStarNode@PEBVBSNavmeshInfo@@V?$BSTSmartPointer@VBSPathingDoor@@UBSTSmartPointerIntrusiveRefCount@@@@@@_KAEBQEBVBSNavmeshInfo@@MM@Z
// Adapted bodies: AStarSearch::AddStartNode in the header, from the cited functions of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "AStarSearch_11c9980.h"

// Opens a search over navigation meshes at one mesh.
template NavmeshInfoSearch11c9980::Node* NavmeshInfoSearch11c9980::AddStartNode(std::uint64_t, const BSNavmeshInfo* const&, float, float);
