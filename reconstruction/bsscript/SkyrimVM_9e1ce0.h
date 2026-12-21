// Source exposure: mixed (pinned image listing and labelled declarations; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction; names and declarations as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// SkyrimVM, impl, debugInterface, logger: CRASHLOGGER_PDB(59818@2026.10.24)
// IVMDebugInterface, IVMDebugInterface::DumpRunningStacksToLog, UpdateTasklets: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimVM::DumpRunningStacks, VirtualMachine, ScriptLogger, PostMessage, FreezeScripts, IsFrozen, Update, GetTickCount64Ms, g_freezeTimeoutScale, g_freezeTimeoutMs: GUESS(low)
#pragma once


#include "SkyrimVMGlobals.h"
#include <cstdint>

class VirtualMachine
{
public:
    virtual ~VirtualMachine();
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void UpdateTasklets(float budget) = 0;
};

class ScriptLogger
{
public:
    void PostMessage(const char* message, int severity);
};

std::int64_t GetTickCount64Ms();

class IVMDebugInterface
{
public:
    virtual ~IVMDebugInterface();
    virtual void DumpRunningStacksToLog() = 0;
};

class SkyrimVM
{
public:
    void DumpRunningStacks();
    void FreezeScripts(bool freeze);
    bool IsFrozen();
    void Update(float budget);

    std::uint8_t reserved000[0x210];
    VirtualMachine* impl; // 210
    std::uint8_t reserved218[0x8];
    IVMDebugInterface* debugInterface; // 220
    std::uint8_t reserved228[0x60];
    ScriptLogger logger; // 288
};
