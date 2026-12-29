// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the sibling files named below, which the similarity check found and which were not opened; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxLoaderImpl, GFxStateBagImpl, GFxLog, GFxLogBase, GFxResourceWeakLib, weakResourceLib: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// GPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// GFxLogConstants, IsVerboseActionErrors, LogMessageVarg, a_messageType, a_fmt, a_argList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// GLock, cs, a_spinCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// stateBagImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CriticalSection, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount: GUESS(low) STANDIN
// pObject, Adopt, a_object, T, Derived, a_other, a_delegate, a_size, a_heap, a_block: GUESS(low)
// ProcessList, Link, root, prev, next, loadProcesses, loadProcessesLock, debugHeap, delegate, StateTable, states, table, stateLock, CopyStatesFrom: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/niparticle/nipsysupdatetask_noehsc_variant.cpp:112 resembles operatornew (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007a0000_o2.cpp:36282 resembles operatornew (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142081630.cpp:14 resembles operatornew (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdarg>
#include <cstddef>
#include <cstdint>

#include "GFxFontCacheManager_e6d820.h"
#include "GFxStateBag_d48ba0.h"
#include "ScaleformHeape43af0_e43af0.h"

// Puts an object on a heap of the user interface library; the heap returns null when it is full.
inline void* operator new(std::size_t a_size, ScaleformHeape43af0& a_heap) noexcept
{
    return a_heap.Alloc(a_size, nullptr);
}

// The counterpart of the form above; nothing is given back here.
inline void operator delete(void*, ScaleformHeape43af0&) noexcept {}

// Holds one reference to a counted object.
template <class T>
class GPtr
{
public:
    // Holds nothing yet.
    GPtr() : pObject(nullptr) {}

    // Takes over a reference that the caller already has; the pointer may be null.
    explicit GPtr(T* a_object) : pObject(a_object) {}

    // Shares the object of another holder.
    GPtr(const GPtr& a_other)
    {
        if (a_other.pObject) {
            a_other.pObject->AddRef();
        }
        pObject = a_other.pObject;
    }

    // Gives the reference back.
    ~GPtr()
    {
        if (pObject) {
            pObject->Release();
        }
    }

    // Changes to an object and counts a reference of its own.
    GPtr& operator=(T* a_object)
    {
        if (a_object) {
            a_object->AddRef();
        }
        if (pObject) {
            pObject->Release();
        }
        pObject = a_object;
        return *this;
    }

    // Gives the old reference back and takes over one that the caller already has.
    void Adopt(T* a_object)
    {
        if (pObject) {
            pObject->Release();
        }
        pObject = a_object;
    }

    // The object it holds, for tests and for handing on.
    operator T*() const { return pObject; }
    // The object it holds.
    T* operator->() const { return pObject; }

    T* pObject;  // 00
};

// The Win32 critical section.
struct CriticalSection
{
    void*         debugInfo;       // 00
    std::int32_t  lockCount;       // 08
    std::int32_t  recursionCount;  // 0C
    void*         owningThread;    // 10
    void*         lockSemaphore;   // 18
    std::uint64_t spinCount;       // 20
};
static_assert(sizeof(CriticalSection) == 0x28, "CriticalSection size");

// A Windows lock of the library.
class GLock
{
public:
    explicit GLock(std::uint32_t a_spinCount = 0);  // callee at 0xd6eb10
    ~GLock();

    CriticalSection cs;  // 00
};

// The empty constants that the log base brings along.
class GFxLogConstants {};

// The messages that a class can write to the log.
template <class Derived>
class GFxLogBase : public GFxLogConstants
{
public:
    virtual ~GFxLogBase();                             // 00
    // Tells whether script errors are written out in full.
    virtual bool IsVerboseActionErrors() const;        // 01
};

// The log that messages are written to when the game sets none.
class GFxLog : public GFxState, public GFxLogBase<GFxLog>
{
public:
    GFxLog() : GFxState(StateType::kLog) {}
    ~GFxLog() override;
    virtual void LogMessageVarg(std::uint32_t a_messageType, const char* a_fmt, std::va_list a_argList);  // 01
};
static_assert(sizeof(GFxLog) == 0x20, "GFxLog size");

// The library that shares loaded resources between movies.
class GFxResourceWeakLib : public GRefCountImpl
{
};

// The states of a state bag, found by their kind.
struct StateTable
{
    StateTable() : table(nullptr) {}

    void* table;  // 00
};

// The states of a loader, and where it looks for a state it does not hold.
class GFxStateBagImpl : public GRefCountImpl, public GFxStateBag, public GFxLogBase<GFxStateBagImpl>
{
public:
    // Starts without states.
    explicit GFxStateBagImpl(GFxStateBagImpl* a_delegate = nullptr) { delegate = a_delegate; }
    ~GFxStateBagImpl() override;

    void CopyStatesFrom(GFxStateBagImpl* a_other);  // callee at 0xdf4360

    GFxStateBag* GetStateBagImpl() const override;                                                                                   // 00
    void         SetState(GFxState::StateType a_stateType, GFxState* a_state) override;                                              // 02
    GFxState*    GetStateAddRef(GFxState::StateType a_stateType) const override;                                                     // 03
    void         GetStatesAddRef(GFxState** a_stateList, const GFxState::StateType* a_stateTypes, std::uint32_t a_count) const override;  // 04

    GPtr<GFxStateBagImpl> delegate;    // 28
    StateTable            states;      // 30
    GLock                 stateLock;   // 38
};
static_assert(offsetof(GFxStateBagImpl, delegate) == 0x28, "GFxStateBagImpl::delegate offset");
static_assert(sizeof(GFxStateBagImpl) == 0x60, "GFxStateBagImpl size");

// The circular list of the load tasks that are running; empty while its root points at itself.
struct ProcessList
{
    struct Link
    {
        Link* prev;  // 00
        Link* next;  // 08
    };

    ProcessList()
    {
        root.prev = &root;
        root.next = &root;
    }

    Link root;  // 00
};

// The object behind a loader, which hands on the states of its state bag.
class GFxLoaderImpl : public GRefCountImpl, public GFxStateBag, public GFxLogBase<GFxLoaderImpl>
{
public:
    explicit GFxLoaderImpl(GFxLoaderImpl* a_other);  // compared: 0xdf3430
    ~GFxLoaderImpl() override;

    GPtr<GFxStateBagImpl>    stateBagImpl;       // 28
    GPtr<GFxResourceWeakLib> weakResourceLib;    // 30
    ProcessList              loadProcesses;      // 38
    GLock                    loadProcessesLock;  // 48
    bool                     debugHeap;          // 70
};
static_assert(offsetof(GFxLoaderImpl, stateBagImpl) == 0x28, "GFxLoaderImpl::stateBagImpl offset");
static_assert(offsetof(GFxLoaderImpl, debugHeap) == 0x70, "GFxLoaderImpl::debugHeap offset");
static_assert(sizeof(GFxLoaderImpl) == 0x78, "GFxLoaderImpl size");
