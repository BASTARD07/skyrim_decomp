// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, here and through unmapped/support/FreeFunction_1039310.h, labelled there; the pinned image listing).
// Code origin: adapted from DirectXTex/BC4BC5.cpp; debug checks left out.
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// DirectX, D3DXEncodeBC4S, pBC, pColor, flags: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// BC4_SNORM, FindEndPointsBC4S, FindClosestSNORM: from unmapped/support/FreeFunction_1039310.h, labelled there
// XMVECTOR, XMVectorGetX: Windows API names; DirectXMath headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <DirectXMath.h>

#include "FreeFunction_1039310.h"

namespace DirectX {
void D3DXEncodeBC4S(std::uint8_t* pBC, const XMVECTOR* pColor, std::uint32_t flags);  // compared: 0x1038ec0
}  // namespace DirectX
