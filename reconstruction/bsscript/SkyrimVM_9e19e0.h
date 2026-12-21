// Source exposure: mixed (pinned image listing and labelled declarations; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction; names and declarations as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// SkyrimVM::Freeze, impl, logger, objectBindPolicy: CRASHLOGGER_PDB(59818@2026.10.24)
// UpdateTasklets: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VirtualMachine, ScriptLogger, PostMessage, FreezeScripts, IsFrozen, Update, GetTickCount64Ms, g_freezeTimeoutScale, g_freezeTimeoutMs, ObjectBindPolicy, PrepareForSave, UnregisterScriptEventSinks: GUESS(low)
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

class ObjectBindPolicy
{
public:
    void PrepareForSave();
};

class SkyrimVM
{
public:
    void Freeze();
    void FreezeScripts(bool freeze);
    bool IsFrozen();
    void Update(float budget);
    void UnregisterScriptEventSinks();

    std::uint8_t reserved000[0x210];
    VirtualMachine* impl; // 210
    std::uint8_t reserved218[0x70];
    ScriptLogger logger; // 288
    std::uint8_t reserved289[0x11f];
    ObjectBindPolicy objectBindPolicy; // 3A8
};
