// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1385630 DestroyThreadHolder
// Adapted bodies: none
#include "FreeFunction_1385630.h"

// noexcept: the target's exception data has a terminate state covering these calls
// Wait on and close the thread handle, destroy the owned object, and invoke the optional callback.
void DestroyThreadHolder(ThreadHolder* a_holder) noexcept
{
    if (a_holder->threadHandle != nullptr)
    {
        WaitForSingleObject(a_holder->threadHandle, kWaitInfinite);
        CloseHandle(a_holder->threadHandle);
        a_holder->threadHandle = nullptr;
    }
    DestroyableObject* obj = a_holder->object;
    if (obj != nullptr)
    {
        obj->~DestroyableObject();
        if (g_callbackGuard3356368 != 0 && g_callbackSlot3356370 != nullptr)
        {
            g_callbackSlot3356370(obj);
        }
    }
}
