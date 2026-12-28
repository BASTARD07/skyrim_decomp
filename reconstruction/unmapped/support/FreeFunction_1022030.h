// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT; the sibling decompilation; the pinned image listing).
// Code origin: adapted from DirectXTex/DirectXTexDDS.cpp through the sibling decompilation; debug checks and the parts that this older version lacks are left out.
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// DirectX::LoadFromDDSMemory_1022030, TexMetadata, ScratchImage, _DecodeDDSHeader, _CopyImage, Initialize, Release, width, height, depth, arraySize, mipLevels, miscFlags, format, dimension, _nimages, _size, _metadata, _image, _memory: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// DirectX, LoadFromDDSMemory_1022030: GUESS(low); decodes a DDS buffer in memory into a ScratchImage
#pragma once

#include <cstddef>
#include <cstdint>

namespace DirectX
{
struct Image_1022030;

struct TexMetadata_1022030
{
    std::size_t width;
    std::size_t height;
    std::size_t depth;
    std::size_t arraySize;
    std::size_t mipLevels;
    std::uint32_t miscFlags;
    std::int32_t format;
    std::int32_t dimension;
};

struct ScratchImage_1022030
{
    std::size_t _nimages;
    std::size_t _size;
    TexMetadata_1022030 _metadata;
    Image_1022030* _image;
    std::uint8_t* _memory;

    void Release();  // external: 0x1021860
    long Initialize(const TexMetadata_1022030& mdata);  // external: 0x1020b60
};

// noalias, a guess: the original compiler could see from the body that this function touches only what its arguments point to.
__declspec(noalias) long _DecodeDDSHeader(const void* source, std::size_t size, std::uint32_t flags, TexMetadata_1022030& metadata, std::uint32_t* convFlags);  // external: 0x1023a00
long _CopyImage(const void* pixels, std::size_t size, const TexMetadata_1022030& metadata, std::uint32_t cpFlags, std::uint32_t convFlags, const std::uint32_t* pal8, const ScratchImage_1022030& image);  // external: 0x10233e0

long LoadFromDDSMemory_1022030(const void* pSource, std::size_t size, std::uint32_t flags, TexMetadata_1022030* metadata, ScratchImage_1022030& image);
}
