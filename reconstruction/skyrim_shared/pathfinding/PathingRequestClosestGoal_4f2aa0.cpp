// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x4f2aa0 PathingRequestClosestGoal::Function4f2aa0
// Adapted bodies: none
#include "PathingRequestClosestGoal_4f2aa0.h"

// guess: reads the request back from a stream: the base part, the goals with their count, then the chosen goal's index.
void PathingRequestClosestGoal::Function4f2aa0(Stream4f2aa0& a_stream)
{
    PathingRequest::Function4e3390(a_stream);
    {
        std::uint32_t count;
        a_stream.Read(count);
        goals.Resize(count);
        for (std::uint32_t i = 0; i < count; ++i) {
            goals[i].Function11b81e0(a_stream);
        }
    }
    a_stream.Read(closestGoalIndex);
}
