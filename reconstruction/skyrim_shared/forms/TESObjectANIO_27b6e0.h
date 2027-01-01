// Source exposure: mixed (CommonLibSSE-NG declarations; the executable's RTTI; the pinned image listing and the sources credited in TESForm_2636c0.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectANIO, TESForm, TESModelTextureSwap, BaseFormComponent: EXE_RTTI
// TESForm::ClearData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// firstText, secondText: GUESS(low)
// BSFixedString: EXE_RTTI; declared in the included bscore/BSFixedString.h
// BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstdint>
#include "../../bscore/BSFixedString.h"
#include "TESForm_2636c0.h"

class TESObjectANIO : public TESForm, public TESModelTextureSwap
{
public:
    ~TESObjectANIO() override;

    BSFixedString firstText;
    BSFixedString secondText;
};
static_assert(sizeof(TESObjectANIO) == 0x68, "object size");
