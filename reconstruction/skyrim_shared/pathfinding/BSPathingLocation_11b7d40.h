// Source exposure: mixed (pinned image, CrashLogger PDB names, community and sibling sources through skyrim_shared/pathfinding/BSPathingLocation.h).
// Code origin: original reconstruction from pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// BSPathingCell, BSPathingLocation: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingLocation::QValid, BSPathingLocation::pathingCell, BSPathingLocation::flags: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingCell::QValid: from skyrim_shared/pathfinding/BSPathingLocation.h, labelled there (slot 07)
#pragma once

#include "BSPathingLocation.h"

static_assert(offsetof(BSPathingLocation, pathingCell) == 0x20, "pathingCell offset");
static_assert(offsetof(BSPathingLocation, flags) == 0x2A, "flags offset");
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");
