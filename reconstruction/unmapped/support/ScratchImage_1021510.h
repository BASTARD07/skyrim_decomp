// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ScratchImage: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// ScratchImage::InitializeCubeFromImages: CRASHLOGGER_PDB(59818@2026.10.24); DirectX::ScratchImage::InitializeCubeFromImages
// Image: STANDIN GUESS(low)
// ScratchImage::InitializeArrayFromImages, ScratchImage::miscFlags, unknown00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Image;

class ScratchImage
{
public:
    std::int32_t InitializeArrayFromImages(const Image* a_images, std::size_t a_nImages, bool a_use1D);  // external
    std::int32_t InitializeCubeFromImages(const Image* a_images, std::size_t a_nImages);                 // compared: 0x1021510

    std::uint8_t  unknown00[0x38];  // 00
    std::uint32_t miscFlags;        // 38
};
static_assert(offsetof(ScratchImage, miscFlags) == 0x38, "ScratchImage::miscFlags offset");
