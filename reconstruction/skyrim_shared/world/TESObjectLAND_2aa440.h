// Source exposure: mixed (names and declarations from the sibling decompilation; skyrim/controls/TESDataHandler.h and skyrim/controls/TESDataHandler_1bbc80.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation and written from the pinned image listing.
// TESObjectLAND, TESObjectCELL, GetLand, LoadLand, loadedData, NeedsLoad, StoreNeighborLand, GetCellCoordinates, GetWorldSpace, kIsInteriorCell, worldSpace, a_lands, a_forceLoad, a_loaded, a_cellX, a_cellY, Index: from skyrim/controls/TESDataHandler_1bbc80.h, labelled there
// TESDataHandler, dataHandler, CreateCellAt: from skyrim/controls/TESDataHandler.h, labelled there
// LandOffset_2aa440, LandOffset_2aa440::x, LandOffset_2aa440::y, kNeighborOffsets_2aa440, offset, cell, cellX, cellY: GUESS(low)
#pragma once

#include <cstdint>

#include "skyrim/controls/TESDataHandler.h"
#include "skyrim/controls/TESDataHandler_1bbc80.h"

// How far a neighbouring cell lies from the cell in the middle.
struct LandOffset_2aa440
{
    std::int32_t x;  // 00
    std::int32_t y;  // 04
};

// Where the eight neighbours lie, in the order of the list of lands.
constexpr LandOffset_2aa440 kNeighborOffsets_2aa440[8] = {
    { -1, 1 }, { 0, 1 }, { 1, 1 },
    { -1, 0 }, { 1, 0 },
    { -1, -1 }, { 0, -1 }, { 1, -1 }
};

// Stores the land of one neighbour. It is null when the cell is not there, or when its land has no data and the caller does not
// force the loading or keeps no list of the lands that were loaded. The step is written out for each neighbour, as the cited sibling
// body has it.
template <std::uint32_t Index>
inline void TESObjectLAND::StoreNeighborLand(const std::int32_t& a_cellX, const std::int32_t& a_cellY, TESObjectLAND** a_lands, bool a_forceLoad, bool* a_loaded) const
{
    constexpr LandOffset_2aa440 offset = kNeighborOffsets_2aa440[Index];
    TESObjectCELL* cell = dataHandler->CreateCellAt(static_cast<std::int16_t>(a_cellX + offset.x), static_cast<std::int16_t>(a_cellY + offset.y), GetWorldSpace(), false);
    if (cell) {
        // A task of the cell loader can load the same land while this runs. The cell is asked for its land anew at each step, and a
        // land that has got its data since the first look is not loaded a second time.
        if (cell->GetLand()->loadedData) {
            a_lands[Index] = cell->GetLand();
        } else if (cell->GetLand()->NeedsLoad(a_forceLoad) && a_loaded) {
            a_lands[Index] = cell->GetLand();
            a_lands[Index]->LoadLand(false, true);
            a_loaded[Index] = true;
        } else {
            a_lands[Index] = nullptr;
        }
    } else {
        a_lands[Index] = nullptr;
    }
}
