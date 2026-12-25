// Source exposure: mixed (the pinned image listing; a sibling decompilation, read for comparison; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11be520 Pathing::Function11be520
// Adapted bodies: none in this file; the headers name their own
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142490000_1_f2_mbstarrayheap-nipoint3copy-nipoint3ops-nipoint3.cpp:80 (AdjustPathStartTangent; read for comparison after the function was written; it gets its nodes from the same kind of GetNode and tests both pointers too)
#include "Pathing_11be520.h"

namespace
{
    // guess: the client data value that asks for this adjustment
    constexpr std::uint8_t kClientData1 = 1;
}

// guess: works out a new tangent for the first path node when the path begins at its first virtual node
// and the first two nodes are far enough apart.
void Pathing::Function11be520(const BSPathingRequest& a_request, BSPathingSolution& a_solution)
{
    if (a_request.start.location.clientData == kClientData1 && a_solution.firstLoadedVirtualNodeIndex == 0 &&
        a_solution.currentPathingNodes.size() >= 2) {
        BSPathingNode* const first = a_solution.GetNode(0);
        const BSPathingNode* const second = a_solution.GetNode(1);
        // NOTE: original: GetNode does not check the index, and both pointers are tested although the size was checked above
        if (first && second) {
            if ((second->location.location - first->location.location).SqrLength() > g_float17ff7dc) {
                // NOTE: original: the global is used without a null check
                first->tangent = g_instance31ec8d8->Function11bd0e0(
                    a_request.start.tangent, first->location, second->location, a_request.actorAttributes.radius);
            }
        }
    }
}
