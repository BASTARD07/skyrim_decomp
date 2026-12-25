// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the sibling game-code array through a merged unit; the executable's run-time type information).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies; f4g_140848730.cpp:408, f4g_140837c90.cpp:169 and BSTArray.h:332 were read before drafting and give names only.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140848730.cpp:408
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140837c90.cpp:169
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400b3df0.cpp:27 resembles BSTArrayAllocatorFunctor::Reallocate (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1427448a0.cpp:212 resembles BSTArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_8_f4_mbstarray-nipoint3copy-nipoint3.cpp:104 resembles BSPathingAvoidNodeArray::BSPathingAvoidNodeArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e5bbe0.cpp:581 resembles BSPathingAvoidNodeArray::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140f1d8a0.cpp:104 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142796430.cpp:121 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427b0000_0_f4.cpp:101 resembles BSTSmartPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8d9320 CombatPath::AddAvoidNode
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), through the merged header bscore/BSTArray_3aa130.h, with the functor beside it
#include "CombatPath_8d9320.h"

// Adds a place that the path's request should keep away from.
void CombatPath::AddAvoidNode(const BSPathingAvoidNode& arNode)
{
    const BSTSmartPointer<CombatPathingRequest> request(GetRequest());
    if (request.get()) {
        BSPathingAvoidNodeArray* nodes = request->avoidNodeArray.get();
        if (!nodes) {
            nodes = new BSPathingAvoidNodeArray;
            request->avoidNodeArray = BSTSmartPointer<BSPathingAvoidNodeArray>(nodes);
        }
        nodes->Add(arNode);
    }
}
