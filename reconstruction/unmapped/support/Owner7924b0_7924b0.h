// Source exposure: mixed (through ActorMover_78fca0.h: CommonLibSSE-NG declarations, the image's run-time type information, the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of 0x792450 (unmapped/support/Owner792450_792450): source copied, the class names replaced.
// ActorMover: EXE_RTTI; declared in the included header
// Owner7924b0, Function7924b0, RefObject7924b0, SharedRef7924b0, AddReference, Release, references, ptr: GUESS(low); a stand-in view of ActorMover, only what the code uses is declared; the pointed-to type of the argument is a guess
// ActorMover::Function78fca0: GUESS(low); declared in the included header
#pragma once
#include <intrin.h>

#include "../../skyrim_shared/actors/ActorMover_78fca0.h"

// Reference counted object; the count is at offset 08.
class RefObject7924b0
{
public:
    virtual ~RefObject7924b0();  // 00

    // Adds a reference.
    void AddReference() { _InterlockedIncrement(&references); }

    // Drops one reference and returns how many remain.
    long Release() { return _InterlockedDecrement(&references); }

    long references;  // 08
};

// Shared pointer to a reference counted object.
class SharedRef7924b0
{
public:
    // Copies the pointer and adds a reference.
    SharedRef7924b0(const SharedRef7924b0& a_other) : ptr(a_other.ptr)
    {
        if (ptr) {
            ptr->AddReference();
        }
    }

    // Drops the reference and deletes the object when it was the last one.
    ~SharedRef7924b0()
    {
        RefObject7924b0* held = ptr;
        if (held && held->Release() == 0) {
            delete held;
        }
    }

    RefObject7924b0* ptr;  // 00
};

class Owner7924b0 : public ActorMover
{
public:
    // Copies the argument's shared pointer, passes the copy's address to the base mover's request function and returns its result.
    bool Function7924b0(const SharedRef7924b0& a_target);
};