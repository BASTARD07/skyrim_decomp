// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; CrashLogger PDB names).
// Code origin: original; target observations with labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR (owner class of the function): CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::Function6845f0, TESObjectREFR::Function677370, TESObjectREFR::Function684740, a_target, a_first, a_second, a_flag*: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include "declarations/TESForm.h"

class TESObjectREFR : public TESForm
{
public:
    void Function6845f0(void* a_target, float a_x, float a_y, void* a_first, void* a_second, bool a_flagA, bool a_flagB, bool a_flagC);

    void Function677370(void* a_target, float a_x, float a_y, void* a_first, void* a_second, bool a_flagC);
    void Function684740(void* a_target, float a_x, float a_y, void* a_first, void* a_second, bool a_flagA, bool a_flagB);
};
