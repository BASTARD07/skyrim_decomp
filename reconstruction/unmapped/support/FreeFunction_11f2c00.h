// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows the unit named under Adapted bodies in the source file.
// SPDX-License-Identifier: CC0-1.0
// QueueGuard_11f2c00: GUESS(low) STANDIN
// Acquire1b4d80, a_lock, a_pauses, lock, TakeFirst, a_items, a_out, first, Function11f2c00, a_queue, guard, found: GUESS(low)
// SpinLock_11f2cc0, Unlock, SmallArr_11f2cc0, Item_11f2cc0, cap00, inline08, heap08, CopyOut_11f2a40, Erase_11f81d0, Queue_11f2cc0, lock28, arr08, size18: from the included headers, labelled there
#pragma once

#include "FreeFunction_11f2cc0.h"

// noexcept: the exception data of the compared function has no state for this call either; the merged TESObjectCELL_2c1720.h has it so too
void Acquire1b4d80(SpinLock_11f2cc0* a_lock, std::uint32_t a_pauses) noexcept;  // callee at 0x1b4d80

// Holds the lock of the queue while it lives.
class QueueGuard_11f2c00
{
public:
    explicit QueueGuard_11f2c00(SpinLock_11f2cc0& a_lock) : lock(&a_lock) { Acquire1b4d80(lock, 0); }
    ~QueueGuard_11f2c00()
    {
        if (lock) {
            lock->Unlock();
        }
    }

private:
    SpinLock_11f2cc0* lock;  // 00
};

// Copies the first element out and removes it.
inline void TakeFirst(SmallArr_11f2cc0& a_items, Item_11f2cc0* a_out)
{
    const Item_11f2cc0* const first = (static_cast<std::int32_t>(a_items.cap00) < 0) ? a_items.inline08 : a_items.heap08;
    CopyOut_11f2a40(a_out, first);
    Erase_11f81d0(&a_items, 0, 1);
}

bool Function11f2c00(Queue_11f2cc0* a_queue, Item_11f2cc0* a_out);  // compared: 0x11f2c00
