// Source exposure: mixed (public Fallout 4 sibling, merged DirectXTex and community declarations, pinned image listing).
// Code origin: adapted from the sibling copy of DirectXTex with the project's DirectXTex types.
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_1_o2.cpp:599
// ComputeIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); used here as a free function.
// GenerateMipMaps, srcImages, nimages, metadata, filter, levels, mipChain, hr, format, nlevels, mdata2, pfGUID, item, index, tMipChain, temp, timg, TEX_FILTER_MASK: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kNotSupported, kInvalidArg, kFail, kPointer: GUESS(low); status names as in FreeFunction_1031b10.cpp.
// DirectX, TexMetadata, Image, ScratchImage, GUID, DXGI_FORMAT and filter constants: via TexMetadata.h, labelled there.
// _GenerateMipMapsUsingWIC and GUID_WICPixelFormat128bppRGBAFloat: via FreeFunction_10336c0.h, labelled there.
#pragma once

#include "FreeFunction_10336c0.h"

namespace DirectX
{
    // The merged TexMetadata lacks this member. Pass the object as the first argument.
    std::size_t ComputeIndex(const TexMetadata&, std::size_t, std::size_t, std::size_t); // 0x1020650
    long GenerateMipMaps(const Image* srcImages, std::size_t nimages, const TexMetadata& metadata,
                         unsigned long filter, std::size_t levels, ScratchImage& mipChain);
}
// ComputeIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); used here as a free function.
// GenerateMipMaps, srcImages, nimages, metadata, filter, levels, mipChain, hr, format, nlevels, mdata2, pfGUID, item, index, tMipChain, temp, timg, TEX_FILTER_MASK: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// direct, kNotSupported, kInvalidArg, kFail, kPointer: GUESS(low); status names as in FreeFunction_1031b10.cpp.
// DirectX, TexMetadata, Image, ScratchImage, GUID, DXGI_FORMAT and filter constants: via TexMetadata.h, labelled there.
// _GenerateMipMapsUsingWIC and GUID_WICPixelFormat128bppRGBAFloat: via FreeFunction_10336c0.h, labelled there.
#pragma once

#include "FreeFunction_10336c0.h"

namespace DirectX
{
    // The merged TexMetadata lacks this member. Pass the object as the first argument.
    std::size_t ComputeIndex(const TexMetadata&, std::size_t, std::size_t, std::size_t); // 0x1020650
    long GenerateMipMaps(const Image* srcImages, std::size_t nimages, const TexMetadata& metadata,
                         unsigned long filter, std::size_t levels, ScratchImage& mipChain);
}
// ComputeIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); used here as a free function.
// GenerateMipMaps, srcImages, nimages, metadata, filter, levels, mipChain, hr, format, nlevels, mdata2, pfGUID, item, index, tMipChain, temp, timg, TEX_FILTER_MASK: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// direct, kNotSupported, kInvalidArg, kFail, kPointer: GUESS(low); status names as in FreeFunction_1031b10.cpp.
// DirectX, TexMetadata, Image, ScratchImage, GUID, DXGI_FORMAT and filter constants: via TexMetadata.h, labelled there.
// _GenerateMipMapsUsingWIC and GUID_WICPixelFormat128bppRGBAFloat: via FreeFunction_10336c0.h, labelled there.
#pragma once

#include "FreeFunction_10336c0.h"

namespace DirectX
{
    // The merged TexMetadata lacks this member. Pass the object as the first argument.
    std::size_t ComputeIndex(const TexMetadata&, std::size_t, std::size_t, std::size_t); // 0x1020650
    long GenerateMipMaps(const Image* srcImages, std::size_t nimages, const TexMetadata& metadata,
                         unsigned long filter, std::size_t levels, ScratchImage& mipChain);
}
// ComputeIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); used here as a free function.
// GenerateMipMaps, srcImages, nimages, metadata, filter, levels, mipChain, hr, format, nlevels, mdata2, pfGUID, item, index, tMipChain, baseImage, temp, timg, TEX_FILTER_MASK: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kNotSupported, kInvalidArg, kFail, kPointer: GUESS(low); status names as in FreeFunction_1031b10.cpp.
// DirectX, TexMetadata, Image, ScratchImage, GUID, DXGI_FORMAT and filter constants: via TexMetadata.h, labelled there.
// _GenerateMipMapsUsingWIC and GUID_WICPixelFormat128bppRGBAFloat: via FreeFunction_10336c0.h, labelled there.
#pragma once

#include "FreeFunction_10336c0.h"

namespace DirectX
{
    // The merged TexMetadata lacks this member. Pass the object as the first argument.
    std::size_t ComputeIndex(const TexMetadata&, std::size_t, std::size_t, std::size_t); // 0x1020650
    long GenerateMipMaps(const Image* srcImages, std::size_t nimages, const TexMetadata& metadata,
                         unsigned long filter, std::size_t levels, ScratchImage& mipChain);
}
