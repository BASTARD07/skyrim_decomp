// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf6ae40 NiBlendAccumTransformInterpolator::SaveBinary_140CD9440
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "NiBlendAccumTransformInterpolator_f6ae40.h"

// Saves the base data, every blended entry, then the accumulated transform.
void NiBlendAccumTransformInterpolator::SaveBinary_140CD9440(NiStream& a_stream)
{
    SaveBaseBinary(this, a_stream);
    for (std::uint8_t i = 0; i < unk19; ++i) {
        BlendItemf6ae40& item = items[i];
        item.unk4.SaveBinary(a_stream);
        item.unk24.SaveBinary(a_stream);
        SaveItemTail(item.unk44, a_stream);
    }
    unk48.SaveBinary(a_stream);
}
