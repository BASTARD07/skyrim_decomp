// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1554310 ImageSpaceEffect::Function1554310
// CI hash: 0x1554310 ?Function1554310@ImageSpaceEffect@@QEAAXIIIII@Z
// Adapted bodies: none
#include "ImageSpaceEffect_1554310.h"

// Allocates a four-value entry and stores it at the given slot of the entry array.
void ImageSpaceEffect::Function1554310(std::uint32_t a_index, std::uint32_t a_v00, std::uint32_t a_v08, std::uint32_t a_v04, std::uint32_t a_v0C)
{
    EffectQuad* quad = EffectQuad::Allocate();
    quad->v00 = a_v00;
    quad->v04 = a_v04;
    quad->v08 = a_v08;
    quad->v0C = a_v0C;
    values.SetAt(a_index, quad);
}
