// Source exposure: mixed (community declarations and CrashLogger PDB names; merged units of this project: the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; CommonLibSSE-NG (MIT) declarations for the members of the form.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESIdleForm, TESForm, TESFile, IDLE_DATA, IdleEventName, TESCondition: labelled in the included headers
// TESIdleForm::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// Function1e6900, Function1e6640, Function4a6870, TESIdleManager, TESIdleManager::Function3b8480, g_idleManager21a05f0: GUESS(low); the names that merged units use for these addresses
#pragma once

#include "TESFile_262b20.h"
#include "TESIdleForm_3b6750.h"

void Function1e6900(TESForm* a_form, TESFile* a_file);                  // callee at 0x1e6900
void Function1e6640(TESForm* a_form, TESFile* a_file);                  // callee at 0x1e6640
void Function4a6870(TESCondition* a_conditions, TESFile* a_file);       // callee at 0x4a6870

class TESIdleManager
{
public:
    void Function3b8480(TESIdleForm* a_idle);  // callee at 0x3b8480
};
extern TESIdleManager* g_idleManager21a05f0;  // data at 0x21a05f0
