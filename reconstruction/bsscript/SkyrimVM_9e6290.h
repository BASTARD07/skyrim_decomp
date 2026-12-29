// Source exposure: mixed (pinned image listing and CrashLogger PDB names/layout; CommonLibSSE-NG lock release).
// Code origin: The compared method was reconstructed from the pinned image listing; the lock release helper is credited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLock::Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: BSSpinLock::Unlock is similar to CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT).
// SkyrimVM: CRASHLOGGER_PDB(59818@2026.10.24); SkyrimVM and labelled members
// BSSpinLock: CRASHLOGGER_PDB(59818@2026.10.24); Lock and Unlock
// LoadStorage, SpinLockGuard, ScriptName, RetainedScriptName: GUESS(low); Persistent name members and methods, ScratchText and their declarations
#pragma once

#include <cstdint>

#include "bscore/BSSpinLockGuard_14b8dd0.h"
#include "bscore/BSStorage.h"

class ScriptName
{
public:
    ScriptName() : entry(nullptr) {}
    ScriptName(const ScriptName& a_other);
    explicit ScriptName(const char* a_text);
    ~ScriptName();

    ScriptName& operator=(const ScriptName& a_other);
    ScriptName& operator=(ScriptName&& a_other);

private:
    const void* entry;  // 00
};

class RetainedScriptName
{
public:
    explicit RetainedScriptName(const ScriptName& a_name);
    ~RetainedScriptName() { Release(); }

// noexcept: non-throwing operation matching the target signature

    // noexcept: non-throwing operation matching the target signature
    void Release() noexcept;

// noexcept: non-throwing operation matching the target signature

    RetainedScriptName& operator=(const RetainedScriptName& a_other);

private:
    const void* entry;
};

const ScriptName& EmptyScriptName();

struct ScratchText
{
    explicit ScratchText(std::uint32_t a_size, std::uint32_t a_alignment);
    ~ScratchText();

    char* data;  // 00
};

class SkyrimVM
{
public:
    bool LoadPersistentScriptNames(BSStorage* a_storage, bool& a_resolvedAll);
    bool RestorePersistentScript(const RetainedScriptName& a_name);

    char unk0000[0x8908];               // 0000
    BSSpinLock persistentNamesLock;    // 8908
};
