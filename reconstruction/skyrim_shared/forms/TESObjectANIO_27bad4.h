// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community source).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectANIO, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, TESModelTextureSwap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::~TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include "TESForm_333dd0.h"

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESModelTextureSwap
{
public:
    virtual ~TESModelTextureSwap();     // 00
};

class TESObjectANIO : public TESForm, public TESModelTextureSwap
{
public:
    TESObjectANIO();
    ~TESObjectANIO() override;
};
