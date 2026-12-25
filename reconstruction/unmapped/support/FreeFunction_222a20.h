// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// DeleteObj_222a20, VirtualObj_222a20, RefObj_222a20, SmartPtr_222a20, SmartPtrArray_222a20, Obj_222a20: GUESS(low)
// a_object, a_ptr, a_idx, arr00, arr18, obj30, ptr38, unk40, refCount, data, capacity, size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class VirtualObj_222a20
{
public:
    virtual ~VirtualObj_222a20();
};

class RefObj_222a20
{
public:
    virtual void Slot00();
    virtual void DeleteThis();

    void IncRef()
    {
        // Atomically increment the intrusive reference count.
        _InterlockedIncrement(&refCount);
    }

    void DecRef()
    {
        // Atomically decrement the intrusive reference count and destroy on zero.
        long remaining = _InterlockedDecrement(&refCount);
        if (remaining == 0) {
            DeleteThis();
        }
    }

    long refCount;  // 08
};
static_assert(offsetof(RefObj_222a20, refCount) == 0x08, "refCount offset");

struct SmartPtr_222a20
{
    SmartPtr_222a20& operator=(RefObj_222a20* a_ptr)
    {
        if (ptr != a_ptr) {
            if (a_ptr != nullptr) {
                a_ptr->IncRef();
            }
            RefObj_222a20* old = ptr;
            ptr = a_ptr;
            if (old != nullptr) {
                old->DecRef();
            }
        }
        return *this;
    }

    RefObj_222a20* ptr;  // 00
};
static_assert(sizeof(SmartPtr_222a20) == 0x08, "SmartPtr_222a20 size");

struct SmartPtrArray_222a20
{
    ~SmartPtrArray_222a20();  // rva: 0x222980

    SmartPtr_222a20* QBuffer() { return static_cast<SmartPtr_222a20*>(data); }
    SmartPtr_222a20& operator[](std::uint32_t a_idx) { return QBuffer()[a_idx]; }

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(SmartPtrArray_222a20) == 0x18, "SmartPtrArray_222a20 size");
static_assert(offsetof(SmartPtrArray_222a20, size) == 0x10, "size offset");

class Obj_222a20
{
public:
    ~Obj_222a20();

    SmartPtrArray_222a20 arr00;  // 00
    SmartPtrArray_222a20 arr18;  // 18
    VirtualObj_222a20*   obj30;  // 30
    void*                ptr38;  // 38
    std::uint64_t        unk40;  // 40
};
static_assert(offsetof(Obj_222a20, arr18) == 0x18, "arr18 offset");
static_assert(offsetof(Obj_222a20, obj30) == 0x30, "obj30 offset");
static_assert(offsetof(Obj_222a20, ptr38) == 0x38, "ptr38 offset");
static_assert(sizeof(Obj_222a20) == 0x48, "Obj_222a20 size");

void DeleteObj_222a20(Obj_222a20* a_object);
