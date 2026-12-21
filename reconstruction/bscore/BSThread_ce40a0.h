// Source exposure: mixed (pinned-image observations; the shared AutoMemContext header; CrashLogger PDB names labelled below; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from pinned-image observations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSThread: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSThread::lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CriticalSection, BSThread::Functionce40a0, BSThread::Functionce4290, BSThread::thread, BSThread::ownerThread, BSThread::threadID, BSThread::ownerThreadID, BSThread::initialized, kThreadMemoryContext, kThreadPriority: GUESS(low)
// EnterCriticalSection, LeaveCriticalSection, GetCurrentThread, GetCurrentThreadId, CreateThread, SetThreadPriority, ResumeThread: OBSERVED
#pragma once

#include <cstddef>
#include <cstdint>

struct CriticalSection
{
    void* debugInfo;
    std::int32_t lockCount;
    std::int32_t recursionCount;
    void* owningThread;
    void* lockSemaphore;
    std::uint64_t spinCount;
};
static_assert(sizeof(CriticalSection) == 0x28, "CriticalSection size");

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection* a_section);
extern "C" __declspec(dllimport) void* __stdcall GetCurrentThread();
extern "C" __declspec(dllimport) std::uint32_t __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) void* __stdcall CreateThread(void* a_attributes, std::size_t a_stackSize, std::uint32_t(__stdcall* a_start)(void*), void* a_parameter, std::uint32_t a_flags, std::uint32_t* a_threadID);
extern "C" __declspec(dllimport) std::int32_t __stdcall SetThreadPriority(void* a_thread, std::int32_t a_priority);
extern "C" __declspec(dllimport) std::uint32_t __stdcall ResumeThread(void* a_thread);

class BSThread
{
public:
    virtual ~BSThread();

    // Creates and starts the worker thread once; true when this call created it.
    bool Functionce40a0(std::int32_t a_stackSize);

    // The worker thread's entry point; the parameter is the BSThread.
    static std::uint32_t __stdcall Functionce4290(void* a_thread);

    CriticalSection lock;
    void* thread;
    void* ownerThread;
    std::uint32_t threadID;
    std::uint32_t ownerThreadID;
    // volatile: a flag the worker thread polls; the target re-reads the handle after storing it on both paths
    volatile bool initialized;
};
static_assert(offsetof(BSThread, lock) == 0x08, "lock offset");
static_assert(offsetof(BSThread, thread) == 0x30, "thread offset");
static_assert(offsetof(BSThread, ownerThread) == 0x38, "ownerThread offset");
static_assert(offsetof(BSThread, threadID) == 0x40, "threadID offset");
static_assert(offsetof(BSThread, ownerThreadID) == 0x44, "ownerThreadID offset");
static_assert(offsetof(BSThread, initialized) == 0x48, "initialized offset");
static_assert(sizeof(BSThread) == 0x50, "BSThread size");
