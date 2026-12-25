// Source exposure: mixed (community declarations; sibling sources; the image's run-time type information; CrashLogger PDB names; the pinned image listing; the sources the included headers name).
// Code origin: declarations only; the base classes are those of the image's run-time type information, the slot counts those of the classes' virtual tables
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140810000_d_o2.cpp:88 (names only; CC0-1.0)
// BSAnimationGraphManager, SimpleAnimationGraphManagerHolder, SimpleAnimationGraphManagerLoadingTask, IAnimationGraphManagerLoadingTask: EXE_RTTI; the loading tasks are partial views, the classes between them and BSTask are left out
// boundChannels, bumpedChannels, graphs, subManagers, updateLock, BShkbAnimationGraph, animationGraphManager, loadingTask, BSAnimationGraphEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/B/BSAnimationGraphManager.h and RE/S/SimpleAnimationGraphManagerHolder.h
// BSAnimationGraphManager::Save, arWriteTo, abSaveClipInfo, IAnimationStreamWrite: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTask, BSTask::refCount: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); as in the merged bssystem/BSQueuedResourceCollectionBase_fc8490.h
// SimpleAnimationGraphManagerLoadingTask::Function554b40, SimpleAnimationGraphManagerLoadingTask::state: GUESS(low); as in the merged unit SimpleAnimationGraphManagerLoadingTask_554b40.h
// SimpleAnimationGraphManagerHolder::ClearLoadingTask, kFinished, kCancelled, BSTask::IncRef, BSTask::DecRef, unk0C, unk10, unk018, unk070, Unk_01 to Unk_04, Unk_13: GUESS(low)
// IAnimationGraphManagerHolder: from gamebryo/nianimation/IAnimationGraphManagerHolder_6f6240.h; BSTSmartPointer, BSIntrusiveRefCounted: from bscore/BSTSmartPointer_8f9eb0.h; BSTSmallArrayN: from bscore/BSTSmallArrayN_8f9eb0.h; BSTArray: from bscore/BSTArray.h; BSSpinLock: from bscore/BSSpinLock.h; BSTEventSink: from declarations/BSTEventSink.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSSpinLock.h"
#include "bscore/BSTArray.h"
#include "bscore/BSTSmallArrayN_8f9eb0.h"
#include "bscore/BSTSmartPointer_8f9eb0.h"
#include "declarations/BSTEventSink.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_6f6240.h"

class BShkbAnimationGraph;
class IAnimationStreamWrite;
struct BSAnimationGraphEvent;

// Keeps a set of behavior graphs.
class BSAnimationGraphManager :
    public BSTEventSink<BSAnimationGraphEvent>,  // 00
    public BSIntrusiveRefCounted                 // 08
{
public:
    // Writes the number of graphs, then the kind and the state of each one.
    bool Save(IAnimationStreamWrite& arWriteTo, bool abSaveClipInfo) const;  // 0xbc1100

    std::uint32_t                                       unk0C;           // 0C
    BSTArray<void*>                                     boundChannels;   // 10
    BSTArray<void*>                                     bumpedChannels;  // 28
    BSTSmallArrayN<BSTSmartPointer<BShkbAnimationGraph>> graphs;          // 40
    BSTArray<void*>                                     subManagers;     // 58
    std::uint64_t                                       unk070[6];       // 70
    mutable BSSpinLock                                  updateLock;      // A0
};
static_assert(offsetof(BSAnimationGraphManager, graphs) == 0x40, "BSAnimationGraphManager::graphs offset");
static_assert(offsetof(BSAnimationGraphManager, updateLock) == 0xA0, "BSAnimationGraphManager::updateLock offset");

// Work that is done in the background and counts its holders.
class BSTask
{
public:
    virtual ~BSTask();           // 00
    virtual void Unk_01() = 0;   // 01
    virtual void Unk_02() = 0;   // 02
    virtual void Unk_03();       // 03
    virtual void Unk_04();       // 04

    // Counts one more holder.
    std::uint32_t IncRef()
    {
        // the count is shared across threads
        return static_cast<std::uint32_t>(_InterlockedIncrement(&refCount));
    }

    // Counts one holder less and gives the number that is left.
    std::uint32_t DecRef()
    {
        // the count is shared across threads
        return static_cast<std::uint32_t>(_InterlockedDecrement(&refCount));
    }

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint64_t unk10;     // 10
};
static_assert(sizeof(BSTask) == 0x18, "BSTask size");

// Loads the animation graphs of an object in the background.
// Partial view: QueuedHandles, which stands between this class and BSTask, is left out.
class IAnimationGraphManagerLoadingTask : public BSTask
{
public:
    virtual ~IAnimationGraphManagerLoadingTask();  // 00
};

class SimpleAnimationGraphManagerLoadingTask : public IAnimationGraphManagerLoadingTask
{
public:
    // guess: states of the task that need no more waiting.
    enum : std::uint32_t
    {
        kFinished = 3,
        kCancelled = 4
    };

    void Function554b40();  // callee at 0x554b40; guess: cancels a task that has not run yet

    std::uint64_t unk018[86];  // 018
    std::uint32_t state;       // 2C8
};
static_assert(offsetof(SimpleAnimationGraphManagerLoadingTask, state) == 0x2C8, "SimpleAnimationGraphManagerLoadingTask::state offset");

class SimpleAnimationGraphManagerHolder : public IAnimationGraphManagerHolder
{
public:
    ~SimpleAnimationGraphManagerHolder() override;  // 00, 0x5567d0 (deleting form)
    virtual void Unk_13();                          // 13

    // Cancels the loading task, or waits for it when it is already running, and lets go of it.
    void ClearLoadingTask();

    BSTSmartPointer<BSAnimationGraphManager>                animationGraphManager;  // 08
    BSTSmartPointer<SimpleAnimationGraphManagerLoadingTask> loadingTask;            // 10
};
static_assert(sizeof(SimpleAnimationGraphManagerHolder) == 0x18, "SimpleAnimationGraphManagerHolder size");
