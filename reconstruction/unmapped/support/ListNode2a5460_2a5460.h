// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// 0x2a5460 ListNode2a5460<RefPtr2a5460>::scalar_deleting_dtor
// RefTarget2a5460, RefPtr2a5460, ListNode2a5460: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class RefTarget2a5460
{
public:
    virtual ~RefTarget2a5460();
    virtual void DeleteThis();

    void DecRefCount()
    {
        // Decrement atomic reference count and destroy when zero.
        std::uint32_t count = static_cast<std::uint32_t>(_InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount)));
        if (count == 0) {
            DeleteThis();
        }
    }

    // volatile: updated via interlocked reference-count intrinsics across threads.
    volatile std::uint32_t refCount;  // 08
    std::uint32_t          unk0C;     // 0C
};
static_assert(offsetof(RefTarget2a5460, refCount) == 0x08, "RefTarget2a5460::refCount");

class RefPtr2a5460
{
public:
    RefPtr2a5460() : ptr(nullptr) {}

    ~RefPtr2a5460()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    RefPtr2a5460& operator=(RefTarget2a5460* a_rhs)
    {
        if (ptr != a_rhs) {
            RefTarget2a5460* old = ptr;
            ptr = a_rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    RefTarget2a5460* ptr;  // 00
};
static_assert(sizeof(RefPtr2a5460) == 0x08, "RefPtr2a5460 size");

template <class T>
class ListNode2a5460
{
public:
    ~ListNode2a5460()
    {
        while (next) {
            ListNode2a5460* after = next->next;
            next->next = nullptr;
            delete next;
            next = after;
        }
        item = nullptr;
    }

    static void FreeNode(ListNode2a5460* a_node) { delete a_node; }

    T               item;  // 00
    ListNode2a5460* next;  // 08
};
static_assert(sizeof(ListNode2a5460<RefPtr2a5460>) == 0x10, "ListNode2a5460 size");
