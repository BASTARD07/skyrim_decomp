// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiTMap_BSPointerHandle_TESObjectREFR_BSUntypedPointerHandle_20_6___NiPointer_BSMultiBoundNode__::free_value: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObjectBase, NiPointerRef, NiTMapItemRef, NiRefObjectBase::refCount, NiRefObjectBase::DeleteThis, NiPointerRef::~NiPointerRef: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiRefObjectBase
{
public:
    virtual ~NiRefObjectBase();
    virtual void DeleteThis();

    long refCount;
};

static_assert(offsetof(NiRefObjectBase, refCount) == 0x08, "NiRefObjectBase::refCount offset");

template <class T>
class NiPointerRef
{
public:
    // noexcept: the target's exception data has a terminate state covering this call.
    ~NiPointerRef() noexcept
    {
        if (T* old = ptr)
        {
            // Atomic decrement of object reference count.
            if (_InterlockedDecrement(&old->refCount) == 0)
            {
                old->DeleteThis();
            }
        }
    }

    NiPointerRef& operator=(T* a_rhs)
    {
        if (a_rhs != ptr)
        {
            T* old = ptr;
            ptr = a_rhs;
            if (old)
            {
                // Atomic decrement of object reference count.
                if (_InterlockedDecrement(&old->refCount) == 0)
                {
                    old->DeleteThis();
                }
            }
        }
        return *this;
    }

    T* ptr;
};

struct NiTMapItemRef
{
    NiTMapItemRef* next;
    uint32_t key;
    NiPointerRef<NiRefObjectBase> value;
};

static_assert(offsetof(NiTMapItemRef, value) == 0x10, "NiTMapItemRef::value offset");
static_assert(sizeof(NiTMapItemRef) == 0x18, "NiTMapItemRef size");

class NiTMap_BSPointerHandle_TESObjectREFR_BSUntypedPointerHandle_20_6___NiPointer_BSMultiBoundNode__
{
public:
    void free_value(NiTMapItemRef* a_item);  // compared: 0x2d4500
};
