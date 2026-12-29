// Source exposure: mixed (pinned image listing and CrashLogger PDB names/layout; CommonLibSSE-NG declarations; CommonLibSSE-NG lock release).
// Code origin: The compared method was reconstructed from the pinned image listing; the lock release helper is credited below.
// BSSpinLock::Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: BSSpinLock::Unlock is similar to CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM, handlePolicy, BSSpinLock: CRASHLOGGER_PDB(59818@2026.10.24); Lock and Unlock
// registeredStatsEventsLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LoadStatsRegistrations, trackedStatsHandles: GUESS(low); other registration sets and declarations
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
    bool LoadStatsRegistrations(SaveFileHandleReaderWriter* a_handles, BSStorage* a_storage);

    char unk000[0x338];                 // 000
    SkyrimScript::HandlePolicy handlePolicy;          // 338
    char unk340[0x460];                 // 340
    BSSpinLock registeredStatsEventsLock;     // 7A0
    char unk7A8[0x8];                   // 7A8
    HandleSet trackedStatsHandles;      // 7B0
};
