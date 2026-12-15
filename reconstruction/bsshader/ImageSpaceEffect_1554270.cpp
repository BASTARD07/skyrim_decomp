// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1554270 ImageSpaceEffect::Function1554270
// CI hash: 0x1554270 ?Function1554270@ImageSpaceEffect@@QEAAXIII@Z
// Adapted bodies: none
#include "ImageSpaceEffect_1554270.h"

// Allocates a two-value entry and stores it at the given slot of the entry array.
void ImageSpaceEffect::Function1554270(std::uint32_t a_index, std::uint32_t a_first, std::uint32_t a_second)
{
    EffectValue* value = EffectValue::Allocate();
    value->first = a_first;
    value->second = a_second;
    values.SetAt(a_index, value);
}
