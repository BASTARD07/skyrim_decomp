// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2b3950 TESObjectLAND::sub_14025B910
// Adapted bodies: none
#include "TESObjectLAND_2b3950.h"

void TESObjectLAND::sub_14025B910(std::int32_t a_arg1, std::int32_t a_arg2, NiPoint3* a_out)
{
    if (field40 == nullptr) {
        a_out->x = 0.0f;
        a_out->y = 0.0f;
        a_out->z = 1.0f;
        return;
    }
    const float scale = 1.0f / 127.0f;
    a_out->x = static_cast<float>(field40->heights[static_cast<std::int64_t>(a_arg1) * 289 + static_cast<std::int64_t>(a_arg2)].h[0]) * scale;
    a_out->y = static_cast<float>(field40->heights[static_cast<std::int64_t>(a_arg1) * 289 + static_cast<std::int64_t>(a_arg2)].h[1]) * scale;
    a_out->z = static_cast<float>(field40->heights[static_cast<std::int64_t>(a_arg1) * 289 + static_cast<std::int64_t>(a_arg2)].h[2]) * scale;
    a_out->Function2b6540();
}
