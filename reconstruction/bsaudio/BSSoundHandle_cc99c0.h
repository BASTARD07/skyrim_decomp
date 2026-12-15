// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSoundHandle, BSSoundHandle::SetPosition, soundID, assumeSuccess, state: CRASHLOGGER_PDB(59818@2026.10.24)
// BSAudioManager, GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSAudioManager::Functionccc080, soundIDArg, x, y, z: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSAudioManager
{
public:
    static BSAudioManager* GetSingleton();

    void Functionccc080(std::uint32_t soundIDArg, float x, float y, float z);
};

class BSSoundHandle
{
public:
    bool SetPosition(float x, float y, float z);

    // 00
    std::uint32_t soundID;
    // 04
    bool assumeSuccess;
    // 08
    std::uint32_t state;
};
static_assert(0xC == sizeof(BSSoundHandle), "a sound handle is twelve bytes");
static_assert(0x0 == offsetof(BSSoundHandle, soundID), "the sound ID comes first");
