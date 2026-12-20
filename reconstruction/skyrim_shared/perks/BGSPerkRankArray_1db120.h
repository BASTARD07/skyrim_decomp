// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/BaseFormComponent.h for BaseFormComponent.
// BGSPerkRankArray, BGSPerkRankArray::CopyComponent_14018A7A0, BGSPerkRankArray::~BGSPerkRankArray, BGSPerkRankArray::InitializeDataComponent, BGSPerkRankArray::ClearDataComponent, BGSPerkRankArray::CopyComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSPerkRankArray::CopyComponent_14018A7A0: CRASHLOGGER_PDB(59818@2026.10.24)
// unknown08: GUESS(low)
// perks, perkCount: GUESS(low); array and count the copy loop reads at +0x08 and +0x10
// Func1db450, Func1db500, PerkElem1db120, g_typeFrom220db9a8, g_typeTo220dfde0: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/BaseFormComponent.h"

// PerkElem1db120: GUESS(low); sixteen byte array element copied field by field
struct PerkElem1db120
{
    void* first;
    std::uint8_t flag;
    std::uint8_t unk09[7];
};

extern void* g_typeFrom220db9a8[];
extern void* g_typeTo220dfde0[];

// BGSPerkRankArray slot 3 differs from BaseFormComponent; signature read from the listing
class BGSPerkRankArray : public BaseFormComponent
{
public:
    virtual ~BGSPerkRankArray() ;  // 00
    virtual void InitializeDataComponent() ;  // 01
    virtual void ClearDataComponent() ;  // 02
    virtual void CopyComponent(BaseFormComponent* rhs) ;  // 03
    void CopyComponent_14018A7A0(BaseFormComponent* a_rhs);  // compared: 0x1db120
    void Func1db450(bool a_flag);
    void Func1db500(std::uint32_t a_count);

    PerkElem1db120* perks;  // 08
    std::uint32_t perkCount;  // 10
    std::uint8_t unk14[4];  // 14
};
static_assert(sizeof(BGSPerkRankArray) == 0x18, "BGSPerkRankArray size");
