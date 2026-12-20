// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/BaseFormComponent.h for BaseFormComponent.
// BGSBipedObjectForm, BGSBipedObjectForm::CopyComponent_140182040, BGSBipedObjectForm::~BGSBipedObjectForm, BGSBipedObjectForm::InitializeDataComponent, BGSBipedObjectForm::ClearDataComponent, BGSBipedObjectForm::CopyComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSBipedObjectForm::CopyComponent_140182040: CRASHLOGGER_PDB(59818@2026.10.24)
// BIPED_MODEL, field00, field04: GUESS(low); float members so the copy goes through a vector register as the listing shows
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/BaseFormComponent.h"

struct BIPED_MODEL
{
    float field00;  // 00
    float field04;  // 04
};

class BGSBipedObjectForm : public BaseFormComponent
{
public:
    virtual ~BGSBipedObjectForm() ;  // 00
    virtual void InitializeDataComponent() ;  // 01
    virtual void ClearDataComponent() ;  // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs) ;  // 03
    void CopyComponent_140182040(BaseFormComponent* a_rhs);  // compared: 0x1d2110

    BIPED_MODEL bipedModelData;  // 08
};
static_assert(sizeof(BGSBipedObjectForm) == 0x10, "BGSBipedObjectForm size");
