// Source exposure: mixed (community declarations; CrashLogger PDB names; the Fallout 4 sibling; the pinned image listing).
// Code origin: adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141ac9c60.cpp:241 (BSAudioManager::Initialize; CC0-1.0)
// The adapted body of Initialize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSAudioManagerThread: CRASHLOGGER_PDB(59818@2026.10.24); partial view with the constructor taken in
// AudioFactories, AudioFactories::QInstance, AudioFactories::GetFactory, IBSTCreator, IBSTCreator::Create, IBSTCreator::Destroy, Wait, SetPriority: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// InitSemaphore, StartWithName, SetHardwareThread, SetName, Functioneaed40, QNullImplName, g_threadName1a20498, unk50, unk58, unk60, unk61, unk64, a_name, a_object, a_stackSize, a_thread, a_priority, a_threadId, a_size, a_handle, a_milliseconds, a_releaseCount, a_previousCount: GUESS(low)
// g_pointOrigin331c458: GUESS(low); as in gamebryo/nimain/NiPoint3_f23b90.h
// BSAudioManager, BSAudioInit, BSSoundMessage and the types beside them: from BSAudioManager_ccb540.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141ac9c60.cpp:173 resembles BSAudioManagerThread::operatornew (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include "bscore/BSTaskThread_fc2710.h"
#include "bsaudio/BSAudio_cd7470.h"
#include "bsaudio/BSAudioManager_ccb540.h"

extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* a_handle);
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* a_handle, unsigned long a_milliseconds);
extern "C" __declspec(dllimport) int __stdcall ReleaseSemaphore(void* a_handle, long a_releaseCount, long* a_previousCount);

// Makes and destroys one kind of audio system.
template <class T>
class IBSTCreator
{
public:
    virtual ~IBSTCreator();                    // 00
    virtual T* Create() const;                 // 01
    virtual void Destroy(T* a_object) const;   // 02
};

// The registry of the audio systems by name.
class AudioFactories
{
public:
    static AudioFactories& QInstance();  // callee at 0xcd3540

    IBSTCreator<BSAudio>* GetFactory(const BSFixedString& a_name);  // callee at 0xcd3230
};

// The name of the audio system that plays nothing.
const BSFixedString& QNullImplName();  // callee at 0xcd62a0

// The thread that serves the message queues.
class BSAudioManagerThread : public BSThread
{
public:
    // Takes the storage from the game's memory manager.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Both semaphores start taken.
    BSAudioManagerThread() :
        unk50(0, 1), unk58(0, 1), unk60(false), unk61(true), unk64(1)
    {}

    bool StartWithName(std::int32_t a_stackSize, const char* a_name);  // callee at 0xce40a0
    void SetHardwareThread(std::uint32_t a_thread);                     // callee at 0xce4240
    void SetName(const char* a_name);                                   // callee at 0xce4280
    void SetPriority(std::int32_t a_priority);                          // callee at 0xce4260

    BSSemaphore   unk50;  // 50
    BSSemaphore   unk58;  // 58
    bool          unk60;  // 60
    bool          unk61;  // 61
    std::uint32_t unk64;  // 64
};
static_assert(sizeof(BSAudioManagerThread) == 0x68, "BSAudioManagerThread size");

void Functioneaed40(std::uint32_t a_threadId, const char* a_name);  // callee at 0xeaed40

// A semaphore that is closed at the end of its scope.
class InitSemaphore : public BSSemaphore
{
public:
    // Starts taken.
    InitSemaphore() : BSSemaphore(0, 1) {}
    // Closes the handle.
    ~InitSemaphore() { CloseHandle(handle); }
    // Blocks until the semaphore is released.
    void Wait() { WaitForSingleObject(handle, 0xFFFFFFFF); }
};

extern BSAudio* platformInstance;
extern const char g_threadName1a20498[];  // data at 0x1a20498

extern const NiPoint3 g_pointOrigin331c458;  // data at 0x331c458, the zero vector
