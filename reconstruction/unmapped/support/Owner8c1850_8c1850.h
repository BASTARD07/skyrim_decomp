// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x887cf0 (unmapped/support/Owner887cf0_887cf0): source copied, names replaced by placeholders.
// Owner8c1850, SharedA8c1850, SharedB8c1850, DecRef, DeleteThis, refCount, first, second, unk08, unk10, unk18, unk20: GUESS(low); no header declares these
// Handle8c1850, T, count, object, ptr: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <intrin.h>

// A reference counted object that is released through its second virtual function.
class SharedA8c1850
{
public:
    virtual ~SharedA8c1850();  // not reconstructed here
    virtual void DeleteThis();  // not reconstructed here

    // Drops one reference and frees the object when none is left.
    void DecRef()
    {
        // drops the shared reference count atomically
        std::uint32_t count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long refCount;  // 08
};

// A reference counted object that is deleted through its destructor.
class SharedB8c1850
{
public:
    virtual ~SharedB8c1850();  // not reconstructed here

    // Drops one reference and frees the object when none is left.
    void DecRef()
    {
        // drops the shared reference count atomically
        std::uint32_t count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            delete this;
        }
    }

    long refCount;  // 08
};

// A pointer that releases what it holds when it goes away.
template <class T>
class Handle8c1850
{
public:
    // Drops the reference to the object it points to, if any.
    ~Handle8c1850()
    {
        T* object = ptr;
        if (object) {
            object->DecRef();
        }
    }

    T* ptr;
};

class Owner8c1850
{
public:
    ~Owner8c1850();

    Handle8c1850<SharedB8c1850> first;   // 00
    std::uint64_t unk08;                 // 08
    std::uint64_t unk10;                 // 10
    std::uint64_t unk18;                 // 18
    std::uint64_t unk20;                 // 20
    Handle8c1850<SharedA8c1850> second;  // 28
};
