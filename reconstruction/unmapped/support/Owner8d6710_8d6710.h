// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x887cf0 (unmapped/support/Owner887cf0_887cf0): source copied, names replaced by placeholders, and the values that differ set to this function's; the words it does not touch are declared as unk10, unk18 and unk20.
// Owner8d6710, SharedA8d6710, SharedB8d6710, DecRef, DeleteThis, refCount, first, second, unk10, unk18, unk20: GUESS(low); no header declares these
// Handle8d6710, T, count, object, ptr: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <intrin.h>

// A reference counted object that is released through its second virtual function.
class SharedA8d6710
{
public:
    virtual ~SharedA8d6710();  // not reconstructed here
    virtual void DeleteThis();  // not reconstructed here

    // Drops one reference and frees the object when none is left.
    void DecRef()
    {
        // drops the shared reference count atomically
        long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long refCount;  // 08
};

// A reference counted object that is deleted through its destructor.
class SharedB8d6710
{
public:
    virtual ~SharedB8d6710();  // not reconstructed here

    // Drops one reference and frees the object when none is left.
    void DecRef()
    {
        // drops the shared reference count atomically
        long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            delete this;
        }
    }

    long refCount;  // 08
};

// A pointer that releases what it holds when it goes away.
template <class T>
class Handle8d6710
{
public:
    // Drops the reference to the object it points to, if any.
    ~Handle8d6710()
    {
        T* object = ptr;
        if (object) {
            object->DecRef();
        }
    }

    T* ptr;
};

class Owner8d6710
{
public:
    ~Owner8d6710();

    Handle8d6710<SharedB8d6710> first;   // 00
    Handle8d6710<SharedA8d6710> second;  // 08
    std::uint64_t unk10;                 // 10
    std::uint64_t unk18;                 // 18
    std::uint64_t unk20;                 // 20
};
static_assert(sizeof(Owner8d6710) == 0x28, "Owner8d6710 size");
