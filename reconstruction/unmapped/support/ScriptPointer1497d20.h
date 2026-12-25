// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ScriptPointer1497d20: GUESS(low) STANDIN
// a_object, old, pObject, Acquire, Release, _InterlockedIncrement, refCount: GUESS(low)
#pragma once

#include <intrin.h>

// guess: holds one reference to a shared object.
template <class T>
class ScriptPointer1497d20
{
public:
    ScriptPointer1497d20& operator=(T* a_object)
    {
        T* old = pObject;
        if (a_object != old) {
            if (a_object) {
                Acquire(a_object);
            }
            pObject = a_object;
            Release(old);
        }
        return *this;
    }

    static void Acquire(T* a_object)
    {
        // the count is shared across threads
        _InterlockedIncrement(&a_object->refCount);
    }
    static void Release(T* a_object);  // callee at 0x630200

    T* pObject;  // 00
};
