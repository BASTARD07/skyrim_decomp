// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; names from the 2013 linker map).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// BSSpinLock, BSSpinLockGuard: from bscore/BSSpinLockGuard_14b8dd0.h, labelled there
// BSStorage, BSStorageDefs, ReadValue, WriteValue: from bscore/BSStorage.h, labelled there
// SkyrimVM: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimVM::persistentNamesLock, LoadPersistentScriptNames, RestorePersistentScript, ScriptName, RetainedScriptName, Release, EmptyScriptName, ScratchText, entry, data, a_storage, a_resolvedAll, a_name, a_text, a_other, a_size, a_alignment, unkNN: GUESS(low); NN is the offset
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
    bool LoadPersistentScriptNames(BSStorage* a_storage, bool& a_resolvedAll);  // compared: 0x9e6290
    bool RestorePersistentScript(const RetainedScriptName& a_name);

    char unk0000[0x8908];               // 0000
    BSSpinLock persistentNamesLock;    // 8908
};
