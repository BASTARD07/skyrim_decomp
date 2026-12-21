// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the unit header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1021510 ScratchImage::InitializeCubeFromImages
// Adapted bodies: none
#include "ScratchImage_1021510.h"

// Validates a multiple of six images, initializes the image array, and marks the texture as a cubemap.
std::int32_t ScratchImage::InitializeCubeFromImages(const Image* a_images, std::size_t a_nImages)
{
    if (!a_images || !a_nImages) {
        return static_cast<std::int32_t>(0x80070057u);
    }
    if ((a_nImages % 6) != 0) {
        return static_cast<std::int32_t>(0x80070057u);
    }

    std::int32_t hr = InitializeArrayFromImages(a_images, a_nImages, false);
    if (hr < 0) {
        return hr;
    }

    miscFlags |= 0x4u;
    return 0;
}
