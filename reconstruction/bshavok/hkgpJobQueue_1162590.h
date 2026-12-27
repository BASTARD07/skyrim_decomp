// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names, community declarations and names in the 2013 symbol map).
// Code origin: adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419e0000_e_f4.cpp:7
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141870000_8_f4.cpp:355 resembles hkCriticalSection::~hkCriticalSection (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1414b0000_a_f4_mhkdisablemathconstructors.cpp:207 resembles hkCriticalSection::~hkCriticalSection (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// hkgpJobQueue, waitForCompletion, hkCriticalSection, hkSemaphore, hkThread, m_threads, m_jobsLock, m_newJobEvent, m_endJobEvent, m_endThreadEvent, m_jobs, IJob: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// section, m_semaphore, m_thread: from the merged headers named at the classes, labelled there
// hkQueueArray1162590, T, acquire, kEndThreadJob, a_count, a_block, m_storage, unk08, EnterCriticalSection, LeaveCriticalSection, DeleteCriticalSection, a_section: GUESS(low)
// release: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/ContainerArray.h"
#include "bshavok/hkMemoryRouter_c467a0.h"
#include "generated/crashlogger_pdb/types/RTL_CRITICAL_SECTION.h"

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(RTL_CRITICAL_SECTION* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(RTL_CRITICAL_SECTION* a_section);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(RTL_CRITICAL_SECTION* a_section);

// An array that gives its storage back when it is destroyed and is left empty.
// NOTE: bshavok/hkgpConvexHull_10f1130.h has HeapArray with this destructor, but it declares its own partial hkgpConvexHull,
// which clashes with the one of bshavok/hkgpConvexHull_10f3e00.h, and it has no PushBack.
template <class T>
struct hkQueueArray1162590 : public ContainerArray<T>
{
    ~hkQueueArray1162590()
    {
        this->_size = 0;
        if (this->_capacityAndFlags >= 0) {
            this->FreeStorage();
        }
        this->_data = nullptr;
        this->_capacityAndFlags = ContainerArray<T>::kNotOwned;
    }
};

// The library's lock object, taken from the heap; bshavok/hkReferencedObjectLock_aa2d00.h declares it with its constructor.
class hkCriticalSection
{
public:
    ~hkCriticalSection() { DeleteCriticalSection(&section); }

    static void operator delete(void* a_block) { GetThreadHeapc467a0().BlockFree(a_block, sizeof(hkCriticalSection)); }

    RTL_CRITICAL_SECTION section;  // 00
};

// The release operator is only here. The member is named as in bshavok/hkSemaphore_c03c10.h and hkSemaphore_c03c30.h,
// which declare acquire and release; bshavok/hkCpuJobThreadPool_10e4df0.h declares the destructor.
class hkSemaphore
{
public:
    ~hkSemaphore();  // callee at 0xc03c00

    std::uint32_t acquire();                       // callee at 0xc03c10
    std::int32_t  release(std::int32_t a_count);  // callee at 0xc03c30

    static void operator delete(void* a_block) { GetThreadHeapc467a0().BlockFree(a_block, sizeof(hkSemaphore)); }

    void* m_semaphore;  // 00
};

// Partial view: a thread; the block freed here has 16 bytes. The member is named as in bshavok/hkThread_ab3750.h;
// bshavok/hkCpuJobThreadPool_10e4df0.h declares the destructor and gives a thread's slot there 24 bytes.
class hkThread
{
public:
    ~hkThread();  // callee at 0xab3670

    static void operator delete(void* a_block) { GetThreadHeapc467a0().BlockFree(a_block, sizeof(hkThread)); }

    void*        m_thread;  // 00
    std::uint8_t unk08[8];  // 08
};

// A queue of jobs that are worked off by its own threads.
class hkgpJobQueue
{
public:
    struct IJob;

    // The value that stands in the list for a job that tells a thread to end.
    static constexpr std::uintptr_t kEndThreadJob = 1;

    ~hkgpJobQueue();
    void waitForCompletion();  // callee at 0x11627f0; unmapped/support/FreeFunction_11627f0.h declares it as Function11627f0

    hkQueueArray1162590<hkThread*> m_threads;       // 00, the first eight places are in the object
    hkThread*                      m_storage[8];    // 10
    hkCriticalSection*             m_jobsLock;      // 50
    hkSemaphore*                   m_newJobEvent;   // 58
    hkSemaphore*                   m_endJobEvent;   // 60
    hkSemaphore*                   m_endThreadEvent;  // 68
    hkQueueArray1162590<IJob*>     m_jobs;          // 70
};
static_assert(offsetof(hkgpJobQueue, m_jobs) == 0x70, "m_jobs offset");
