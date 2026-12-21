// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSAudioManagerThread::~BSAudioManagerThread: CRASHLOGGER_PDB(59818@2026.10.24)
// BSAudioManagerThread, BSThread_cd2710, CloseHandle, eventA, eventB, stopping: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* a_handle);

class BSThread_cd2710
{
public:
    virtual ~BSThread_cd2710();  // external: 0xce3fe0

    std::uint8_t unk08[0x48];  // 08
};
static_assert(sizeof(BSThread_cd2710) == 0x50, "BSThread_cd2710 size");

class BSAudioManagerThread : public BSThread_cd2710
{
public:
    ~BSAudioManagerThread() override;  // compared: 0xcd2710

    void* eventA;  // 50
    void* eventB;  // 58
    bool stopping; // 60
};
static_assert(offsetof(BSAudioManagerThread, eventA) == 0x50, "BSAudioManagerThread::eventA offset");
static_assert(offsetof(BSAudioManagerThread, eventB) == 0x58, "BSAudioManagerThread::eventB offset");
static_assert(offsetof(BSAudioManagerThread, stopping) == 0x60, "BSAudioManagerThread::stopping offset");
