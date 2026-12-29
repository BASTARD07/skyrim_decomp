// Source exposure: mixed (pinned image listing and CrashLogger PDB names/layout; CommonLibSSE-NG lock release).
// Code origin: The compared method was reconstructed from the pinned image listing; the lock release helper is credited below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLock::Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: BSSpinLock::Unlock is similar to CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT).
// SkyrimVM, handlePolicy, registeredSleepEventsLock, BSSpinLock: CRASHLOGGER_PDB(59818@2026.10.24); Lock and Unlock
// SkyrimVM: GUESS(low); Load routine, registration sets and other declarations
#pragma once

#include <cstdint>

#include "bscore/BSSpinLockGuard_14b8dd0.h"
#include "bscore/BSStorage.h"
#include "bsscript/HandlePolicy.h"
#include "bsscript/IHandleReaderWriter.h"

class SaveFileHandleReaderWriter : public BSScript::IHandleReaderWriter
{};

class HandleSet
{
public:
    void Insert(const VMHandle& a_key, const VMHandle& a_value, bool& a_inserted);

    char unk00[8];  // 00
};

class SkyrimVM
{
public:
    bool LoadSleepRegistrations(SaveFileHandleReaderWriter* a_handles, BSStorage* a_storage);

    char unk000[0x338];                 // 000
    SkyrimScript::HandlePolicy handlePolicy;          // 338
    char unk340[0x424];                 // 340
    BSSpinLock registeredSleepEventsLock;     // 764
    char unk76C[0xC];                   // 76C
    HandleSet sleepEventHandles;      // 778
};
