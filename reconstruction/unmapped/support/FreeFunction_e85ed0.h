// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Cell_e85ed0, SortedY_e85ed0, Rasterizer_e85ed0, Functione85ed0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Cell_e85ed0
{
    std::int32_t x;      // 00
    std::int32_t y;      // 04
    std::int32_t cover;  // 08
    std::int32_t area;   // 0C
};
static_assert(sizeof(Cell_e85ed0) == 0x10, "Cell_e85ed0 size");

struct SortedY_e85ed0
{
    std::uint32_t start;  // 00
    std::uint32_t count;  // 04
};
static_assert(sizeof(SortedY_e85ed0) == 0x08, "SortedY_e85ed0 size");

struct Rasterizer_e85ed0
{
    std::uint32_t       fillRule;             // 00
    float               gamma;                // 04
    std::uint32_t*      gammaLutData;         // 08
    std::size_t         gammaLutSize;         // 10
    std::size_t         gammaLutCapacity;     // 18
    std::uint64_t       unk20;                // 20
    std::uint64_t       unk28;                // 28
    std::uint64_t       unk30;                // 30
    std::uint64_t       unk38;                // 38
    Cell_e85ed0**       sortedCellsData;      // 40
    std::size_t         sortedCellsSize;      // 48
    std::size_t         sortedCellsCapacity;  // 50
    SortedY_e85ed0*     sortedYsData;         // 58
    std::size_t         sortedYsSize;         // 60
    std::size_t         sortedYsCapacity;     // 68
    Cell_e85ed0         currCell;             // 70
    std::int32_t        minX;                 // 80
};
static_assert(offsetof(Rasterizer_e85ed0, gammaLutData) == 0x08, "gammaLutData offset");
static_assert(offsetof(Rasterizer_e85ed0, gammaLutSize) == 0x10, "gammaLutSize offset");
static_assert(offsetof(Rasterizer_e85ed0, sortedCellsData) == 0x40, "sortedCellsData offset");
static_assert(offsetof(Rasterizer_e85ed0, sortedYsData) == 0x58, "sortedYsData offset");
static_assert(offsetof(Rasterizer_e85ed0, sortedYsSize) == 0x60, "sortedYsSize offset");
static_assert(offsetof(Rasterizer_e85ed0, minX) == 0x80, "minX offset");

// Sweeps one sorted rasterizer scanline and writes anti-aliased coverage bytes to a_dst.
void Functione85ed0(
    const Rasterizer_e85ed0* a_self,
    std::uint32_t            a_scanline,
    std::uint8_t*            a_dst,
    std::uint32_t            a_numChannels);  // compared: 0xe85ed0
