// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing after the merged unit bsmain/TES_1a82b0, whose stand-ins and loop this unit follows.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the grid loop of TES::Function1a82b0 (bsmain/TES_1a82b0.cpp of this repository)
// TES, TES::gridCells, TES::worldSpace, GridCellArray, GridCellArray::Get, TESObjectCELL, TESObjectCELL::UpdateGrassFade, TESWorldSpace: CRASHLOGGER_PDB(59818@2026.10.24)
// TES, GridCellArray, TESObjectCELL, TESWorldSpace: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the world and grid pointers belong to TES
// TESDataHandler, TESObjectCELL::cellState, TESObjectCELL::CellState, TESObjectCELL::CellState::kAttached: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TES::Function1a8210, TESWorldSpace::Function30db20, g_dataHandler219ded8, g_gridsToLoad2079eb0, unk00, unk80, gridX, gridY, cell: GUESS(low); the callee and global names are those of the merged unit bsmain/TES_1a82b0.h
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the world base follows skyrim_shared/world/TESObjectCELL_2bba70.h
#pragma once

#include "../skyrim_shared/world/GridCellArray_227190.h"
#include "../skyrim_shared/world/TESObjectCELL_2bf630.h"

#include <cstddef>
#include <cstdint>

class TESDataHandler;

// presumably set once the game data has loaded
extern TESDataHandler* g_dataHandler219ded8;

// the width of the loaded grid
extern std::uint32_t g_gridsToLoad2079eb0;

class TESWorldSpace : public TESForm
{
public:
    void* Function30db20();  // compared callee: 0x30db20
};

class TES
{
public:
    void Function1a8210();  // compared: 0x1a8210

    void*          unk00[0xF];     // 00
    GridCellArray* gridCells;      // 78
    void*          unk80[0x19];    // 80
    TESWorldSpace* worldSpace;     // 148
};
static_assert(offsetof(TES, gridCells) == 0x78, "gridCells offset");
static_assert(offsetof(TES, worldSpace) == 0x148, "worldSpace offset");
