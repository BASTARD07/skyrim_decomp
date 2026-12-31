// Source exposure: mixed (community declarations; momusdigital/f4_decomp@ac7151ed and momusdigital/fnv_decomp@2b07cb3e; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling bodies, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectCELL::IsAttachingOrAttached from the merged bsmain/TES_1a18a0.h
// TES, gridCells, interiorCell, interiorBuffer, exteriorBuffer, worldSpace, GridArray, GridCellArray, DetachAll, length, TESObjectCELL, cellState, CellState, kAttached, TESWorldSpace, TESDataHandler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// a_cell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsStillLoading: GUESS(low); after kStillLoading, the community name of the flag
// TES::ClearOldestBufferedCell: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// UnloadCell, singleton: CRASHLOGGER_PDB(59818@2026.10.24)
// PromoteBufferedCellsNearQueuedGrid, DropHeightDataAndSkyCell, IsAttachingOrAttached, kAttaching: GUESS(low); the names of the merged units
// IsShown, unk names: GUESS(low)
// g_uInteriorCellBuffer2077748, g_uExteriorCellBuffer2077760: OBSERVED; the names of the settings in the image
// TESForm, formFlags, TESFullName, TESModel: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsmain/Setting_116fda0.h"
#include "skyrim_shared/forms/TESForm_6b3a20.h"

class TESWorldSpace : public TESForm, public TESFullName, public TESModel
{
public:
    void DropHeightDataAndSkyCell();  // callee at 0x30d780
};

class TESObjectCELL : public TESForm, public TESFullName
{
public:
    enum class CellState : std::uint8_t
    {
        kAttaching = 6,
        kAttached = 7
    };

    // Whether the cell is part of the shown world, or about to be.
    bool IsAttachingOrAttached() const
    {
        if (cellState < CellState::kAttaching) {
            return false;
        }
        return cellState <= CellState::kAttached;
    }

    bool IsStillLoading() const { return ((formFlags >> 21) & 1) != 0; }

    std::uint8_t unk030[0x14];  // 030
    CellState    cellState;     // 044
};
static_assert(offsetof(TESObjectCELL, cellState) == 0x44, "TESObjectCELL::cellState offset");

class GridArray
{
public:
    virtual ~GridArray();      // 00
    virtual void DetachAll();  // 01

    std::uint32_t unk08;   // 08
    std::uint32_t unk0C;   // 0C
    std::uint32_t length;  // 10
};
static_assert(offsetof(GridArray, length) == 0x10, "GridArray::length offset");

class GridCellArray : public GridArray
{
};

class TESDataHandler
{
public:
    void UnloadCell(TESObjectCELL* a_cell);  // callee at 0x1bbc80

    static TESDataHandler* singleton;  // rva: 0x219ded8
};

// How many cells the two buffers keep.
extern Setting g_uInteriorCellBuffer2077748;  // rva: 0x2077748
extern Setting g_uExteriorCellBuffer2077760;  // rva: 0x2077760

class TES
{
public:
    bool ClearOldestBufferedCell();             // compared: 0x1a19f0
    void PromoteBufferedCellsNearQueuedGrid();  // callee at 0x1a6bf0

    // Whether there is a cell and the world shows it. The siblings ask for the cell again here too: line 387 of the first body, a method that takes the cell in the second.
    static bool IsShown(const TESObjectCELL* a_cell) { return a_cell && a_cell->IsAttachingOrAttached(); }

    std::uint8_t    unk000[0x78];    // 000
    GridCellArray*  gridCells;       // 078
    std::uint8_t    unk080[0x40];    // 080
    TESObjectCELL*  interiorCell;    // 0C0
    TESObjectCELL** interiorBuffer;  // 0C8
    TESObjectCELL** exteriorBuffer;  // 0D0
    std::uint8_t    unk0D8[0x70];    // 0D8
    TESWorldSpace*  worldSpace;      // 148
};
static_assert(offsetof(TES, gridCells) == 0x78, "TES::gridCells offset");
static_assert(offsetof(TES, interiorCell) == 0xC0, "TES::interiorCell offset");
static_assert(offsetof(TES, worldSpace) == 0x148, "TES::worldSpace offset");
