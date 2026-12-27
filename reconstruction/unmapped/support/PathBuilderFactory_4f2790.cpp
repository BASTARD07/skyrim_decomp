// Source exposure: mixed (this project's unit for 0x4f9730; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x4f2790 PathBuilderFactory_4f2790::Slot01
#include "PathBuilderFactory_4f2790.h"

// Checks that the request is for the closest goal and has the builder fill in the solution.
bool PathBuilderFactory_4f2790::Slot01(const PathingPointer<BSPathingRequest>& a_request, PathingPointer<BSPathingSolution> a_solution)
{
    if (IsClosestGoal(a_request.ptr)) {
        const PathingPointer<PathingRequestClosestGoal> request(static_cast<PathingRequestClosestGoal*>(a_request.ptr));
        return Build(request, a_solution);
    }
    return false;
}
