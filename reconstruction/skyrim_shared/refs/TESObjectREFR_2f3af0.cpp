// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2f3af0 TESObjectREFR::Function2f3af0
// Adapted bodies: none
#include "TESObjectREFR_2f3af0.h"

void TESObjectREFR::Function2f3af0(NiPoint3* a_out) const
{
    ExtraStartingPosition* extra = static_cast<ExtraStartingPosition*>(extraList.GetByType(ExtraDataType::kStartingPosition));
    if (extra) {
        a_out->x = extra->startPosition.pos.x;
        a_out->y = extra->startPosition.pos.y;
        a_out->z = extra->startPosition.pos.z;
    }
}
