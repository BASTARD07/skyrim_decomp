// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1d2270 BGSBlockBashData::Function1d2270
// Adapted bodies: none
#include "BGSBlockBashData_1d2270.h"

// Re-resolves each stored form pointer through the argument when present, keeping the result only when its type byte matches the expected value for that field.
void BGSBlockBashData::Function1d2270(void* a_arg)
{
    if (!a_arg) {
        return;
    }
    if (field08) {
        std::uint32_t local = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(field08));
        void* resolved = ResolveByName1d2270(a_arg, -1);
        ApplyResolved1d2270(&local, resolved);
        ResolvedForm1d2270* form = LookupForm1d2270(local);
        if (form && form->type1A == 0x65) {
            field08 = form;
        } else {
            field08 = nullptr;
        }
    }
    if (field10) {
        std::uint32_t local = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(field10));
        void* resolved = ResolveByName1d2270(a_arg, -1);
        ApplyResolved1d2270(&local, resolved);
        ResolvedForm1d2270* form = LookupForm1d2270(local);
        if (form && form->type1A == 0x63) {
            field10 = form;
        } else {
            field10 = nullptr;
        }
    }
}
