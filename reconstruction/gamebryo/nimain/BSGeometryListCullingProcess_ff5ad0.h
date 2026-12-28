// Source exposure: mixed (the pinned image listing; its run-time type information; CrashLogger PDB names; community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// BSGeometryListCullingProcess: EXE_RTTI STANDIN; the merged header of the class has neither the base class nor its members
// BSGeometryListCullingProcess::~BSGeometryListCullingProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// ClearGroups, a_groups, a_visit, group, last: GUESS(low)
// BSCullingProcess, AlphaGroup, AlphaGroupArray, AlphaGroupIterator: from the included header, labelled there
#pragma once

#include "BSCullingProcess_fed8e0.h"

// Collects the geometry of a scene in lists. Partial view; it has members of its own behind those of the base class.
class BSGeometryListCullingProcess : public BSCullingProcess
{
public:
    ~BSGeometryListCullingProcess() override;  // 15, compared: 0xff5ad0
};
