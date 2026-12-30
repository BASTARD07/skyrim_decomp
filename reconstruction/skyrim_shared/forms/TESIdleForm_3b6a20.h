// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout; community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESIdleForm, TESForm, TESCondition, IDLE_DATA, BSString, conditions, data, childIdles, parentIdle, prevIdle: from skyrim_shared/forms/TESIdleForm_3b6750.h and the headers it includes, labelled there
// TESIdleForm::~TESIdleForm: CRASHLOGGER_PDB(59818@2026.10.24)
// TESIdleManager, g_idleManager21a05f0, g_tls_0x5d8, RemoveForm, GetLooseIdleArray, DetachIdleFromParent, ClearConditions, RemoveFormAt: GUESS(low)
#pragma once

#include <cstdint>

#include "TESIdleForm_3b6750.h"

extern __declspec(thread) bool g_tls_0x5d8;  // tls:0x5D8

class TESIdleManager
{
public:
    void RemoveForm(TESIdleForm* a_form);                       // callee at 0x3b8f90
    NiFormArray* GetLooseIdleArray(const TESIdleForm* a_idle);  // callee at 0x3b8f60
};

extern TESIdleManager* g_idleManager21a05f0;  // data at 0x21a05f0

void DetachIdleFromParent(TESIdleForm* a_parent, TESIdleForm* a_idle);  // callee at 0x3b7ea0
void ClearConditions(TESCondition* a_conditions);                       // callee at 0x4a6d90
void RemoveFormAt(NiFormArray* a_array, std::uint32_t a_index);         // callee at 0x317e20
