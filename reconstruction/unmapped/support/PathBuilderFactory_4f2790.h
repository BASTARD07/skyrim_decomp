// Source exposure: mixed (this project's unit for 0x4f9730; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// PathingRequestClosestGoal, PathBuilderClosestGoalPath, PathBuilderFactory_4f2790: GUESS(low) STANDIN
// g_closestGoalKey31ee920, g_closestGoalName18def90, PathingRequest, StaticType, GetClassNameKey_1c710, Build, PathingPointer, a_request, BSPathingSolution, a_solution, IPathBuilderFactoryBase, IsClosestGoal, BSPathingRequest, GetType, Slot01, ptr, request: GUESS(low)
#pragma once

#include "bssystem/ClassNameKey_1c710.h"
#include "skyrim_shared/pathfinding/AutoRegisterPathBuilderFactory_4fa260.h"

#include <cstdint>

extern std::uint32_t g_closestGoalKey31ee920;     // data at 0x31ee920
extern const char    g_closestGoalName18def90[];  // data at 0x18def90, 25 characters

// guess: the closest of several goals.
class PathingRequestClosestGoal : public PathingRequest
{
public:
    // The key is made from the name when it is asked for the first time.
    static std::uint32_t StaticType() { return GetClassNameKey_1c710(g_closestGoalKey31ee920, g_closestGoalName18def90); }
};

// Builds the path of such a request.
class PathBuilderClosestGoalPath
{
public:
    bool Build(const PathingPointer<PathingRequestClosestGoal>& a_request, const PathingPointer<BSPathingSolution>& a_solution);  // callee at 0x4f2b30
};

// Holds the builder. The merged template AutoRegisterPathBuilderFactory reads the request again for each use; this function reads it once.
class PathBuilderFactory_4f2790 : public IPathBuilderFactoryBase, public PathBuilderClosestGoalPath
{
public:
    static bool IsClosestGoal(const BSPathingRequest* a_request) { return a_request && a_request->GetType() == PathingRequestClosestGoal::StaticType(); }

    bool Slot01(const PathingPointer<BSPathingRequest>& a_request, PathingPointer<BSPathingSolution> a_solution) override;  // 01, compared: 0x4f2790
};
