// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source_e6caa0, SourceListener_e6caa0, SourceOwner_e6caa0, SourceWatcher_e6caa0, OnSourceState, RemoveListener, Release, refCount, source, IsDone, IsFailed, kStateFailed, kStateDone, unk08, unk20, unk28: GUESS(low) STANDIN; only what this function needs is declared
// S01, S02, S03, S04, S05, S06, S07, S08, S09, S10: GUESS(low); slots that keep the called one in its place
// Adapted bodies: none in this header.
#pragma once

#include <cstdint>
#include <intrin.h>

#include "bsscaleform/GPtr_cf3250.h"

class SourceListener_e6caa0;

// A shared object that tells its listeners about its state; the last holder deletes it.
class Source_e6caa0
{
public:
    virtual ~Source_e6caa0();
    virtual void S01();
    virtual void S02();
    virtual void S03();
    virtual void S04();
    virtual void S05();
    virtual void S06();
    virtual void S07();
    virtual void S08();
    virtual void S09();
    virtual void S10();
    virtual void RemoveListener(SourceListener_e6caa0* a_listener);  // 0B

    void Release()
    {
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {  // atomic: other threads hold the object too
            delete this;
        }
    }

    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;  // 08
};

// The first base of the watching object.
class SourceOwner_e6caa0
{
public:
    virtual ~SourceOwner_e6caa0();

    void* unk08;  // 08
};

// Is told about the state of a source.
class SourceListener_e6caa0
{
public:
    virtual void OnSourceState(void* a_source, std::int32_t a_state) = 0;  // 00
};

// Watches one source and lets go of it when the source is finished with.
class SourceWatcher_e6caa0 : public SourceOwner_e6caa0, public SourceListener_e6caa0
{
public:
    static constexpr std::int32_t kStateFailed = 1;  // guess
    static constexpr std::int32_t kStateDone = 2;    // guess

    void OnSourceState(void* a_source, std::int32_t a_state) override;

    // True when there is a source and the state says it is done.
    bool IsDone(std::int32_t a_state) const { return source && a_state == kStateDone; }

    // True when there is a source, the state says it failed and unk28 is null; guess: nothing else is pending then.
    bool IsFailed(std::int32_t a_state) const { return source && a_state == kStateFailed && !unk28; }

    GPtr<Source_e6caa0> source;  // 18
    void* unk20;                 // 20
    void* unk28;                 // 28
};
