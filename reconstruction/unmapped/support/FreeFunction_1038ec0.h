// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT; the pinned image listing).
// Code origin: adapted from DirectXTex/BC4BC5.cpp; debug checks left out.
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// DirectX, D3DXEncodeBC4S, BC4_SNORM, FindEndPointsBC4S, FindClosestSNORM, pBC, pColor, flags, red_0, red_1, indices, pBC4, theTexelsU, clr: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// XMVECTOR, XMVectorGetX: Windows API names; DirectXMath headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <DirectXMath.h>

namespace DirectX {
struct BC4_SNORM {
    std::int8_t red_0;
    std::int8_t red_1;
    std::uint8_t indices[6];
};
void FindEndPointsBC4S(const float theTexelsU[], std::int8_t& endpointU_0, std::int8_t& endpointU_1);  // callee at 0x103a490
void FindClosestSNORM(BC4_SNORM* pBC, const float theTexelsU[]);  // callee at 0x1039e70
void D3DXEncodeBC4S(std::uint8_t* pBC, const XMVECTOR* pColor, std::uint32_t flags);  // compared: 0x1038ec0
}  // namespace DirectX
