// CI hash: 0xce40a0 ?Functionce40a0@BSThread@@QEAA_NH@Z
// Source exposure: mixed (pinned-image observations; the shared AutoMemContext header; through AutoMemContext.h, BSThread_ce40a0.h, CrashLogger PDB names, sibling decompilation code, sibling symbol-file names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from pinned-image observations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xce40a0 BSThread::Functionce40a0
// Adapted bodies: none; AutoMemContext comes from the shared header, which carries its own credit
#include "BSThread_ce40a0.h"
#include "AutoMemContext.h"

namespace
{
    // The allocation context thread creation runs under.
    constexpr std::uint32_t kThreadMemoryContext = 16;

    // The worker starts one step below normal priority.
    constexpr std::int32_t kThreadPriority = -1;
}

// Creates the worker thread once, then under the lock lowers its priority, marks it initialized and resumes it.
bool BSThread::Functionce40a0(std::int32_t a_stackSize)
{
    AutoMemContext context(kThreadMemoryContext);
    bool created = thread == nullptr;
    if (!thread) {
        ownerThread = GetCurrentThread();
        ownerThreadID = GetCurrentThreadId();
        thread = CreateThread(nullptr, a_stackSize, Functionce4290, this, 0, &threadID);
        EnterCriticalSection(&lock);
        if (thread) {
            SetThreadPriority(thread, kThreadPriority);
        }
        initialized = true;
        ResumeThread(thread);
        LeaveCriticalSection(&lock);
    }
    return created;
}
