// Source exposure: mixed (the pinned image listing).
// Code origin: written from the pinned listing of this one function; no upstream body adapted.
// SPDX-License-Identifier: CC0-1.0
// 0x5d4bc0 EffectItem::GetFullDuration
#include "EffectItem_5d4bc0.h"

// 0x5d4bc0 EffectItem::GetFullDuration: the stored duration counts only when the record's flag bits 9 and 10 are clear;
// the helper's integer count is added to it.
float EffectItem::GetFullDuration()
{
    float base = (data->flags & 0x600u) == 0 ? data->duration : 0.0f;
    return static_cast<float>(EffectItemCountHelper_148960(this)) + base;
}
