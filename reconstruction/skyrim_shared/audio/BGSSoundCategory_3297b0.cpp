// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3297b0 BGSSoundCategory::sub_1402CDD10
// Adapted bodies: none
#include "BGSSoundCategory_3297b0.h"

namespace
{
    SoundCategoryLookupResult* LookupCategory(std::uint32_t a_formId, bool& a_found)
    {
        SoundCategoryLookupResult* result = nullptr;
        a_found = Function329df0(a_formId, &result);
        return result;
    }
}

void BGSSoundCategory::sub_1402CDD10()
{
    const std::uint8_t flagBit = static_cast<std::uint8_t>((flags >> 1) & 1);
    if (flagBit != 0) {
        bool found = false;
        SoundCategoryLookupResult* result = LookupCategory(FormId_14, found);
        if (!found) {
            return static_cast<BSISoundCategory*>(this)->SetCategoryVolume(
                static_cast<float>(static_cast<std::int32_t>(DefaultMenuValue_4E)) * kDefaultMenuScale);
        }
        if (result != nullptr) {
            volumeMult = result->volumeMult;
        }
    }
}
