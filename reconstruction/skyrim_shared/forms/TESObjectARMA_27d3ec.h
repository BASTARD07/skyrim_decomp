// Source exposure: mixed (community declarations, pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// TESObjectARMA, TESObjectARMA::dtor, TESForm, TESRaceForm, BGSBipedObjectForm, Race_28: CRASHLOGGER_PDB(59818@2026.10.24)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm::~TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include "TESForm_333dd0.h"

struct TESRace_e57679c0;

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESRaceForm
{
public:
    virtual ~TESRaceForm();                  // 00
    TESRace_e57679c0* Race_28;               // 08 (object offset 0x28)
};
static_assert(sizeof(TESRaceForm) == 0x10, "TESRaceForm size");

class BGSBipedObjectForm
{
public:
    virtual ~BGSBipedObjectForm();           // 00
};

class TESObjectARMA : public TESForm, public TESRaceForm, public BGSBipedObjectForm
{
public:
    TESObjectARMA();
    virtual ~TESObjectARMA();
};
