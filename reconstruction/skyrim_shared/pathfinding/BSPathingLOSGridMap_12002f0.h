// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: none in this file; BSPathingLOSGridMap.h names its own
// BSPathingCellManager: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); partial view, later slots left out
// GetExteriorCellWidth, GetPathingCell, IsCloseTo, FindPotentialNavmeshesForLocation1, FindPotentialNavmeshesForLocation2: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// FindConnectedNavmeshesForLocation3, FindConnectedNavmeshesForLocation4, FindConnectedNavmeshesForLocation5: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// a_location, a_radius, a_navMeshesOut, a_hintCell, a_cellOut, a_loc1, a_cell1, a_loc2, a_cell2, a_tolerance: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// g_instance31eccb8, navMeshes: GUESS(low)
#pragma once

#include "BSPathingLOSGridMap.h"

class BSPathingCellManager
{
public:
    virtual float GetExteriorCellWidth() const = 0;  // 00
    virtual bool GetPathingCell(const NiPoint3& a_location, const BSTSmartPointer<BSPathingCell>& a_hintCell, BSTSmartPointer<BSPathingCell>& a_cellOut) = 0;  // 01
    virtual bool IsCloseTo(const NiPoint3& a_loc1, const BSTSmartPointer<BSPathingCell>& a_cell1, const NiPoint3& a_loc2, const BSTSmartPointer<BSPathingCell>& a_cell2, float a_tolerance) = 0;  // 02
    virtual void FindPotentialNavmeshesForLocation1(BSPathingLocation& a_location, float a_radius, BSScrapArray<BSTSmartPointer<BSNavmesh>>& a_navMeshesOut) = 0;  // 03
    virtual void FindPotentialNavmeshesForLocation2(BSPathingLocation& a_location, float a_radius, void* a_navMeshesOut) = 0;  // 04
    virtual void FindConnectedNavmeshesForLocation3(BSPathingLocation& a_location, float a_radius, void* a_navMeshesOut) = 0;  // 05
    virtual void FindConnectedNavmeshesForLocation4(BSPathingLocation& a_location, float a_radius, void* a_navMeshesOut) = 0;  // 06
    virtual void FindConnectedNavmeshesForLocation5(BSPathingLocation& a_location, float a_radius, BSScrapArray<BSTSmartPointer<BSNavmesh>>& a_navMeshesOut) = 0;  // 07
};

extern BSPathingCellManager* g_instance31eccb8;  // rva: 0x31eccb8
