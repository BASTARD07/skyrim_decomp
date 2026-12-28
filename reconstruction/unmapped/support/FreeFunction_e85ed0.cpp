// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe85ed0 Functione85ed0
// Adapted bodies: none.
#include "FreeFunction_e85ed0.h"

#include <cstring>

namespace
{
    // Converts signed subpixel coverage area into a clamped, gamma-corrected alpha value.
    std::uint32_t CalcAlpha_e85ed0(const Rasterizer_e85ed0* a_self, std::int32_t a_area)
    {
        std::int32_t alpha = a_area >> 9;
        if (alpha < 0) {
            alpha = -alpha;
        }
        if (a_self->fillRule == 1) {
            alpha &= 0x1FF;
            if (alpha > 0x100) {
                alpha = 0x200 - alpha;
            }
        }
        if (alpha > 0xFF) {
            alpha = 0xFF;
        }
        if (a_self->gammaLutSize != 0) {
            return a_self->gammaLutData[alpha];
        }
        return static_cast<std::uint32_t>(alpha);
    }
}

// Sweeps one sorted rasterizer scanline and writes anti-aliased coverage bytes to a_dst.
void Functione85ed0(
    const Rasterizer_e85ed0* a_self,
    std::uint32_t            a_scanline,
    std::uint8_t*            a_dst,
    std::uint32_t            a_numChannels)
{
    if (a_scanline >= a_self->sortedYsSize) {
        return;
    }

    std::int32_t cover = 0;
    const SortedY_e85ed0& currY = a_self->sortedYsData[a_scanline];
    std::uint32_t numCells = currY.count;
    const Cell_e85ed0* const* cells = a_self->sortedCellsData + currY.start;

    while (numCells != 0) {
        const Cell_e85ed0* currCell = *cells;
        std::int32_t x = currCell->x;
        std::int32_t area = currCell->area;
        cover += currCell->cover;

        while (--numCells != 0) {
            currCell = *++cells;
            if (currCell->x != x) {
                break;
            }
            area += currCell->area;
            cover += currCell->cover;
        }

        if (area != 0) {
            const std::uint32_t alpha = CalcAlpha_e85ed0(a_self, (cover << 9) - area);
            std::uint8_t* p = a_dst + static_cast<std::uint32_t>(x - a_self->minX) * a_numChannels;
            for (std::uint32_t i = 0; i < a_numChannels; ++i) {
                p[i] = static_cast<std::uint8_t>(alpha);
            }
            ++x;
        }

        if (numCells == 0) {
            break;
        }

        if (currCell->x > x) {
            const std::uint32_t alpha = CalcAlpha_e85ed0(a_self, cover << 9);
            if (alpha != 0) {
                std::memset(
                    a_dst + static_cast<std::uint32_t>(x - a_self->minX) * a_numChannels,
                    static_cast<int>(alpha),
                    static_cast<std::uint32_t>(currCell->x - x) * a_numChannels);
            }
        }
    }
}
