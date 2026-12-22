// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original stand-in declarations for this unit; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, NiRefObject, NiPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::loadedData, NiRefObject::DeleteThis, NiRefObject::DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Function2f65b0, LoadedData2f65b0, SmallArray2f65b0, ArrayBase2f65b0, Member2f65b0, Function2dd640, Free, kContext2f65b0, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    void DecRefCount()
    {
        // interlocked reference count update, as the engine does
        long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    // 08
    volatile long refCount;
};

template <class T>
class NiPointer2f65b0
{
public:
    ~NiPointer2f65b0()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    void reset()
    {
        if (_ptr) {
            T* old = _ptr;
            _ptr = nullptr;
            old->DecRefCount();
        }
    }

    T* _ptr;
};

class ArrayBase2f65b0
{
public:
    ~ArrayBase2f65b0();  // 0xce0ca0

    std::uint32_t size;
};

class SmallArray2f65b0
{
public:
    ~SmallArray2f65b0()
    {
        if (data()) {
            Free();
            base.size = 0;
        }
    }

    void* data() { return capacity < 0 ? static_cast<void*>(&heap) : heap; }
    void  Free();  // 0xce2900

    // 00
    std::int32_t capacity;
    // 08
    void* heap;
    // 10
    ArrayBase2f65b0 base;
};

class Member2f65b0
{
public:
    ~Member2f65b0();  // 0x21eab0

    std::uint8_t unk00[0x38];
};

class LoadedData2f65b0
{
public:
    ~LoadedData2f65b0() { Function2dd640(); }

    void Function2dd640();

    // 00
    SmallArray2f65b0 array;
    // 18
    std::uint8_t unk18[0x18];
    // 30
    Member2f65b0 unk30;
    // 68
    NiPointer2f65b0<NiRefObject> ptr68;
    // 70
    NiPointer2f65b0<NiRefObject> ptr70;
};
static_assert(offsetof(LoadedData2f65b0, unk30) == 0x30, "unk30 offset");
static_assert(offsetof(LoadedData2f65b0, ptr68) == 0x68, "ptr68 offset");
static_assert(sizeof(LoadedData2f65b0) == 0x78, "LoadedData2f65b0 size");

// Allocation context used while the loaded data is released.
constexpr std::uint32_t kContext2f65b0 = 0x34;

class TESObjectREFR
{
public:
    void Function2f65b0();

    // 00
    std::uint8_t unk00[0x68];
    // 68
    LoadedData2f65b0* volatile loadedData;
};
static_assert(offsetof(TESObjectREFR, loadedData) == 0x68, "loadedData offset");
