// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// BGSLightingTemplate, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// data, lightFadeStart, lightFadeEnd, directionalAmbientLightingColors, INTERIOR_DATA, BGSDirectionalAmbientLightingColors: CRASHLOGGER_PDB(59818@2026.10.24)
// formFlags: CRASHLOGGER_PDB(59818@2026.10.24); read through the TESForm gap at 0x10, offset measured from the listing
// SetFormFlag: GUESS(low); a non-virtual TESForm helper at 0x1e60b0, the tail call of this body
// g_lightFadeStartDefault, g_lightFadeEndDefault: GUESS(low); the two floats the body loads by address, named for the member they feed
// Sibling source: momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it)
// TESFormFlagWord: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/TESForm.h"
#include "generated/crashlogger_pdb/types/BGSDirectionalAmbientLightingColors.h"
#include "generated/crashlogger_pdb/types/INTERIOR_DATA.h"

// The form-flag word the body tests, at 0x10 inside the TESForm declaration's unknown08 gap.
struct TESFormFlagWord
{
    std::uint8_t  pad00[0x10];
    std::uint32_t formFlags;
};
static_assert(offsetof(TESFormFlagWord, formFlags) == 0x10, "form flags sit at 0x10");

extern float g_lightFadeStartDefault;
extern float g_lightFadeEndDefault;

class BGSLightingTemplate : public TESForm
{
public:
    void Function295b60();
    void SetFormFlag(bool a_set);

    // 20
    INTERIOR_DATA data;
    // 80
    BGSDirectionalAmbientLightingColors directionalAmbientLightingColors;
};
static_assert(sizeof(BGSLightingTemplate) == 0xA0, "BGSLightingTemplate size");
static_assert(offsetof(BGSLightingTemplate, data) == 0x20, "interior data offset");
static_assert(offsetof(BGSLightingTemplate, data) + offsetof(INTERIOR_DATA, lightFadeStart) == 0x70, "light fade start offset");
static_assert(offsetof(BGSLightingTemplate, data) + offsetof(INTERIOR_DATA, lightFadeEnd) == 0x74, "light fade end offset");
