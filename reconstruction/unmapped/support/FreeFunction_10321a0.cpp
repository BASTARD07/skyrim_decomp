// Source exposure: mixed (public Fallout 4 sibling, merged DirectXTex and community declarations, pinned image listing).
// Code origin: adapted from the sibling copy of DirectXTex with the project's DirectXTex types.
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_1_o2.cpp:599
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Function10321a0 retains its original implementation from the pinned listing (CC0-1.0).
// 0x10317f0 DirectX::GenerateMipMaps
// CI hash: 0x10317f0 ?GenerateMipMaps@DirectX@@YAJPEBUImage@1@_KAEBUTexMetadata@1@K1AEAVScratchImage@1@@Z
// 0x10321a0 Function10321a0
// Adapted bodies: DirectX::GenerateMipMaps, from the cited sibling copy of DirectXTex.
#include "FreeFunction_10321a0.h"
#include "FreeFunction_10317f0.h"

// Validate a requested level count or fill in the full mip chain length.
// noinline: represents the call boundary. GenerateMipMaps calls this separate body at 0x10321a0.
__declspec(noinline) bool Function10321a0(std::size_t width, std::size_t height, std::size_t* levels)
{
    if (*levels > 1) {
        if (*levels > CountLevels_10321a0(width, height))
            return false;
    } else if (*levels == 0) {
        *levels = CountLevels_10321a0(width, height);
    } else {
        *levels = 1;
    }
    return true;
}

namespace DirectX
{
    constexpr long kInvalidArg = static_cast<long>(0x80070057u);
    constexpr long kNotSupported = static_cast<long>(0x80070032u);
    constexpr long kFail = static_cast<long>(0x80004005u);
    constexpr long kPointer = static_cast<long>(0x80004003u);
    constexpr unsigned long TEX_FILTER_MASK = 0xf00000;

    // Generate each array item's mip chain with WIC, converting through floating point when necessary.
    long GenerateMipMaps(const Image* srcImages, std::size_t nimages, const TexMetadata& metadata,
                         unsigned long filter, std::size_t levels, ScratchImage& mipChain)
    {
        if (!srcImages || !nimages) {
            return kInvalidArg;
        }
        DXGI_FORMAT format = metadata.format;
        if (!IsValid(format)) {
            return kInvalidArg;
        }
        if (metadata.dimension == TEX_DIMENSION_TEXTURE3D || IsCompressed(format)) {
            return kNotSupported;
        }
        if (!Function10321a0(metadata.width, metadata.height, &levels)) {
            return kInvalidArg;
        }

        switch (filter & TEX_FILTER_MASK) {
        case 0:
        case TEX_FILTER_POINT:
        case TEX_FILTER_LINEAR:
        case TEX_FILTER_CUBIC:
        case TEX_FILTER_FANT:
            break;
        default:
            return kNotSupported;
        }

        GUID pfGUID;
        long hr;
        if (_DXGIToWIC(format, pfGUID)) {
            const std::size_t nlevels = levels;
            TexMetadata mdata2 = metadata;
            mdata2.mipLevels = nlevels;
            hr = mipChain.Initialize(mdata2);
            if (hr < 0) {
                return hr;
            }
            for (std::size_t item = 0; item < metadata.arraySize; ++item) {
                std::size_t index = ComputeIndex(metadata, 0, item, 0);
                if (index >= nimages) {
                    mipChain.Release();
                    return kFail;
                }
                hr = _GenerateMipMapsUsingWIC(srcImages[index], filter, nlevels, pfGUID, mipChain, item);
                if (hr < 0) {
                    mipChain.Release();
                    return hr;
                }
            }
            return 0;
        } else {
            TexMetadata mdata2 = metadata;
            mdata2.mipLevels = levels;
            mdata2.format = DXGI_FORMAT_R32G32B32A32_FLOAT;
            ScratchImage tMipChain;
            hr = tMipChain.Initialize(mdata2);
            if (hr < 0) {
                return hr;
            }
            for (std::size_t item = 0; item < metadata.arraySize; ++item) {
                std::size_t index = ComputeIndex(metadata, 0, item, 0);
                if (index >= nimages) {
                    return kFail;
                }
                const Image& baseImage = srcImages[index];
                ScratchImage temp;
                hr = _ConvertToR32G32B32A32(baseImage, temp);
                if (hr < 0) {
                    return hr;
                }
                const Image* timg = temp.GetImage(0, 0, 0);
                if (!timg) {
                    return kPointer;
                }
                hr = _GenerateMipMapsUsingWIC(*timg, filter, levels, GUID_WICPixelFormat128bppRGBAFloat, tMipChain, item);
                if (hr < 0) {
                    return hr;
                }
            }
            return _ConvertFromR32G32B32A32(tMipChain.GetImages(), tMipChain.GetImageCount(),
                                            tMipChain.GetMetadata(), metadata.format, mipChain);
        }
    }
}
