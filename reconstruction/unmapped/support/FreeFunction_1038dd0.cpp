// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT; the pinned image listing).
// Code origin: adapted from DirectXTex/BC4BC5.cpp; debug checks left out.
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// 0x1038dd0 DirectX::D3DXEncodeBC4U
// CI hash: 0x1038dd0 ?D3DXEncodeBC4U@DirectX@@YAXPEAEPEBT__m128@@I@Z
// 0x1038dd0 DirectX::D3DXEncodeBC4U
// CI hash: 0x1038dd0 ?D3DXEncodeBC4U@DirectX@@YAXPEAEPEBU__m128@@I@Z
// Adapted bodies: DirectX::D3DXEncodeBC4U, from DirectXTex/BC4BC5.cpp at microsoft/DirectXTex@8fe9c87, MIT.
#include "FreeFunction_1038dd0.h"

#include <cstring>

namespace DirectX {
constexpr std::size_t NUM_PIXELS_PER_BLOCK = 16;

// Encodes a 4x4 block of unsigned normalized red texels as BC4.
void D3DXEncodeBC4U(std::uint8_t* pBC, const XMVECTOR* pColor, std::uint32_t flags) {
    (void)flags;
    std::memset(pBC, 0, sizeof(BC4_UNORM));
    BC4_UNORM* pBC4 = reinterpret_cast<BC4_UNORM*>(pBC);
    float theTexelsU[NUM_PIXELS_PER_BLOCK];
    for (std::size_t i = 0; i < NUM_PIXELS_PER_BLOCK; ++i) {
        theTexelsU[i] = XMVectorGetX(pColor[i]);
    }
    FindEndPointsBC4U(theTexelsU, pBC4->red_0, pBC4->red_1);
    FindClosestUNORM(pBC4, theTexelsU);
}
}  // namespace DirectX
