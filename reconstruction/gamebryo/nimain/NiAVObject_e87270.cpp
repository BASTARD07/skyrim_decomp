// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xe87270 NiAVObject::SetMotionType
// Adapted bodies: none
#include "NiAVObject_e87270.h"

// Writes two truncated float values, a 32-bit value, and a trailing zero into a_out.
// NOTE: CrashLogger names 0xe87270 NiAVObject::SetMotionType (which lives at 0x104cb90);
// this routine ignores `this` and does not match that signature or behavior.
void NiAVObject::SetMotionType(Int16PairRecord* a_out, float a_first, float a_second, std::uint32_t a_value)
{
    a_out->unk00 = static_cast<std::int16_t>(a_first);
    a_out->unk02 = static_cast<std::int16_t>(a_second);
    a_out->unk04 = a_value;
    a_out->unk08 = 0;
}
