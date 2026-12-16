// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// GridCellArray, GridCellArray::Function2278e0, GridCellArray::unk00, GridCellArray::unk14, GridCellArray::length, GridCellArray::cells, GridCellArray::GetCell: GUESS(low)
// TESObjectCELL, TESObjectCELL::UpdateLoaded2bae30, CellUpdateArgs: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

// Guess: what the cell update receives; its layout is not known.
struct CellUpdateArgs;

class TESObjectCELL
{
public:
    // Guess: updates one loaded cell; declared only, compared: 0x2bae30
    void UpdateLoaded2bae30(CellUpdateArgs* args);
};

class GridCellArray
{
public:
    // Returns the slot at (x, y) or null when either index is out of range.
    TESObjectCELL** GetCell(std::uint32_t x, std::uint32_t y) const
    {
        if (x < length && y < length) {
            return &cells[length * x + y];
        }
        return nullptr;
    }

    void Function2278e0(CellUpdateArgs* args);  // compared: 0x2278e0

    std::uint8_t unk00[0x10];
    std::uint32_t length;
    std::uint32_t unk14;
    TESObjectCELL** cells;
};
static_assert(offsetof(GridCellArray, length) == 0x10, "length offset");
static_assert(offsetof(GridCellArray, cells) == 0x18, "cells offset");
