// Source exposure: mixed (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xecde40 Functionecde40
// Adapted bodies: none
#include "FreeFunction_ecde40.h"

#include <emmintrin.h>
#include <intrin.h>

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

// Appends a linked node range [a_first..a_last] onto the queue tail under its spinlock.
void Functionecde40(LockedQueue_ecde40* a_queue, ListNode_ecde40* a_first, ListNode_ecde40* a_last)
{
    if (!a_first) {
        return;
    }
    // intrinsic: atomic compare-and-exchange to acquire the queue spinlock
    while (_InterlockedCompareExchange(&a_queue->lock, 1, 0) != 0) {
        Sleep(0);
    }
    // intrinsic: full memory fence after acquiring the spinlock
    _mm_mfence();
    a_queue->tail->next = a_first;
    a_queue->tail = a_last;
    a_queue->lock = 0;
    // intrinsic: full memory fence after releasing the spinlock
    _mm_mfence();
}
