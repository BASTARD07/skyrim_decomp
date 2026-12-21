// Source exposure: mixed (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionecde40, ListNode_ecde40, LockedQueue_ecde40, next, lock, unk04, tail: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ListNode_ecde40
{
    ListNode_ecde40* next;  // 00
};
static_assert(offsetof(ListNode_ecde40, next) == 0x00, "ListNode_ecde40::next offset");

struct LockedQueue_ecde40
{
    // volatile: spinlock word modified via _InterlockedCompareExchange
    volatile long lock;        // 00
    std::uint8_t unk04[0x0C];  // 04
    ListNode_ecde40* tail;     // 10
};
static_assert(offsetof(LockedQueue_ecde40, lock) == 0x00, "LockedQueue_ecde40::lock offset");
static_assert(offsetof(LockedQueue_ecde40, tail) == 0x10, "LockedQueue_ecde40::tail offset");

void Functionecde40(LockedQueue_ecde40* a_queue, ListNode_ecde40* a_first, ListNode_ecde40* a_last);  // compared: 0xecde40
