// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x329980 BGSSoundCategory::GetCategoryAttenuation
// Adapted bodies: none
#include "BGSSoundCategory_329980.h"

// Adds the parent category's attenuation to this category's, capped at 10000; when either of the
// two low bits of categoryStateFlags is set, the fixed 4000 value is returned instead.
std::uint32_t BGSSoundCategory::GetCategoryAttenuation() const
{
    if ((categoryStateFlags & 3) == 0) {
        const std::uint32_t parentAttenuation = parentCategory ? parentCategory->GetCategoryAttenuation() : 0;
        const std::uint16_t total = static_cast<std::uint16_t>(parentAttenuation + attenuation);
        if (total > 10000) {
            return 10000;
        }
        return total;
    }
    return 4000;
}
