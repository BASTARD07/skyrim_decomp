// Source exposure: mixed (community headers; compared functions from the pinned image; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1db120 BGSPerkRankArray::CopyComponent_14018A7A0
// Adapted bodies: none
#include "BGSPerkRankArray_1db120.h"

void BGSPerkRankArray::CopyComponent_14018A7A0(BaseFormComponent* a_rhs)
{
    Func1db450(true);
    BGSPerkRankArray* source = static_cast<BGSPerkRankArray*>(
        __RTDynamicCast(static_cast<void*>(a_rhs), 0, g_typeFrom220db9a8, g_typeTo220dfde0, 0));
    if (source && source->perks) {
        const std::uint32_t count = source->perkCount;
        if (count != 0) {
            Func1db500(count);
            for (std::uint32_t i = 0; i < count; ++i) {
                perks[i].first = source->perks[i].first;
                perks[i].flag = source->perks[i].flag;
            }
        }
    }
}
