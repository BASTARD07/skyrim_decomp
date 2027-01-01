// Source exposure: mixed (community declarations, pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// BGSSoundDescriptorForm, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, BSISoundDescriptor: CRASHLOGGER_PDB(59818@2026.10.24)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm::~TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include "../forms/TESForm_333dd0.h"

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BSISoundDescriptor
{
public:
    virtual ~BSISoundDescriptor();      // 00
};

class BGSSoundDescriptorForm : public TESForm, public BSISoundDescriptor
{
public:
    BGSSoundDescriptorForm();
    virtual ~BGSSoundDescriptorForm();
};
