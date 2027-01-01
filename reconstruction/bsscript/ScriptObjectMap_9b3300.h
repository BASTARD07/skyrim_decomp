// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community and sibling headers through the includes; the pinned image listing).
// Code origin: written for this project from the pinned image listing over the shared headers.
// ScriptObjectMap_9b3300, ObjectRecord_9b3300, ObjectPointer_9b3300, Object_9b3300, object, name08, name10, objects, unk00, lock, Find9b3300, Reset, get, refCount, a_id, a_out: GUESS(low)
// Function630200: GUESS(low); as in bscore/BSTArray_148d3d0.h, which this unit does not include
// BSSpinLock, BSSpinLockGuard, NonNullString, BSTHashMap: from bsscript/BSTHashMap_14b0e40.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bsscript/BSTHashMap_14b0e40.h"

void Function630200(void* a_object);  // compared callee: 0x630200, gives up a counted object; takes a null pointer too

struct Object_9b3300
{
    // volatile: changed through interlocked calls only
    volatile long refCount;  // 00
};

// Holds one reference to an object.
class ObjectPointer_9b3300
{
public:
    ObjectPointer_9b3300() : object(nullptr) {}
    ~ObjectPointer_9b3300() { Function630200(object); }

    // Shares another object first, then lets go of the old one.
    void Reset(Object_9b3300* a_object = nullptr)
    {
        Object_9b3300* const old = object;
        if (a_object != old) {
            if (a_object) {
                // the count is shared between threads
                _InterlockedIncrement(&a_object->refCount);
            }
            object = a_object;
            Function630200(old);
        }
    }

    Object_9b3300* get() const { return object; }

private:
    Object_9b3300* object;  // 00
};

// An object with two names.
struct ObjectRecord_9b3300
{
    ObjectPointer_9b3300 object;  // 00
    NonNullString        name08;  // 08
    NonNullString        name10;  // 10
};
static_assert(sizeof(ObjectRecord_9b3300) == 0x18, "ObjectRecord_9b3300 size");

// Keeps objects by number.
class ScriptObjectMap_9b3300
{
public:
    // Hands out the object with a number, or nothing. Tells whether there is one.
    bool Find9b3300(std::uint32_t a_id, ObjectPointer_9b3300& a_out);  // compared: 0x9b3300

    std::uint64_t                                  unk00[7];  // 00
    BSTHashMap<std::uint32_t, ObjectRecord_9b3300> objects;   // 38, Lookup is the compared callee 0x9b7520
    BSSpinLock                                     lock;      // 68
};
static_assert(offsetof(ScriptObjectMap_9b3300, lock) == 0x68, "ScriptObjectMap_9b3300::lock offset");
