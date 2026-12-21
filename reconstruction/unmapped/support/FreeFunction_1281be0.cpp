// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the pinned image listing only
// SPDX-License-Identifier: CC0-1.0
// 0x1281be0 Function1281be0
// Adapted bodies: none
#include "FreeFunction_1281be0.h"
#include <intrin.h>

// Release a strong reference on the shared control block, destroying and deleting when counts reach zero.
void Function1281be0(SmartPtr1281be0* ptr)
{
    ControlBlock1281be0* rep = ptr->rep;
    if (rep != nullptr)
    {
        // Atomic decrement of the strong reference count.
        if (_InterlockedDecrement(&rep->uses) == 0)
        {
            rep->Destroy();
            // Atomic decrement of the weak reference count.
            if (_InterlockedDecrement(&rep->weaks) == 0)
            {
                rep->DeleteThis();
            }
        }
    }
}
