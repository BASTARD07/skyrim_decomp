// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// MemoryManager::EnsureInit, MemoryManager::Allocate, NiFogProperty::NiFogProperty: CRASHLOGGER_PDB(59818@2026.10.24)
// NiFogProperty::Functionf11db0, NiPointer, NiRefObject, IncRef, Release, DeleteThis, refCount, g_memoryManager, g_memoryManagerState, g_fogProperty: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiFogProperty;

class MemoryManager
{
public:
    void EnsureInit(std::uint32_t* a_state);
    void* Allocate(std::size_t a_size, std::uint32_t a_align, bool a_zero);
};
extern MemoryManager g_memoryManager;
extern std::uint32_t g_memoryManagerState;

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();
    void IncRef() { _InterlockedIncrement(&refCount); }             // atomic refcount increment
    long Release() { return _InterlockedExchangeAdd(&refCount, -1); } // atomic refcount decrement
    volatile long refCount;                                          // volatile: interlocked atomic reference count
};
static_assert(offsetof(NiRefObject, refCount) == 0x08, "the reference count sits after the vtable");

template <class T>
class NiPointer
{
public:
    NiPointer& operator=(T* a_rhs)
    {
        T* old = _ptr;
        if (old != a_rhs) {
            if (a_rhs) {
                a_rhs->IncRef();
            }
            _ptr = a_rhs;
            if (old && old->Release() == 1) {  // the released reference was the last one
                old->DeleteThis();
            }
        }
        return *this;
    }

    T* _ptr;  // 00
};

extern NiPointer<NiFogProperty> g_fogProperty;

class NiFogProperty : public NiRefObject
{
public:
    static void* operator new(std::size_t a_size);
    NiFogProperty();
    static void Functionf11db0();

    std::uint8_t unknown10[0x40];  // 10
};
static_assert(sizeof(NiFogProperty) == 0x50, "NiFogProperty size");
