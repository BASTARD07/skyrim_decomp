// Source exposure: mixed (community declarations; CrashLogger PDB declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorThread, CombatBehaviorController: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorController::GetCurrentAttacker, CombatBehaviorThread::controller, CombatBehaviorController::combatController: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); GetCurrentAttacker was chosen before the label check found it there
// g_currentThread_tls_0x6a0, CombatBehaviorThread::unk00, CombatBehaviorController::unk00: GUESS(low); as in the merged unit CombatBehaviorController_86ec00.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "CombatActorRef.h"

class CombatBehaviorController
{
public:
    static Actor* GetCurrentAttacker();

    std::uint8_t      unk00[0x20];       // 00
    CombatController* combatController;  // 20
};
static_assert(offsetof(CombatBehaviorController, combatController) == 0x20, "CombatBehaviorController::combatController offset");

class CombatBehaviorThread
{
public:
    std::uint8_t              unk00[0x158];  // 000
    CombatBehaviorController* controller;    // 158
};
static_assert(offsetof(CombatBehaviorThread, controller) == 0x158, "CombatBehaviorThread::controller offset");

extern __declspec(thread) CombatBehaviorThread* g_currentThread_tls_0x6a0;
