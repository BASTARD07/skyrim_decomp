// Source exposure: mixed (community declarations; the executable's run-time type information; merged units of this project: the included headers; the pinned image listing).
// Code origin: declarations only; the base classes and their places are those of the run-time type information
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// TESLevCharacter: EXE_RTTI; class name as the image's type descriptor gives it
// Load, GetCanContainFormsOfType, a_mod, a_type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Every other name comes from an included header and is labelled there.
#pragma once

#include "skyrim_shared/forms/TESBoundObject_3c8410.h"
#include "skyrim_shared/forms/TESLevSpell_272510.h"
#include "skyrim_shared/forms/TESObjectBOOK_280760.h"

class TESLevCharacter :
    public TESBoundAnimObject,  // 00
    public TESLeveledList,      // 30
    public TESModelTextureSwap  // 58
{
public:
    ~TESLevCharacter() override;                                    // 00, compared: 0x2712a0
    bool Load(TESFile* a_mod) override;                             // 06, compared: 0x271300
    bool GetCanContainFormsOfType(FormType a_type) const override;  // 07 of TESLeveledList
};
static_assert(sizeof(TESLevCharacter) == 0x90, "the size its deleting destructor passes to the delete");
