// Source exposure: mixed (the public Fallout 4 sibling; the pinned image listing; through the included merged headers, the sources named there).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// hkaNURBS, GlobalCurveApproxErrBnd: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared in bshavok/hkaNURBS_cb6970.h
// HeapBuffer_cb2a40, AllocateNumbers_cb2a40, SetSizeConstructed_cb2a40, a_array, a_size, a_count, capacity, data, numBytes, added, count, i: GUESS(low)
// samples, errorMemory, data, capacity, fitted: GUESS(low)
// knotsRemoved, deg, numUnique, numLowered, m, Q, ub, project, p, E, n, U, P, e: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <new>

#include "hkArrayResize.h"
#include "hkaNURBS_cb6970.h"

// Allocates room for a_count numbers in heap memory and writes back how many fit.
inline float* AllocateNumbers_cb2a40(int& a_count)
{
    int    numBytes = a_count * static_cast<int>(sizeof(float));
    float* data = static_cast<float*>(hkContainerHeapAllocator::getAllocator().BufAlloc(numBytes));
    a_count = numBytes / static_cast<int>(sizeof(float));
    return data;
}

// Heap memory for numbers, given back when it goes away. A block that is not there is marked as not owned by whoever uses it.
struct HeapBuffer_cb2a40
{
    // Allocates room for a_size numbers; none for a size of zero.
    explicit HeapBuffer_cb2a40(int a_size) : data(nullptr), capacity(a_size)
    {
        if (capacity) {
            data = AllocateNumbers_cb2a40(capacity);
        }
    }
    // Gives back the memory that is owned.
    ~HeapBuffer_cb2a40()
    {
        if (capacity >= 0) {
            hkContainerHeapAllocator::getAllocator().BufFree(data, (capacity & hkArrayUtil::kCapacityMask) * static_cast<int>(sizeof(float)));
        }
    }

    float* data;      // the block, or null
    int    capacity;  // how many numbers fit
};

// Makes the size a_size and constructs the elements that this adds.
template <class T>
// force-inline, as the array helpers in bshavok/DataObjectWriter_c70790.h: Havok marks its small array helpers that way.
__forceinline void SetSizeConstructed_cb2a40(hkArray<T>& a_array, int a_size)
{
    hkArrayResize::Reserve(a_array, a_size);
    T*        added = a_array._data + a_array._size;
    const int count = a_size - a_array._size;
    for (int i = 0; i < count; ++i) {
        ::new (&added[i]) T;
    }
    a_array._size = a_size;
}
