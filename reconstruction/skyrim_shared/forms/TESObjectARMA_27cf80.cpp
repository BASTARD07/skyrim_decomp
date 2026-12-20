// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x27cf80 TESObjectARMA::Function27cf80
// Adapted bodies: none
#include "TESObjectARMA_27cf80.h"

// TESObjectARMA: GUESS(low); declared without bodies; the compare binds each call by position.; Callees of the compared member below
TESForm*      TESObjectARMAGetOwner(TESObjectREFR* a_ref);                       // RVA 0x300440
std::int32_t  TESObjectARMAGetIndex(TESForm* a_form);                            // RVA 0x3afeb0
std::int32_t  TESObjectARMAHasValue(std::uint8_t* a_string);                     // RVA 0xeb1380

void* TESObjectARMA::Function27cf80(TESObjectREFR* a_ref)
{
    auto* obj = dynamic_cast<TESObjectARMA*>(static_cast<TESForm*>(this));
    if (obj == nullptr) {
        return nullptr;
    }

    auto* base = reinterpret_cast<std::uint8_t*>(obj);
    if (a_ref == nullptr) {
        return base + 0x50;
    }

    TESForm* form = TESObjectARMAGetOwner(a_ref);
    std::int32_t index = 0;
    if (form != nullptr &&
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(form) + 0x1A) == 0x2B) {
        index = TESObjectARMAGetIndex(form);
    }

    if (TESObjectARMAHasValue(base + 0x58 + static_cast<std::int64_t>(index) * 0x38) == 0 && index == 1) {
        index = 0;
    }

    return base + 0x50 + static_cast<std::int64_t>(index) * 0x38;
}
