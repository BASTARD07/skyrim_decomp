// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// load, refresh, world, cell: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LoadLand, FinishAttach, GetLand, GetExteriorWaterHeight, GetOrCreateCell: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, SetFormID: from skyrim_shared/forms/TESForm_3f2180.h, labelled there
// TESObjectCELL, TESWorldSpace, TES: as in the merged skyrim_shared/world/TESObjectCELL_68f2e0.h and bsmain/TES_1ab080.h, labelled there
// TESObjectCELL::cellFlags, TESObjectCELL::cellGameFlags, TESObjectCELL::cellState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectLAND, formID, GetMinimumHeight, a_height, CellState, kLoaded, kAttached, kHasWater, LoadCell, BufferCell: GUESS(low); names chosen here
// unk<offset>: GUESS(low); names chosen here
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESForm_3f2180.h"

// The land of an outside cell.
class TESObjectLAND
{
public:
    bool LoadLand(bool load, bool refresh);  // external: 0x2ad4b0
    void GetMinimumHeight(float* a_height);  // external: 0x2b0850
};

// A square of the outside world. Partial view up to its state; the second base class lies in the bytes that are not named.
class TESObjectCELL : public TESForm
{
public:
    // The states that matter for loading.
    enum class CellState : std::uint8_t
    {
        kLoaded = 4,
        kAttached = 7
    };

    static constexpr std::uint16_t kHasWater = 2;

    void           FinishAttach(bool load);   // external: 0x2c1f60
    TESObjectLAND* GetLand();                 // external: 0x2bcbf0
    float          GetExteriorWaterHeight() const;  // external: 0x2bee00

    std::uint8_t  unk20[0x20];    // 20
    std::uint16_t cellFlags;      // 40
    std::uint16_t cellGameFlags;  // 42
    CellState     cellState;      // 44
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");
static_assert(offsetof(TESObjectCELL, cellState) == 0x44, "TESObjectCELL::cellState offset");

// A world made of outside cells.
class TESWorldSpace
{
public:
    TESObjectCELL* GetOrCreateCell(std::int32_t x, std::int32_t y);  // external: 0x30d0e0
};

// The manager of the loaded cells.
class TES
{
public:
    // Loads the cell at the given place of a world, under a new form ID if one is given; tells whether its land could be loaded.
    bool LoadCell(std::int32_t x, std::int32_t y, TESWorldSpace* world, std::uint32_t formID);  // compared: 0x1a02d0

    // Puts the cell into the buffer of loaded cells.
    void BufferCell(TESObjectCELL* cell);  // external: 0x1ab460
};
