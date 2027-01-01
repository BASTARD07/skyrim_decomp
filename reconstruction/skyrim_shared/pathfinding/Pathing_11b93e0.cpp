// Source exposure: mixed (community declarations; CrashLogger PDB names, sibling sources, symbol files and run-time type information through the included headers; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with the allocation context constructor credited in bscore/AutoMemContext.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11b93e0 Pathing::Function11b93e0
// Adapted bodies: AutoMemContext::AutoMemContext in bscore/AutoMemContext.h follows the sibling constructor credited there.
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
#include "Pathing_11b93e0.h"

// Has a temporary path builder rebuild the detailed path for the request and solution and returns its result.
std::uint32_t Pathing::Function11b93e0(const BSTSmartPointer<BSPathingRequest>& a_request, const BSTSmartPointer<BSPathingSolution>& a_solution, std::uint32_t a_flags)
{
    AutoMemContext context(kMemContext4E);
    BSPathBuilder builder(a_request, a_solution);
    return builder.RebuildDetailedPath(a_flags);
}
