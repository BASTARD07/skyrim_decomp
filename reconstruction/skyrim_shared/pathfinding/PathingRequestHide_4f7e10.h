// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community declarations; sibling source; Fallout 4 symbol names; the pinned image listing, community and sibling sources through skyrim_shared/pathfinding/BSPathingLocation.h).
// Code origin: original reconstruction from the pinned image listing; the class follows the cited sibling
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: none; the compared destructor is the one the compiler writes for the class
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/pathfinding/pathingrequesthide.cpp:14
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/pathfinding/pathingrequesthide.cpp:47
// PathingRequestHide, PathingRequest: EXE_RTTI
// PathingRequestHide::PathingRequestHide, PathingRequest::~PathingRequest: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingLocation, BSPathingLocation::~BSPathingLocation: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// ThreatLocation, fMinHideDistance: SYMBOLS(fo4-pdb)
// PathingRequest::unk08: GUESS(low); for the draft of this unit
// unk134: GUESS(low); storage the compared code does not use
// BSPathingLocation::locationX, BSPathingLocation::locationY, BSPathingLocation::locationZ, BSPathingLocation::navMeshInfo, BSPathingLocation::navMeshInfoArray, BSPathingLocation::pathingCell, BSPathingLocation::triangle, BSPathingLocation::flags, BSPathingLocation::clientData: CRASHLOGGER_PDB(59818@2026.10.24); for the draft of this unit, the three coordinates are the components of location
// BSPathingLocation::unk0C, BSPathingLocation::unk2C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPathingLocation.h"

// A request for a place that is hidden from a threat.
class PathingRequestHide : public PathingRequest
{
public:
    PathingRequestHide();

    BSPathingLocation ThreatLocation;    // 100
    float             fMinHideDistance;  // 130
    std::uint32_t     unk134;            // 134
};
static_assert(offsetof(PathingRequestHide, ThreatLocation) == 0x100, "PathingRequestHide::ThreatLocation offset");
static_assert(offsetof(PathingRequestHide, fMinHideDistance) == 0x130, "PathingRequestHide::fMinHideDistance offset");
static_assert(sizeof(PathingRequestHide) == 0x138, "PathingRequestHide size");
