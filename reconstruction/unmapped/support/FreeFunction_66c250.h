// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiAVObject, NiAVObject::UpdateObjectUpwards: CRASHLOGGER_PDB(59818@2026.10.24)
// NOTE: CrashLogger labels 0x66c250 as Actor::CalculateCurrentVendorFaction, but the function
// takes no this pointer; it invokes UpdateObjectUpwards on each non-null NiAVObject in a global
// pointer array and then releases and clears the array.
// FlushPendingNiObjectUpdates, NiUpdateData, PendingNiPointer, PendingNiArrayStorage, PendingNiArrayBase, PendingNiObjectArray, g_pendingNiObjects, DeleteThis, DecRefCount, Clear, fields, parameters: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct NiUpdateData
{
    float time;           // 00
    std::uint32_t flags;  // 04
};
static_assert(sizeof(NiUpdateData) == 0x08, "NiUpdateData size");

class NiAVObject
{
public:
    virtual ~NiAVObject();      // 00
    virtual void DeleteThis();  // 01

    void DecRefCount()
    {
        // Atomic reference count decrement.
        const std::uint32_t count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount));
        if (count == 0) {
            DeleteThis();
        }
    }

    void UpdateObjectUpwards(NiUpdateData& a_data);  // callee at 0xee0930

    // volatile: intrusive reference count updated by interlocked operations across threads.
    volatile std::uint32_t refCount;  // 08
};
static_assert(offsetof(NiAVObject, refCount) == 0x08, "NiAVObject::refCount offset");

struct PendingNiPointer
{
    // noexcept: the target's exception data has a terminate state covering DeleteThis.
    ~PendingNiPointer() noexcept
    {
        if (ptr != nullptr) {
            ptr->DecRefCount();
        }
    }

    NiAVObject* ptr;  // 00
};
static_assert(sizeof(PendingNiPointer) == 0x08, "PendingNiPointer size");

struct PendingNiArrayStorage
{
    PendingNiPointer* data;  // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(PendingNiArrayStorage) == 0x10, "PendingNiArrayStorage size");

struct PendingNiArrayBase
{
    std::uint32_t count;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(PendingNiArrayBase) == 0x08, "PendingNiArrayBase size");

struct PendingNiObjectArray : public PendingNiArrayStorage, public PendingNiArrayBase
{
    void Clear()
    {
        if (data != nullptr) {
            const std::uint32_t n = count;
            PendingNiPointer* ptr = data;
            for (std::uint32_t i = 0; i < n; ++i) {
                ptr[i].~PendingNiPointer();
            }
            count = 0;
        }
    }
};
static_assert(offsetof(PendingNiObjectArray, data) == 0x00, "data offset");
static_assert(offsetof(PendingNiObjectArray, count) == 0x10, "count offset");
static_assert(sizeof(PendingNiObjectArray) == 0x18, "PendingNiObjectArray size");

extern PendingNiObjectArray g_pendingNiObjects;

void FlushPendingNiObjectUpdates();  // compared: 0x66c250
