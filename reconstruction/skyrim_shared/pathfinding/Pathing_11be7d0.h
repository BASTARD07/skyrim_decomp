// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: none in this file; the included headers name their own
// Work11c7210, Element11be7d0: STANDIN GUESS(low); what the pass is and what the array refers to are not known
// Work11c7210::Function11c7210, array, solution, nodeCount, lastNode, unk18, arrayPointer, work, a_array: GUESS(low)
#pragma once

#include "Pathing.h"

// What the scratch array refers to; only its count and destructor are seen here.
class Element11be7d0 : public BSIntrusiveRefCounted
{
public:
    virtual ~Element11be7d0();  // 00
};

// A pass over the nodes of a solution, with its arguments.
class Work11c7210
{
public:
    // Covers all nodes of the solution, or all but the last one when that is flagged.
    Work11c7210(BSScrapArray<BSTSmartPointer<Element11be7d0>>* const& a_array, BSPathingSolution* a_solution, float a_arg2) :
        array(a_array),
        solution(a_solution),
        nodeCount(a_solution->currentPathingNodes.size()),
        lastNode(nodeCount - 1),
        unk18(a_arg2)
    {
        // NOTE: original: the last node is read without a check that there is one
        if (a_solution->currentPathingNodes.back().location.HasClientDataFlag4()) {
            --nodeCount;
            --lastNode;
        }
    }

    void Function11c7210();  // callee at 0x11c7210

    BSScrapArray<BSTSmartPointer<Element11be7d0>>* const& array;      // 00; holds the address of a pointer to the array
    BSPathingSolution*                                    solution;   // 08
    std::uint32_t                                         nodeCount;  // 10
    std::uint32_t                                         lastNode;   // 14
    float                                                 unk18;      // 18
};
static_assert(sizeof(Work11c7210) == 0x20, "Work11c7210 size");
