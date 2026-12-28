// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// TESObjectREFRDef, IAliasFunctor: EXE_RTTI
// Visit, RefCounted383d10, DecRef, refCount, RefPointer383d10, pointer, AliasVisitor_383d10, object: GUESS(low)
// the constructor stands for the uses that make the compiler emit the destructor; it was not compared
#pragma once

#include <intrin.h>

// An object that counts its references. The last one deletes it.
class RefCounted383d10
{
public:
    virtual ~RefCounted383d10();  // 00

    // Returns how many references are left.
    long DecRef()
    {
        // Atomic: the count is shared between threads.
        return _InterlockedDecrement(&refCount);
    }

    long refCount;  // 08
};

// A pointer that holds one reference.
class RefPointer383d10
{
public:
    RefPointer383d10() :
        pointer(nullptr)
    {
    }
    ~RefPointer383d10()
    {
        RefCounted383d10* object = pointer;
        if (object && object->DecRef() == 0) {
            delete object;
        }
    }

    RefCounted383d10* pointer;  // 00
};

namespace TESObjectREFRDef
{
    class IAliasFunctor
    {
    public:
        virtual ~IAliasFunctor() {}  // 00
        virtual void Visit();        // 01
    };
}

// guess: a visitor that keeps an object alive while it runs over the aliases of a reference. Its destructor is the one
// that the compiler writes: 0x383d10.
class AliasVisitor_383d10 : public TESObjectREFRDef::IAliasFunctor
{
public:
    AliasVisitor_383d10();

    RefPointer383d10 object;  // 08
};
