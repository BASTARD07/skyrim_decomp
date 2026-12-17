// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original, from the pinned image listing and shared combat declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorThread, CombatBehaviorThread::Ascend: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0) OBSERVED
// CombatBehaviorAccessors::Fail: CRASHLOGGER_PDB(59818@2026.10.24)
// g_currentThread_tls_0x6a0, Function8732d0: GUESS(low)
#pragma once

class CombatBehaviorThread
{
public:
    void Ascend();  // callee at 0x872fa0, not compared
};

extern __declspec(thread) CombatBehaviorThread* g_currentThread_tls_0x6a0;
void Function8732d0(CombatBehaviorThread* a_thread, bool a_failed);  // callee at 0x8732d0, not compared

class CombatBehaviorAccessors
{
public:
    void Fail();  // compared: 0x8728f0
};
