// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: none in this file; the included headers name their own
// BSPathingLOSMap: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); its members are not known, and that the argument is this class is a guess from the neighbouring functions
// Function1202cb0, a_navMeshes, navMeshes, navMesh, grid, it: GUESS(low)
#pragma once

#include "BSPathingLOSGridMap_12002f0.h"

// guess: the line-of-sight data that the grids hand their content to.
class BSPathingLOSMap
{
public:
    void Function1202cb0(BSScrapArray<BSTSmartPointer<BSNavmesh>>& a_navMeshes);  // callee at 0x1202cb0
};
