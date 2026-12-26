// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT; the pinned image listing).
// Code origin: adapted from DirectXTex/BC4BC5.cpp; debug checks left out.
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// 0x1039d60 DirectX::BC4_UNORM::DecodeFromIndex
// CI hash: 0x1039d60 ?DecodeFromIndex@BC4_UNORM@DirectX@@QEBAM_K@Z
// 0x1039d60 DirectX::BC4_UNORM::DecodeFromIndex
// CI hash: 0x1039d60 ?DecodeFromIndex@BC4_UNORM@DirectX@@QEBAM_K@Z
// Adapted bodies: DirectX::BC4_UNORM::DecodeFromIndex, from DirectXTex/BC4BC5.cpp at microsoft/DirectXTex@8fe9c87, MIT.
#include "BC4_UNORM_1039d60.h"

namespace DirectX {
// Decodes one palette entry of a BC4_UNORM block.
float BC4_UNORM::DecodeFromIndex(std::size_t index) const {
    if (index == 0)
        return red_0 / 255.0f;
    if (index == 1)
        return red_1 / 255.0f;
    float fred_0 = red_0 / 255.0f;
    float fred_1 = red_1 / 255.0f;
    if (red_0 > red_1) {
        index -= 1;
        return (fred_0 * (7 - index) + fred_1 * index) / 7.0f;
    }
    if (index == 6)
        return 0.0f;
    if (index == 7)
        return 1.0f;
    index -= 1;
    return (fred_0 * (5 - index) + fred_1 * index) / 5.0f;
}
}  // namespace DirectX
