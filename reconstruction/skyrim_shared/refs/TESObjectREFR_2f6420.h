// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESObjectREFR, LOADED_REF_DATA, loadedData, flags, AddChange, Function2f6420: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// padding: GUESS(low); offsets read from the listing
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/TESForm.h"

// Only the members the compared body touches are declared: the body reads
// this+0x68 and flags at +0x28 of that structure.
struct LOADED_REF_DATA
{
    std::uint8_t  prefix00[0x28];
    std::uint16_t flags;      // 28
    std::uint8_t  prefix2A[0x4E];
};

class TESObjectREFR : public TESForm
{
public:
    void Function2f6420();

    std::uint8_t     unknown20[0x48];  // 20
    LOADED_REF_DATA* loadedData;      // 68
    std::uint8_t     unknown70[0x28];  // 70
};
static_assert(offsetof(TESObjectREFR, loadedData) == 0x68, "loaded data offset");
static_assert(sizeof(TESObjectREFR) == 0x98, "TESObjectREFR size");
