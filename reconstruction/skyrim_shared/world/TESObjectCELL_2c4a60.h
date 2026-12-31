// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESForm, TESFullName, TESWorldSpace, TESObjectLAND, ExtraDataList: EXE_RTTI
// BaseFormComponent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through declarations/BaseFormComponent.h
// TESFullName::GetFullNameLength, TESForm::formFlags, ExtraDataList::GetByType, ExtraDataType, BSExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::cellFlags, cellLand, waterHeight, references, worldSpace, extraList, IsInteriorCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kIsInteriorCell, kHasWater, kCanTravelFromHere: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::Function2c4a60, TESWorldSpace::Function30dba0, TESWorldSpace::Function30dbf0, g_float182481c: GUESS(low)
// ReferenceCount, kNoWaitFlag, landFlags, unk00, kExtra03, kExtra07, kExtra08, kExtra56: GUESS(low)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the world base follows skyrim_shared/world/TESObjectCELL_2bba70.h
#pragma once

#include "TESObjectCELL_2bf630.h"

#include <cstddef>
#include <cstdint>

// The four extra data types this test looks for; their meaning is not established here.
constexpr ExtraDataType kExtra03 = static_cast<ExtraDataType>(0x3);
constexpr ExtraDataType kExtra07 = static_cast<ExtraDataType>(0x7);
constexpr ExtraDataType kExtra08 = static_cast<ExtraDataType>(0x8);
constexpr ExtraDataType kExtra56 = static_cast<ExtraDataType>(0x56);

class TESWorldSpace : public TESForm
{
public:
    bool Function30dba0();
    bool Function30dbf0();
};

class TESObjectLAND
{
public:
    std::uint8_t unk00[0x28];
    // 28
    std::uint8_t landFlags;
};

extern const float g_float182481c;
