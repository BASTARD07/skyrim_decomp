// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; all names guessed.
// ActorProcess, HighProcessState, RefCountedObject, RefCountedPtr, MemoryContextScope, g_memoryContext, Function7022e0: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

extern __declspec(thread) std::uint32_t g_memoryContext;

struct MemoryContextScope
{
    explicit MemoryContextScope(std::uint32_t nextContext)
        : savedContext(g_memoryContext)
    {
        g_memoryContext = nextContext;
    }

    ~MemoryContextScope()
    {
        g_memoryContext = savedContext;
    }

    std::uint32_t savedContext;
};

class RefCountedObject
{
public:
    virtual ~RefCountedObject();
    virtual void DeleteThis();

    void DecRef()
    {
        // Atomically decrement the intrusive reference count and destroy on zero.
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            DeleteThis();
        }
    }

    volatile long refCount;  // 0x08
};

template <class T>
struct RefCountedPtr
{
    void Reset()
    {
        T* old = ptr;
        if (old) {
            ptr = nullptr;
            old->DecRef();
        }
    }

    explicit operator bool() const { return ptr != nullptr; }

    T* ptr;  // 0x00
};

struct HighProcessState
{
    std::uint8_t pad000[0x1E8];
    RefCountedPtr<RefCountedObject> trackedObject;  // 0x1E8
};

class ActorProcess
{
public:
    void Function7022e0();

    std::uint8_t pad000[0x10];
    HighProcessState* high;  // 0x10
};
