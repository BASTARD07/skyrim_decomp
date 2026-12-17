// Source exposure: mixed (pinned image listing; CrashLogger PDB names and FO4 layout; community declarations).
// Code origin: original, from the pinned image listing and shared combat layout declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorTreeNode, CombatBehaviorTreeNodeObjectBase, CombatBehaviorController, CombatController, CombatBlackboard: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0) OBSERVED; existing combat layout declarations
// CombatBehaviorEnableBlackboardFlag, pFlag, CombatBlackboardFlag, unk00, controller, combatController, blackboard, flags, mask: CRASHLOGGER_PDB(59818@2026.10.24)
// g_currentThread_tls_0x6a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class CombatBlackboard
{
public:
    std::uint8_t unk00[0x40];  // 00
    std::uint32_t flags;       // 40
};
static_assert(offsetof(CombatBlackboard, flags) == 0x40, "CombatBlackboard::flags offset");

class CombatController
{
public:
    std::uint8_t unk00[0x18];        // 00
    CombatBlackboard* blackboard;    // 18
};
static_assert(offsetof(CombatController, blackboard) == 0x18, "CombatController::blackboard offset");

class CombatBehaviorController
{
public:
    std::uint8_t unk00[0x20];        // 00
    CombatController* combatController;  // 20
};
static_assert(offsetof(CombatBehaviorController, combatController) == 0x20, "combatController offset");

class CombatBehaviorThread
{
public:
    std::uint8_t unk00[0x158];              // 000
    CombatBehaviorController* controller;   // 158
};
static_assert(offsetof(CombatBehaviorThread, controller) == 0x158, "controller offset");

extern __declspec(thread) CombatBehaviorThread* g_currentThread_tls_0x6a0;

class CombatBlackboardFlag
{
public:
    std::uint64_t unk00;  // 00
    std::uint32_t mask;   // 08
};

class CombatBehaviorEnableBlackboardFlag
{
public:
    void Exit();  // compared: 0x8bb920

    CombatBlackboardFlag* pFlag;  // 00
};
static_assert(sizeof(CombatBehaviorEnableBlackboardFlag) == 0x8, "CombatBehaviorEnableBlackboardFlag size");
