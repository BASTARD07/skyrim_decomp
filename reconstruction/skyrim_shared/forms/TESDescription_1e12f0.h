// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/BaseFormComponent.h for BaseFormComponent.
// TESDescription, TESDescription::sub_1401903F0, TESDescription::~TESDescription, TESDescription::InitializeDataComponent, TESDescription::ClearDataComponent, TESDescription::CopyComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESDescription::sub_1401903F0: CRASHLOGGER_PDB(59818@2026.10.24)
// fileOffset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk0C: GUESS(low); member the body passes to the localized-string helper
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/BaseFormComponent.h"

class TESDescription : public BaseFormComponent
{
public:
    virtual ~TESDescription() ;  // 00
    virtual void InitializeDataComponent() ;  // 01
    virtual void ClearDataComponent() ;  // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs) ;  // 03
    void sub_1401903F0(void* a_rhs);  // compared: 0x1e12f0

    std::uint32_t fileOffset;  // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(TESDescription) == 0x10, "TESDescription size");
