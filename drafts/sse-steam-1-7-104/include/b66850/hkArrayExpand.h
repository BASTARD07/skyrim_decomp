// Source exposure: mixed (the pinned image listing; through hkReferencedObject_af3a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ElementPlace, address, a_place, ConstructElements, ExpandOne, a_first, a_count, a_array: GUESS(low)
#pragma once

#include "../../../../reconstruction/bshavok/hkReferencedObject_af3a50.h"

// Where to build an element. The compiler does not take this place to be there, as it does for the standard placement form.
struct ElementPlace
{
    void* address;  // 00
};

inline void* operator new(std::size_t, ElementPlace a_place)
{
    return a_place.address;
}

// Runs the default constructor on a row of elements, of which there is at least one.
template <class T>
inline void ConstructElements(T* a_first, std::int32_t a_count)
{
    std::int32_t i = 0;
    do {
        ::new (ElementPlace{ a_first + i }) T;
    } while (++i < a_count);
}

// Adds an element at the end of an array and answers it, for the caller to fill.
template <class T>
inline T& ExpandOne(hkArray<T>& a_array)
{
    if (a_array._size == (a_array._capacityAndFlags & hkArray<T>::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &a_array, sizeof(T));
    }
    ConstructElements(a_array._data + a_array._size, 1);
    return a_array._data[a_array._size++];
}
