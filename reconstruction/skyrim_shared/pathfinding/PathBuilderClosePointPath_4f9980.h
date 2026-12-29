// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; through Pathing_4d7ec0.h, community declarations, a sibling symbol map and names from a sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// PathBuilderClosePointPath: STANDIN EXE_RTTI; only Build is declared
// PathBuilderClosePointPath::Build, a_request, a_solution, niPointZero: GUESS(low); as in the merged AutoRegisterPathBuilderFactory_4fa260.h and BSPathingStart.h
// BSPathingSolution, BSPathingSolution::SetLoadedVirtualNodeIndices: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only what Build calls is declared
// BSPathingSolution::Function4f3a10, BSPathingSolution::Function4f9830, a_location, a_tangent, a_first, a_second: GUESS(low)
// BSTSmartPointer, BSIntrusiveRefCounted, BSPathingLocation, NiPoint3, PathingRequestClosePoint, BSFastNavmeshEdgeHandle, BSFastNavmeshTriLocation, BSNavmesh, Function11b7580, Function4e7920, GetNavMeshAndTriangle, GetRandomPointInTriangle, GetTriangleVertices, NavMeshSearchClosePoint, PathStepArray, SetGoalLocation, back, flag139, kNoTriangle, kPathingMemContext, mesh, position: from skyrim_shared/pathfinding/Pathing_4d7ec0.h, labelled there
#pragma once

#include <cstdint>

#include "Pathing_4d7ec0.h"

extern const NiPoint3 niPointZero;  // data at 0x331c458

// RULE-EXCEPTION: R1, the merged header of this class brings another BSPathingLocation; partial view: only the members that Build calls are declared.
// The path a builder fills in.
class BSPathingSolution : public BSIntrusiveRefCounted
{
public:
    // Adds a virtual node at a location and gives its index.
    std::int32_t Function4f3a10(const BSPathingLocation& a_location);  // callee at 0x4f3a10
    // Adds a node at a location to the current path and gives its index.
    std::int32_t Function4f9830(const BSPathingLocation& a_location, const NiPoint3& a_tangent);  // callee at 0x4f9830
    void SetLoadedVirtualNodeIndices(std::uint32_t a_first, std::uint32_t a_second);  // callee at 0x11d7bc0
};

// RULE-EXCEPTION: R1, the merged header of this class brings another BSPathingLocation than the search that Build runs.
// Builds a path to a point near by.
class PathBuilderClosePointPath
{
public:
    // Looks for the point, makes it the goal of the request unless flag139 says otherwise, and fills in a path at the start.
    bool Build(const BSTSmartPointer<PathingRequestClosePoint>& a_request, const BSTSmartPointer<BSPathingSolution>& a_solution);  // compared: 0x4f9980
};
