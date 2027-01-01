// Source exposure: mixed (community declarations, pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// BGSRagdoll, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, TESModel: CRASHLOGGER_PDB(59818@2026.10.24)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm::~TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include "TESForm_333dd0.h"

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESModel
{
public:
    virtual ~TESModel();                // 00
};

class BGSRagdoll : public TESForm, public TESModel
{
public:
    BGSRagdoll();
    virtual ~BGSRagdoll();
};
