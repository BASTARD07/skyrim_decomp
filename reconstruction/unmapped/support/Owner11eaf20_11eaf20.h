// Source exposure: mixed (the pinned image listing; BSTArray.h on main, which draws on community declarations and the pinned image).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x8fc2d0 (unmapped/support/Owner8fc2d0_8fc2d0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Owner11eaf20, Owner11eaf20::unk18, Owner11eaf20::count, Object11eaf20, Object11eaf20::refCount, Ref11eaf20, Ref11eaf20::ptr: GUESS(low)
// BSTSmallArrayHeapAllocator, BSTArrayBase: declared in the included header, which labels them; nothing is copied from it here, so this unit stays CC0
// object: GUESS(low) STANDIN; placeholder names
// BSTSmallArrayHeapAllocator::GetData: GUESS(low); declared in the included header
// BSTArray, BSTArrayBase::size: declared in the included header, which labels it; nothing is copied from it here
// BSTSmallArrayHeapAllocator::Free: GUESS(low); declared in the included header
#pragma once

#include "../../bscore/BSTArray.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// A reference-counted object that is deleted through its table when the last reference goes.
class Object11eaf20
{
public:
    virtual ~Object11eaf20();

    long refCount;  // 08
};

// A counted reference to an object; releasing the last one deletes the object.
struct Ref11eaf20
{
    // Drops one reference and deletes the object when it was the last.
    ~Ref11eaf20()
    {
        Object11eaf20* object = ptr;
        // volatile: the interlocked intrinsics take a volatile long pointer
        if (object && _InterlockedExchangeAdd(&object->refCount, -1) == 1) {
            delete object;
        }
    }

    Object11eaf20* ptr;  // 00
};

// A small array of counted references: the allocator base holds the inline storage, which continues in unk18 up to the element count.
class Owner11eaf20 : public BSTSmallArrayHeapAllocator
{
public:
    // Releases every reference, frees the heap block when there is one and clears the count.
    ~Owner11eaf20();

    std::uint64_t unk18[30];  // 18
    BSTArrayBase count;       // 108
};
static_assert(sizeof(Owner11eaf20) == 0x110, "Owner11eaf20 size");
