// Source exposure: mixed (the pinned image listing; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TES, currentGridX, currentGridY, worldSpace, interiorCell: CRASHLOGGER_PDB(59818@2026.10.24)
// g_gridsToLoad2079eb0, g_tes32303b8, g_dataHandler219ded8: GUESS(low); addressed globals named by their RVA in the merged units that share them
// TES::Function1a2520, GridRect, FunctionFccc30: GUESS(low); the callee at 0xfccc30 is unnamed in every local index
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectCELL;
class TESWorldSpace;

// the loaded exterior grid width, in cells
extern std::uint32_t g_gridsToLoad2079eb0;

class TES;

// the TES singleton
extern TES* g_tes32303b8;

class TESDataHandler;
extern TESDataHandler* g_dataHandler219ded8;

// Guess: an integer rectangle in world units; top is the larger y, bottom the smaller one.
struct GridRect
{
    std::int32_t left;
    std::int32_t top;
    std::int32_t right;
    std::int32_t bottom;
};

class TES
{
public:
    // Guess: the exterior cell at a world position, or null when it is outside the loaded grid.
    TESObjectCELL* Function1a2520(void* a2, void* a3, const float* a4, float a5);

    std::uint8_t unknown00[0x78];
    // 78
    void* gridCells;
    std::uint8_t unknown80[0x30];
    // B0
    std::int32_t currentGridX;
    std::int32_t currentGridY;
    std::uint8_t unknownB8[0x08];
    // C0
    TESObjectCELL* interiorCell;
    std::uint8_t unknownC8[0x80];
    // 148
    TESWorldSpace* worldSpace;
};
static_assert(offsetof(TES, currentGridX) == 0xB0, "grid x of the loaded centre");
static_assert(offsetof(TES, interiorCell) == 0xC0, "the interior cell, null outdoors");
static_assert(offsetof(TES, worldSpace) == 0x148, "the current world space");
