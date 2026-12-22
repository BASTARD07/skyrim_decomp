// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2e4f00 TESObjectREFR::HasPromotedRefOwners
// CI hash: 0x2e4f00 ?HasPromotedRefOwners@TESObjectREFR@@QEBA_NXZ
// Adapted bodies: none
#include "TESObjectREFR_2e4f00.h"

// Whether the reference's promoted-ref record lists any owner.
bool TESObjectREFR::HasPromotedRefOwners() const
{
    auto* extra = static_cast<ExtraPromotedRef*>(extraList.GetByType(ExtraDataType::kPromotedRef));
    return extra && !extra->promotedRefOwners.empty();
}
