// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the pinned image listing only
// SPDX-License-Identifier: CC0-1.0
// 0x12041b0 Function12041b0
// Adapted bodies: none
#include "FreeFunction_12041b0.h"
#include <intrin.h>

// guess: Assign holder->unk30 to *outPtr with interlocked refcount management; return false if holder->unk30 is null.
bool Function12041b0(Holder12041b0* holder, RefCounted12041b0** outPtr)
{
    RefCounted12041b0* next = holder->unk30;
    if (next != nullptr)
    {
        RefCounted12041b0* prev = *outPtr;
        if (next != prev)
        {
            // Atomic increment of the target reference count.
            _InterlockedIncrement(&next->refCount);
            *outPtr = next;
            // Atomic decrement of the replaced object's reference count.
            if (prev != nullptr && _InterlockedDecrement(&prev->refCount) == 0)
            {
                prev->Destroy(1);
            }
        }
        return true;
    }
    return false;
}
