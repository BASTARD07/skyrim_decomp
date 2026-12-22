// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2e3e70 TESObjectREFR::GetSequencer
// CI hash: 0x2e3e70 ?GetSequencer@TESObjectREFR@@QEBAPEAVBGSAnimationSequencer@@XZ
// Adapted bodies: none
#include "TESObjectREFR_2e3e70.h"

// The animation sequencer kept in the reference's extra data, if any.
BGSAnimationSequencer* TESObjectREFR::GetSequencer() const
{
    auto* extra = static_cast<ExtraAnimationSequencer*>(extraList.GetByType(ExtraDataType::kAnimationSequencer));
    return extra ? extra->sequencer : nullptr;
}
