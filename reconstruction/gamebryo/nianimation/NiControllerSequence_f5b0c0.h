// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the carrier object is unproven
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// NiControllerSequence, NiControllerSequence::Functionf5b0c0: GUESS(low); the class is the queue's placeholder owner, the body takes no parameters
// StorageGuard, ReleaseStorage, storage00, _ptr: GUESS(low); a scoped owner whose inline noexcept destructor frees the first pointer is the construct that produces the target's single terminate unwind state (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md)
#pragma once

#include <cstdint>

void ReleaseStorage(void* a_memory);

class StorageGuard
{
public:
    StorageGuard(void* a_ptr) :
        _ptr(a_ptr)
    {}

    ~StorageGuard() noexcept
    {
        ReleaseStorage(_ptr);
    }

    void* _ptr;
};

class NiControllerSequence
{
public:
    // noexcept: GUESS(low); the target's unwind info carries an exception handler with one
    // terminate unwind state and no try blocks, which is the shape MSVC gives a noexcept function.
    void Functionf5b0c0() noexcept;

    void* storage00;  // 00
};
