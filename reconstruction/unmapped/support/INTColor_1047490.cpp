// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, here and through unmapped/support/INTColor.h, labelled there; the pinned image listing).
// Code origin: instantiation of INTColor::SignExtend from INTColor.h.
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// 0x1047490 DirectX::INTColor::SignExtend
// CI hash: 0x1047490 ?SignExtend@INTColor@DirectX@@QEAAAEAV12@AEBVLDRColorA@2@@Z
// 0x1047490 DirectX::INTColor::SignExtend
// CI hash: 0x1047490 ?SignExtend@INTColor@DirectX@@QEAAAEAV12@AEBVLDRColorA@2@@Z
// Adapted bodies: DirectX::INTColor::SignExtend, from DirectXTex/BC.h at microsoft/DirectXTex@8fe9c87, MIT.
#include "INTColor_1047490.h"

namespace DirectX {
// Forces emission of INTColor::SignExtend.
INTColor& CallSignExtend(INTColor& a_color, const LDRColorA& a_prec) {
    return a_color.SignExtend(a_prec);
}
}  // namespace DirectX
