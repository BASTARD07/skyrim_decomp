// Source exposure: mixed (the pinned image listing; CrashLogger PDB names of the two lock functions).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: Function12fc3a0, from unmapped/support/FreeFunction_12fc3a0.cpp (CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// ExclusiveGuard13877d0, InlineChildren, Function12fc3a0, Function1388310, Function13880c0, lock, a_lock, a_job, a_state, a_flag, a_target, a_now: GUESS(low) STANDIN
// AcquireSRWLockExclusive_13821f0, ReleaseSRWLockExclusive_1382250: CRASHLOGGER_PDB(59818@2026.10.24); as in FreeFunction_12fb5d0.h
// SteadyNanoseconds: declared and labelled in TransferTimes_140bef0.h, which the unit includes
// Object1385f00 with its bases and members, WeakHolder_1387dd0, Target_1387dd0: declared and labelled in the included headers
#pragma once

#include <cstdint>
#include <memory>

#include "Object1385f00_1386a00.h"

void AcquireSRWLockExclusive_13821f0(Lock13052c0* a_lock);  // callee at 0x13821f0, declared only
void ReleaseSRWLockExclusive_1382250(Lock13052c0* a_lock);  // callee at 0x1382250, declared only

// The children that are kept in place. The cast is needed because the merged composite declares the room for them as bytes.
inline bnet::UniquePtr<PrimaryBase130a390>* InlineChildren(CompositeBase130a390* a_job)
{
    return reinterpret_cast<bnet::UniquePtr<PrimaryBase130a390>*>(a_job->inlineChildren);
}

// The place after the last child. The function at 0x12fc3a0, compared in FreeFunction_12fc3a0.cpp on another partial view of the
// composite; not compared here.
inline bnet::UniquePtr<PrimaryBase130a390>* Function12fc3a0(CompositeBase130a390* a_job)
{
    if (!a_job->children.empty()) {
        return &a_job->children.data()[a_job->childCount];
    }
    return &InlineChildren(a_job)[a_job->childCount];
}

// Both are given the target and the time of the clock, in nanoseconds.
void Function1388310(State1385f00* a_state, std::shared_ptr<Target_1387dd0> a_target, std::int64_t a_now);  // callee at 0x1388310
// volatile: the function writes the flag with an atomic exchange.
void Function13880c0(volatile bool* a_flag, std::shared_ptr<Target_1387dd0> a_target, std::int64_t a_now);  // callee at 0x13880c0

// Holds a lock for one scope, if there is one.
class ExclusiveGuard13877d0
{
public:
    explicit ExclusiveGuard13877d0(Lock13052c0* a_lock) : lock(a_lock)
    {
        if (lock) {
            AcquireSRWLockExclusive_13821f0(lock);
        }
    }

    ~ExclusiveGuard13877d0()
    {
        if (lock) {
            ReleaseSRWLockExclusive_1382250(lock);
        }
    }

    Lock13052c0* lock;  // 00
};
