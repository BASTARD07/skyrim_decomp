// Source exposure: mixed (the pinned image listing; sibling sources; community declarations, CrashLogger PDB names and run-time type information through the included headers).
// Code origin: adapted from the cited sibling body to the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11b90f0 Pathing::BuildPath
// Adapted bodies: Pathing::BuildPath follows BSPathing::BuildPath in the sibling source below; here it also clears the triangle data of both ends
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142480000_c_f4.cpp:221
#include "Pathing_11b90f0.h"

namespace
{
    // guess: an allocation context, named after its value; what it stands for is not known
    constexpr std::uint32_t kMemContext4E = 0x4E;
}

// Has the factory for the request's type build a path into the solution. False when it fails or the path is not valid.
bool Pathing::BuildPath(const BSTSmartPointer<BSPathingRequest>& a_request, const BSTSmartPointer<BSPathingSolution>& a_solution)
{
    AutoMemContext context(kMemContext4E);
    bool result = false;
    if (a_request && a_solution) {
        const std::uint32_t type = a_request->GetType();
        const IPathBuilderFactoryBase* const factory = PathBuilderFactoryManager::GetSingleton()->Get(type);
        if (factory) {
            a_request->start.location.ClearTriangleData();
            a_request->goal.location.ClearTriangleData();
            result = factory->BuildPath(a_request, a_solution);
            // NOTE: original also checks an incomplete path, although the check can only clear a result that is false already
            if (result || a_solution->incompletePath) {
                if (!a_solution->IsValid()) {
                    result = false;
                }
            }
        }
    }
    return result;
}
