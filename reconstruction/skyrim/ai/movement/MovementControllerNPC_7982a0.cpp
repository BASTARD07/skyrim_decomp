// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7982a0 MovementControllerNPC::Function7982a0
// Adapted bodies: none
#include "MovementControllerNPC_7982a0.h"

#include <cstdint>
#include <intrin.h>

// RefTarget, RefTargetPtr, Function7a78d0, Function12155c0, Function7a7bf0, argument: GUESS(low) STANDIN; declaration shapes read from the pinned listing
struct RefTarget
{
    virtual ~RefTarget();

    void Function7a7bf0(void* argument);

    // volatile: intrusive reference count is modified atomically across threads
    volatile long refCount;  // 08
};

struct RefTargetPtr
{
    RefTarget* ptr{nullptr};

    ~RefTargetPtr()
    {
        RefTarget* released = ptr;
        if (released)
        {
            // atomic intrusive reference count release
            if (_InterlockedExchangeAdd(&released->refCount, -1) == 1)
            {
                delete released;
            }
        }
    }
};

void* Function7a78d0();
bool Function12155c0(void* owner, void* type, RefTarget** out);

void MovementControllerNPC::Function7982a0(void* argument)
{
    FunctionSlot01();
    RefTargetPtr held;
    if (Function12155c0(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(this) - 0x140), Function7a78d0(), &held.ptr))
    {
        held.ptr->Function7a7bf0(argument);
    }
}
