// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner887cf0, Owner887cf0::~Owner887cf0, SharedA887cf0, SharedB887cf0, DecRef, DeleteThis, refCount, first, second, unk08, unk10, unk18, unk20: GUESS(low); no header declares these
// Handle887cf0, T, count, object, ptr: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <intrin.h>

// A reference counted object that is released through its second virtual function.
class SharedA887cf0
{
public:
    virtual ~SharedA887cf0();  // not reconstructed here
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
class SharedB887cf0
{
public:
    virtual ~SharedB887cf0();  // not reconstructed here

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
class Handle887cf0
{
public:
    // Drops the reference to the object it points to, if any.
    ~Handle887cf0()
    {
        T* object = ptr;
        if (object) {
            object->DecRef();
        }
    }

    T* ptr;
};

class Owner887cf0
{
public:
    ~Owner887cf0();

    Handle887cf0<SharedB887cf0> first;   // 00
    std::uint64_t unk08;                 // 08
    std::uint64_t unk10;                 // 10
    std::uint64_t unk18;                 // 18
    std::uint64_t unk20;                 // 20
    Handle887cf0<SharedA887cf0> second;  // 28
};
