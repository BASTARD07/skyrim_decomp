// Source exposure: mixed (community declarations; the image's run-time type information; sibling sources; the pinned image listing).
// Code origin: adapted from the cited sibling bodies and the cited community body, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140820000_1_o2.cpp:808
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140820000_1_o2.cpp:1060
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140002460.cpp:28
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_e_f4.cpp:355 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142790000_6_f4.cpp:53 resembles BSTSmartPointer::Reset (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: SimpleAnimationGraphManagerHolder::~SimpleAnimationGraphManagerHolder follows the first cited sibling body and SimpleAnimationGraphManagerHolder::ClearLoadingTask the second, neither named there; BSSafeSleep follows the third (CC0-1.0). BSTSmartPointer::Release follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:13 (MIT)
// SimpleAnimationGraphManagerHolder, IAnimationGraphManagerHolder, SimpleAnimationGraphManagerLoadingTask: EXE_RTTI
// BSAnimationGraphManager, SimpleAnimationGraphManagerHolder::animationGraphManager, SimpleAnimationGraphManagerHolder::loadingTask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in RE/S/SimpleAnimationGraphManagerHolder.h
// SimpleAnimationGraphManagerLoadingTask::Function554b40, SimpleAnimationGraphManagerLoadingTask::state: GUESS(low); as in the merged unit SimpleAnimationGraphManagerLoadingTask_554b40.h
// SimpleAnimationGraphManagerHolder::ClearLoadingTask, SimpleAnimationGraphManagerLoadingTask::unk10, kFinished, kCancelled, kShortWaits: GUESS(low)
// BSSafeSleep, BSSafeSleep::Sleep, BSSafeSleep::uiCounter, BSResource::sleeper: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTSmartPointer, BSTSmartPointerIntrusiveRefCount::Release (in BSTSmartPointer here): STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the count policy of the pointer there
// BSTSmartPointer::ptr, BSTSmartPointer::Reset, a_held, CountedObject, CountedObject::refCount, CountedObject::unk0C: GUESS(low); as in the merged header bscore/BSTSmartPointer.h, which has the release open in both places
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

// Waits in a loop: gives up the rest of the time slice at first, and sleeps for real once that has gone on for long.
class BSSafeSleep
{
public:
    // Starts with no waits.
    BSSafeSleep() : uiCounter(0) {}

    // Waits once.
    void Sleep()
    {
        constexpr std::uint32_t kShortWaits = 10000;

        if (uiCounter < kShortWaits) {
            ++uiCounter;
            ::Sleep(0);
        } else {
            ::Sleep(1);
        }
    }

    std::uint32_t uiCounter;  // 00
};

// Any shared object with a virtual destructor in front of its count.
class CountedObject
{
public:
    virtual ~CountedObject();  // 00

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(CountedObject) == 0x10, "CountedObject size");

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    // The last holder deletes the object.
    ~BSTSmartPointer()
    {
        T* held = ptr;
        if (held) {
            Release(held);
        }
    }

    // Gives the reference back early.
    void Reset()
    {
        T* held = ptr;
        if (held) {
            ptr = nullptr;
            Release(held);
        }
    }

    T* ptr;  // 00

private:
    // Drops one reference; the last holder deletes the object.
    static void Release(T* a_held)
    {
        // Counts are updated atomically across engine threads.
        const long count = _InterlockedDecrement(&a_held->refCount);
        if (count == 0) {
            delete a_held;
        }
    }
};

class BSAnimationGraphManager : public CountedObject
{
};

// Loads the animation graphs of an object in the background.
class SimpleAnimationGraphManagerLoadingTask : public CountedObject
{
public:
    // guess: states of the task that need no more waiting.
    enum : std::uint32_t
    {
        kFinished = 3,
        kCancelled = 4
    };

    void Function554b40();  // callee at 0x554b40; guess: cancels a task that has not run yet

    std::uint8_t  unk10[0x2B8];  // 010
    std::uint32_t state;         // 2C8
};
static_assert(offsetof(SimpleAnimationGraphManagerLoadingTask, state) == 0x2C8, "SimpleAnimationGraphManagerLoadingTask::state offset");

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // callee at 0x553600
};

class SimpleAnimationGraphManagerHolder : public IAnimationGraphManagerHolder
{
public:
    ~SimpleAnimationGraphManagerHolder() override;  // compared: 0x5567d0 (deleting form)

    // Cancels the loading task, or waits for it when it is already running, and lets go of it.
    void ClearLoadingTask()
    {
        if (loadingTask.ptr) {
            if (loadingTask.ptr->state != SimpleAnimationGraphManagerLoadingTask::kFinished) {
                loadingTask.ptr->Function554b40();
            }
            if (loadingTask.ptr->state != SimpleAnimationGraphManagerLoadingTask::kCancelled) {
                BSSafeSleep sleeper;
                while (loadingTask.ptr->state != SimpleAnimationGraphManagerLoadingTask::kFinished) {
                    sleeper.Sleep();
                }
            }
        }
        loadingTask.Reset();
    }

    BSTSmartPointer<BSAnimationGraphManager>                animationGraphManager;  // 08
    BSTSmartPointer<SimpleAnimationGraphManagerLoadingTask> loadingTask;            // 10
};
static_assert(sizeof(SimpleAnimationGraphManagerHolder) == 0x18, "SimpleAnimationGraphManagerHolder size");
