// Source exposure: mixed (through ActorMover_78fca0.h: CommonLibSSE-NG declarations, the image's run-time type information, the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of 0x792450 (unmapped/support/Owner792450_792450): source copied, the class names replaced.
// ActorMover: EXE_RTTI; declared in the included header
// Owner792510, Function792510, RefObject792510, SharedRef792510, AddReference, Release, references, ptr: GUESS(low); a stand-in view of ActorMover, only what the code uses is declared; the pointed-to type of the argument is a guess
// ActorMover::Function78fca0: GUESS(low); declared in the included header
#pragma once
#include <intrin.h>

#include "../../skyrim_shared/actors/ActorMover_78fca0.h"

// Reference counted object; the count is at offset 08.
class RefObject792510
{
public:
    virtual ~RefObject792510();  // 00

    // Adds a reference.
    void AddReference() { _InterlockedIncrement(&references); }

    // Drops one reference and returns how many remain.
    long Release() { return _InterlockedDecrement(&references); }

    long references;  // 08
};

// Shared pointer to a reference counted object.
class SharedRef792510
{
public:
    // Copies the pointer and adds a reference.
    SharedRef792510(const SharedRef792510& a_other) : ptr(a_other.ptr)
    {
        if (ptr) {
            ptr->AddReference();
        }
    }

    // Drops the reference and deletes the object when it was the last one.
    ~SharedRef792510()
    {
        RefObject792510* held = ptr;
        if (held && held->Release() == 0) {
            delete held;
        }
    }

    RefObject792510* ptr;  // 00
};

class Owner792510 : public ActorMover
{
public:
    // Copies the argument's shared pointer, passes the copy's address to the base mover's request function and returns its result.
    bool Function792510(const SharedRef792510& a_target);
};