// Source exposure: mixed (the pinned image listing; locations in the public Fallout and New Vegas siblings, reported by the origin check and not opened while drafting).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:29680 resembles Min (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141af69c0.cpp:188 resembles Min (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/font.cpp:2686 resembles Max (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:7509 resembles Max (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140769830.cpp:332 resembles Max (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Picture59fc90, width, height, pixels: GUESS(low)
// ScaleToCover59fc90, target, source: GUESS(low)
// Min, Max, first, second, targetWidth, targetHeight, sourceCentreX, sourceCentreY, targetCentreX, targetCentreY, scale, x, y, sourceX, sourceY: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A picture in memory: rows one after the other (guess: from top to bottom), four bytes for each pixel.
struct Picture59fc90
{
    std::int32_t  width;   // 00
    std::int32_t  height;  // 04
    std::uint8_t* pixels;  // 08
};
static_assert(sizeof(Picture59fc90) == 0x10, "width, height and the pixel pointer");

// Fills the target with the source, scaled about its centre without changing its proportions.
void ScaleToCover59fc90(Picture59fc90* target, const Picture59fc90* source);  // 0x59fc90
