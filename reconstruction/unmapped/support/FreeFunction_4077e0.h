// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// RefBase_4077e0, FormBase_4077e0, RefObj_4077e0, NiPtr_4077e0, Handle_4077e0: GUESS(low) STANDIN
// SmartPtr_4077e0, Entry_4077e0, List_4077e0: GUESS(low) STANDIN
// LookupHandle_17ebe0, List_4077e0::ContainsHandle: GUESS(low)
// RefBase_4077e0::DeleteThis, RefBase_4077e0::DecRefCount, RefBase_4077e0::kRefCountMask: GUESS(low)
// RefBase_4077e0::refCount, RefBase_4077e0::unk0C, FormBase_4077e0::unk08, FormBase_4077e0::formID: GUESS(low)
// FormBase_4077e0::unk18, NiPtr_4077e0::ptr, NiPtr_4077e0::get, Handle_4077e0::handle: GUESS(low)
// Entry_4077e0::formID, Entry_4077e0::unk04, List_4077e0::entries, List_4077e0::count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

class FormBase_4077e0
{
public:
    virtual ~FormBase_4077e0();  // 00

    std::uint8_t  unk08[0x0C];   // 08
    std::uint32_t formID;        // 14
    std::uint8_t  unk18[0x08];   // 18
};
static_assert(sizeof(FormBase_4077e0) == 0x20, "FormBase_4077e0 size");
static_assert(offsetof(FormBase_4077e0, formID) == 0x14, "FormBase_4077e0::formID offset");

class RefBase_4077e0
{
public:
    virtual ~RefBase_4077e0();  // 00
    virtual void DeleteThis();  // 01

    void DecRefCount()
    {
        // reference count is shared across threads
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(offsetof(RefBase_4077e0, refCount) == 0x08, "RefBase_4077e0::refCount offset");

class RefObj_4077e0 : public FormBase_4077e0, public RefBase_4077e0
{
};

struct Handle_4077e0
{
    std::uint32_t handle;  // 00
};

class NiPtr_4077e0
{
public:
    NiPtr_4077e0() : ptr(nullptr) {}
    ~NiPtr_4077e0()
    {
        if (ptr != nullptr) {
            ptr->DecRefCount();
        }
    }

    RefObj_4077e0* get() const { return ptr; }
    RefObj_4077e0* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

private:
    RefObj_4077e0* ptr;  // 00
};

bool LookupHandle_17ebe0(const Handle_4077e0* handle, NiPtr_4077e0* outPtr);  // external callee: 0x17ebe0

class SmartPtr_4077e0 : public NiPtr_4077e0
{
public:
    explicit SmartPtr_4077e0(const Handle_4077e0* handle)
    {
        LookupHandle_17ebe0(handle, this);
    }
};

struct Entry_4077e0
{
    std::uint32_t formID;  // 00
    std::uint32_t unk04;   // 04
};
static_assert(sizeof(Entry_4077e0) == 0x08, "Entry_4077e0 size");

struct List_4077e0
{
    Entry_4077e0* entries;  // 00
    std::int32_t  count;    // 08

    bool ContainsHandle(const Handle_4077e0* handle);  // compared: 0x4077e0
};

static_assert(offsetof(List_4077e0, entries) == 0x00, "List_4077e0::entries offset");
static_assert(offsetof(List_4077e0, count) == 0x08, "List_4077e0::count offset");
