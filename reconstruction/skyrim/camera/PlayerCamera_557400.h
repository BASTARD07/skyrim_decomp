// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// PlayerCamera, PlayerCamera::Unk120_dtor, NiRefObject, NiRefObject::DeleteThis, NiPointer: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCamera::Unk120, PlayerCamera::Unk120::~Unk120, g_memoryContextTls768, MemoryContextGuard, MemoryContextGuard::savedContext, NiRefObject::refCount, NiRefObject::DecRefCount, NiPointer::object, ptr00, ptr08, a_context, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern __declspec(thread) std::uint32_t g_memoryContextTls768;

// Saves the thread-local memory context slot on entry and restores it when leaving scope.
class MemoryContextGuard
{
public:
    explicit MemoryContextGuard(std::uint32_t a_context) : savedContext(g_memoryContextTls768)
    {
        g_memoryContextTls768 = a_context;
    }

    ~MemoryContextGuard()
    {
        g_memoryContextTls768 = savedContext;
    }

private:
    std::uint32_t savedContext;  // 00
};

// Minimal reference-counted object base with virtual deletion on the final release.
class NiRefObject
{
public:
    virtual ~NiRefObject();    // 00
    virtual void DeleteThis(); // 01

    void DecRefCount()
    {
        // Decrement the intrusive reference count atomically before checking for final release.
        const long remaining = _InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount));  // volatile: interlocked intrinsic requires volatile long pointer
        if (remaining == 0)
        {
            DeleteThis();
        }
    }

    long refCount;  // 08
};
static_assert(offsetof(NiRefObject, refCount) == 0x08, "NiRefObject::refCount offset");

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        if (object != nullptr)
        {
            object->DecRefCount();
        }
    }

    NiPointer& operator=(T* a_other)
    {
        if (object != a_other)
        {
            T* prev = object;
            object = a_other;
            if (prev != nullptr)
            {
                prev->DecRefCount();
            }
        }
        return *this;
    }

    T* object;  // 00
};

class PlayerCamera
{
public:
    // Holds a pair of reference-counted objects released under memory context 0x34 on destruction.
    struct Unk120
    {
        ~Unk120();  // compared: 0x557400

        NiPointer<NiRefObject> ptr00;  // 00
        NiPointer<NiRefObject> ptr08;  // 08
    };
};
static_assert(offsetof(PlayerCamera::Unk120, ptr00) == 0x00, "PlayerCamera::Unk120::ptr00 offset");
static_assert(offsetof(PlayerCamera::Unk120, ptr08) == 0x08, "PlayerCamera::Unk120::ptr08 offset");
static_assert(sizeof(PlayerCamera::Unk120) == 0x10, "PlayerCamera::Unk120 size");
