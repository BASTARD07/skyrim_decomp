// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Original reconstruction for 0x409f20 from the pinned image listing.
// CrossHairPickData: CRASHLOGGER_PDB(59818@2026.10.24)
// PickRefObject, PickSmartPtr, SingletonBase, ScopedMemContext, g_tlsMemContext, g_singleton, DeleteThis, IncRef, DecRef, refCount, ptr, unk00, pickObject, savedContext: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

extern __declspec(thread) std::uint32_t g_tlsMemContext;
extern void* g_singleton;

struct ScopedMemContext
{
    explicit ScopedMemContext(std::uint32_t context) : savedContext(g_tlsMemContext)
    {
        g_tlsMemContext = context;
    }
    ~ScopedMemContext()
    {
        g_tlsMemContext = savedContext;
    }

    std::uint32_t savedContext;
};

class PickRefObject
{
public:
    virtual ~PickRefObject();
    virtual void DeleteThis();

    void IncRef()
    {
        // Increment reference count atomically across threads
        _InterlockedIncrement(&refCount);
    }

    void DecRef()
    {
        // Decrement reference count atomically and destroy object when zero
        std::uint32_t count = _InterlockedDecrement(&refCount);
        if (count == 0)
        {
            DeleteThis();
        }
    }

    // volatile: reference count is updated atomically with interlocked operations
    volatile long refCount;
};

struct PickSmartPtr
{
    ~PickSmartPtr()
    {
        if (ptr)
        {
            ptr->DecRef();
        }
    }

    PickSmartPtr& operator=(PickRefObject* other)
    {
        if (ptr != other)
        {
            if (other)
            {
                other->IncRef();
            }
            PickRefObject* old = ptr;
            ptr = other;
            if (old)
            {
                old->DecRef();
            }
        }
        return *this;
    }

    PickRefObject* ptr;
};

struct SingletonBase
{
    ~SingletonBase()
    {
        g_singleton = nullptr;
    }
};

class CrossHairPickData : public SingletonBase
{
public:
    ~CrossHairPickData();

    std::uint8_t unk00[0x28];
    PickSmartPtr pickObject;
};
