// Source exposure: mixed (the pinned image listing; locations in the public Fallout and New Vegas siblings, reported by the origin check and not opened while drafting).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:29680 resembles Min (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141af69c0.cpp:188 resembles Min (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/font.cpp:2686 resembles Max (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:7509 resembles Max (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140769830.cpp:332 resembles Max (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none.
// 0x59fc90 ScaleToCover59fc90
// CI hash: 0x59fc90 ?ScaleToCover59fc90@@YAXPEAUPicture59fc90@@PEBU1@@Z
#include "FreeFunction_59fc90.h"

// Returns the smaller of two numbers.
inline int Min(int first, int second)
{
    return first < second ? first : second;
}

// Returns the larger of two numbers.
inline int Max(int first, int second)
{
    return first > second ? first : second;
}

// Fills the target with the source, scaled about its centre without changing its proportions.
// Every target pixel takes one source pixel, whose position is cut to whole numbers; parts of the source that do not fit are cut off.
void ScaleToCover59fc90(Picture59fc90* target, const Picture59fc90* source)
{
    const float targetCentreX = target->width * 0.5f;
    const float sourceCentreX = source->width * 0.5f;
    const float targetCentreY = target->height * 0.5f;
    const float sourceCentreY = source->height * 0.5f;

    float scale = sourceCentreX / targetCentreX;
    if (scale * targetCentreY > sourceCentreY) {
        scale = sourceCentreY / targetCentreY;
    }

    const int targetWidth = target->width;
    const int targetHeight = target->height;
    for (std::size_t y = 0; y < targetHeight; ++y) {
        int sourceY = static_cast<int>((y - targetCentreY) * scale + sourceCentreY);
        sourceY = Max(sourceY, 0);
        sourceY = Min(sourceY, source->height - 1);
        for (std::size_t x = 0; x < targetWidth; ++x) {
            int sourceX = static_cast<int>((x - targetCentreX) * scale + sourceCentreX);
            sourceX = Max(sourceX, 0);
            sourceX = Min(sourceX, source->width - 1);
            target->pixels[(y * targetWidth + x) * 4] = source->pixels[(sourceY * source->width + sourceX) * 4];
            target->pixels[(y * targetWidth + x) * 4 + 1] = source->pixels[(sourceY * source->width + sourceX) * 4 + 1];
            target->pixels[(y * targetWidth + x) * 4 + 2] = source->pixels[(sourceY * source->width + sourceX) * 4 + 2];
            target->pixels[(y * targetWidth + x) * 4 + 3] = source->pixels[(sourceY * source->width + sourceX) * 4 + 3];
        }
    }
}
