// Source exposure: mixed (community declarations; pinned-image observations).
// Code origin: original reconstruction from the pinned-image listing and CrashLogger PDB layout
// TESObjectCELL, TESWorldSpace, LOADED_CELL_DATA, BSPortalGraph, cellFlags, worldSpace, loadedData, portalGraph: CRASHLOGGER_PDB(59818@2026.10.24)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GetPortalGraph: GUESS(low) STANDIN
#pragma once

#include "TESObjectCELL_2bf630.h"

class TESWorldSpace
{
public:
    BSPortalGraph* GetPortalGraph() const;
};
