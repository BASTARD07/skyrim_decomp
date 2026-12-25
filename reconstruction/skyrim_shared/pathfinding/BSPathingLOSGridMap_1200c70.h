// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: none in this file; BSPathingLOSGridMap_12002f0.h names its own
// BSPathingLOSGridCell: CRASHLOGGER_PDB(59818@2026.10.24); only the function called here
// Function1202030, a_location, a_arg2, kNoTriangle, grid, navMesh, cells, result, cellCount, count, i: GUESS(low)
#pragma once

#include "BSPathingLOSGridMap_12002f0.h"

class BSPathingLOSGridCell
{
public:
    bool Function1202030(const BSPathingLocation& a_location, bool a_arg2);  // callee at 0x1202030
};
