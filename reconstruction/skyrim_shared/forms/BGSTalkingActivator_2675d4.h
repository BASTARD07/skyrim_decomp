// Source exposure: mixed (community declarations, pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// BGSTalkingActivator, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectACTI, TESBoundAnimObject, TESFullName, TESModelTextureSwap, BGSDestructibleObjectForm, BGSOpenCloseForm, BGSKeywordForm: CRASHLOGGER_PDB(59818@2026.10.24)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once

#include "TESObjectDOOR_28577c.h"

class BGSKeywordForm
{
public:
    virtual ~BGSKeywordForm();      // 00
};
static_assert(sizeof(BGSKeywordForm) == 0x08, "BGSKeywordForm size");

class TESObjectACTI :
    public TESBoundAnimObject,
    public TESFullName,
    public TESModelTextureSwap,
    public BGSDestructibleObjectForm,
    public BGSOpenCloseForm,
    public BGSKeywordForm
{
public:
    ~TESObjectACTI() override;
};

class BGSTalkingActivator : public TESObjectACTI
{
public:
    BGSTalkingActivator();
    ~BGSTalkingActivator() override;
};
