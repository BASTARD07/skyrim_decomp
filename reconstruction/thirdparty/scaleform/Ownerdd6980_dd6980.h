// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: the emptying of the array is adapted from the community header cited below; the rest is from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CountedArraydd6980::ResizeNoConstruct is GArrayDataBase::ResizeNoConstruct from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:82 to 96, without the step that ends elements, and CountedArraydd6980::Clear is GArrayBase::Clear from include/RE/G/GArrayBase.h:301 (all MIT); ReallocArrayBase::Reserve comes from ListSourcee34dc0.h, which states its origin.
// GArrayDataBase::ResizeNoConstruct, GArrayDataBase::a_heapAddr, GArrayDataBase::a_newCapacity, GArrayDataBase::a_newSize, GArrayBase::Clear: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names reused in CountedArraydd6980
// Ownerdd6980, CountedArraydd6980, CountedObjectdd6980, Release, ReserveCalled, objects, unk00, i, count: GUESS(low) STANDIN; the owner is unknown; that this is its destructor is a guess, from the block being freed last while the members stay as they are
// ReallocArrayBase, MovableHeapAllocator, GArrayDefaultPolicy, GMemory, UPInt, data, size, policy: from ListSourcee34dc0.h and the header it includes, labelled there
#pragma once

#include <cstddef>

#include "ListSourcee34dc0.h"

// An object that counts its references.
class CountedObjectdd6980
{
public:
    void Release();  // callee at 0xcf3250
};

// An array of pointers to such objects. It does not give up the references by itself.
struct CountedArraydd6980 : ReallocArrayBase<CountedObjectdd6980*, MovableHeapAllocator<CountedObjectdd6980*, 2>, GArrayDefaultPolicy>
{
    // Reserve under a second name, declared only. The image writes the first Reserve of ResizeNoConstruct out and calls the second
    // one; with one name for both the compiler writes both out.
    void ReserveCalled(const void* a_heapAddr, UPInt a_newCapacity);  // callee at 0xddaf10

    // Changes the number of elements without making new ones. The storage shrinks once less than half of it is used.
    void ResizeNoConstruct(const void* a_heapAddr, UPInt a_newSize)
    {
        if (a_newSize < size) {
            if (a_newSize < (policy.GetCapacity() >> 1)) {
                Reserve(a_heapAddr, a_newSize);
            }
        } else if (a_newSize >= policy.GetCapacity()) {
            ReserveCalled(a_heapAddr, a_newSize + (a_newSize >> 2));
        }
        size = a_newSize;
    }

    // Removes every element.
    void Clear() { ResizeNoConstruct(this, 0); }
};

// Holds references to a list of objects.
class Ownerdd6980
{
public:
    ~Ownerdd6980();  // compared: 0xdd6980

    void*              unk00;    // 00
    CountedArraydd6980 objects;  // 08
};
static_assert(offsetof(Ownerdd6980, objects) == 0x8, "Ownerdd6980::objects offset");
