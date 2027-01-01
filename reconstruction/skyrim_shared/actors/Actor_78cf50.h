// Source exposure: mixed (community declarations and the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// Actor: STANDIN GUESS(low); for the draft of this unit
// Function78cf50, Function2e6710, Function1573e0, Lock, Unlock, SpinLock, SubObject, RefObject, SmartPtr: GUESS(low)
// flags204, sub, value14, refs, Run: GUESS(low)
// SpinLock::owningThread, SpinLock::lockCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names from bscore/BSSpinLock.h. That this lock has the same two words is inferred: its Unlock is called, the one there is inline.
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::Function6d2f90, Actor::Function6d3120, Actor::Function6d31f0, GetValue, Query, GetBit15: GUESS(low)
#pragma once

#include <intrin.h>
#include <cstdint>
#include <cstddef>

class SpinLock
{
public:
    void Lock();
    void Unlock();

    std::uint32_t owningThread;  // 00
    std::uint32_t lockCount;     // 04
};
static_assert(sizeof(SpinLock) == 0x8, "SpinLock size");

class SubObject
{
public:
    bool Function1573e0(std::uint32_t a_id);

    std::uint8_t unk00[0x18];
    SpinLock lock;
};

class RefObject
{
public:
    virtual ~RefObject();
    virtual void Slot1();
    virtual std::uint32_t* GetValue(std::uint32_t* a_scratch);  // 02
    virtual void Slot3();
    virtual bool Query();  // 04
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Run();

    // volatile: the interlocked decrement takes a volatile long pointer.
    volatile long refs;
    std::uint32_t unk0C;
    std::uint32_t unk10;
    std::uint32_t value14;
};

class SmartPtr
{
public:
    // Starts without a reference.
    inline SmartPtr() : ptr(nullptr) {}
    // Releases the reference and deletes the object on the last release.
    inline ~SmartPtr()
    {
        RefObject* object = ptr;
        if (object && _InterlockedExchangeAdd(&object->refs, -1) == 1) {  // atomic refcount decrement
            delete object;
        }
    }

    RefObject* ptr;
};

class Actor
{
public:
    bool Function2e6710(SmartPtr* a_out);
    bool Function6d2f90();  // compared: 0x6d2f90
    std::uint32_t* Function6d3120(std::uint32_t* a_out);  // compared: 0x6d3120
    std::uint32_t* Function6d31f0(std::uint32_t* a_out);  // compared: 0x6d31f0
    void Function78cf50();  // compared: 0x78cf50

    // Tests bit 15 of the actor flags.
    inline bool GetBit15() const { return (flags204 >> 15) & 1; }

    std::uint8_t unk00[0x70];
    SubObject sub;
    std::uint8_t unk90[0x204 - 0x90];
    std::uint32_t flags204;
};
static_assert(offsetof(Actor, sub) == 0x70, "sub");
static_assert(offsetof(Actor, flags204) == 0x204, "flags204");
