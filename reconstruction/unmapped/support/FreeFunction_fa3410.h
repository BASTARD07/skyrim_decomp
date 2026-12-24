// Source exposure: mixed (community headers; CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// NiPSysData: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// RefObj_fa3410, RefPtr_fa3410, Item_fa3410, Array_fa3410, Sub_fa3410: GUESS(low) STANDIN
// NiFree_eaca30: GUESS(low)
// RefObj_fa3410::DeleteThis, RefObj_fa3410::refCount, RefPtr_fa3410::ptr: GUESS(low)
// Array_fa3410::RemoveEnd, Array_fa3410::base, Array_fa3410::maxSize, Array_fa3410::size, Array_fa3410::count, Array_fa3410::growBy: GUESS(low)
// NiPSysData::unk08, Sub_fa3410::refA8, Sub_fa3410::unkB0, Sub_fa3410::items: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

void NiFree_eaca30(void* ptr);  // external callee: 0xeaca30

class RefObj_fa3410
{
public:
    virtual ~RefObj_fa3410();
    virtual void DeleteThis();  // 08

    long refCount;  // 08
};
static_assert(offsetof(RefObj_fa3410, refCount) == 0x08, "RefObj_fa3410::refCount offset");

class RefPtr_fa3410
{
public:
    ~RefPtr_fa3410()
    {
        if (RefObj_fa3410* const p = ptr) {
            // reference count is shared across threads
            const long remaining = _InterlockedDecrement(&p->refCount);
            if (remaining == 0) {
                p->DeleteThis();
            }
        }
    }

    RefObj_fa3410* ptr;  // 00
};
static_assert(sizeof(RefPtr_fa3410) == 0x08, "RefPtr_fa3410 size");

class Item_fa3410
{
public:
    virtual ~Item_fa3410();  // 00
};

class Array_fa3410
{
public:
    virtual ~Array_fa3410()
    {
        NiFree_eaca30(base);
    }

    Item_fa3410* RemoveEnd()
    {
        if (size == 0) {
            return nullptr;
        }
        --size;
        Item_fa3410* const item = base[size];
        base[size] = nullptr;
        if (item != nullptr) {
            --count;
        }
        return item;
    }

    Item_fa3410** base;     // 08
    std::uint16_t maxSize;  // 10
    std::uint16_t size;     // 12
    std::uint16_t count;    // 14
    std::uint16_t growBy;   // 16
};
static_assert(offsetof(Array_fa3410, base) == 0x08, "Array_fa3410::base offset");
static_assert(offsetof(Array_fa3410, size) == 0x12, "Array_fa3410::size offset");
static_assert(offsetof(Array_fa3410, count) == 0x14, "Array_fa3410::count offset");
static_assert(sizeof(Array_fa3410) == 0x18, "Array_fa3410 size");

class NiPSysData
{
public:
    virtual ~NiPSysData();  // external callee: 0xfab280

    std::uint8_t unk08[0xA0];  // 08
};
static_assert(sizeof(NiPSysData) == 0xA8, "NiPSysData size");

class Sub_fa3410 : public NiPSysData
{
public:
    ~Sub_fa3410() override;  // compared: 0xfa3410

    RefPtr_fa3410 refA8;      // A8
    std::uint8_t  unkB0[8];   // B0
    Array_fa3410  items;      // B8
};
static_assert(offsetof(Sub_fa3410, refA8) == 0xA8, "Sub_fa3410::refA8 offset");
static_assert(offsetof(Sub_fa3410, items) == 0xB8, "Sub_fa3410::items offset");
