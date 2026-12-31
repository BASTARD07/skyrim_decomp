// Source exposure: mixed (pinned image listing; community, sibling and symbol-file sources through the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PooledObjects_222540, PooledObjectList_222540, PooledObjectArray_222540: GUESS(low) STANDIN
// Acquire, Add, Items, Back, Destroy, PopBack, freeObjects, usedObjects, unk30, key, objects, lock, a_key, a_object, a_index: GUESS(low)
// BSAutoLock, BSTArray, BSSimpleList, BSNonReentrantSpinLock, NiPointer, NiRefObject: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSCriticalSection_5eec80.h"
#include "bscore/BSNonReentrantSpinLock.h"
#include "bscore/BSSimpleList.h"
#include "bscore/BSTArray.h"
#include "gamebryo/nimain/NiPointer.h"

// An array of held objects.
class PooledObjectArray_222540 : public BSTArray<NiPointer<NiRefObject>>
{
public:
    std::uint32_t Add(NiRefObject* a_object);  // callee at 0x222820, which its own unit gives to a stand-in host class

    // The storage, seen as held pointers.
    NiPointer<NiRefObject>* Items() const { return static_cast<NiPointer<NiRefObject>*>(data); }

    // The last element; the array is not empty.
    NiRefObject* Back() const { return Items()[size - 1]; }

    // Releases the object that the element at an index holds.
    void Destroy(std::uint32_t a_index) { Items()[a_index].~NiPointer(); }

    // Destroys the last element and takes it off the array.
    void PopBack()
    {
        Destroy(size - 1);
        --size;
    }
};

// The objects that stand ready under one key, and those that were handed out.
struct PooledObjects_222540
{
    PooledObjectArray_222540 freeObjects;  // 00
    PooledObjectArray_222540 usedObjects;  // 18
    std::uint64_t            unk30;        // 30
    const void*              key;          // 38
};

class PooledObjectList_222540
{
public:
    NiRefObject* Acquire(const void* a_key);  // compared: 0x222540

    BSSimpleList<PooledObjects_222540*> objects;  // 00
    BSNonReentrantSpinLock             lock;      // 10
};
