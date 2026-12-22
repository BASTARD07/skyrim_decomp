// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MagicItem, MagicItem::dtor_deleting, BaseFormComponent: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicNameString, MagicBoundBase, MagicFullNameBase, MagicKeywordBase, MagicScrapAllocator, MagicArrayBase, MagicEffectArray, MagicPreloadData, MagicPreloadPtr, Free, Clear, DecRefCount, CleanupEffects, data, size, fullName, effects, preload, refCount, ptr, unk04, unk08, unk70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class MagicNameString
{
public:
    ~MagicNameString();

    const char* data;  // 00
};
static_assert(sizeof(MagicNameString) == 0x08, "MagicNameString size");

class MagicBoundBase
{
public:
    virtual ~MagicBoundBase();

    std::uint8_t unk08[0x28];  // 08
};
static_assert(sizeof(MagicBoundBase) == 0x30, "MagicBoundBase size");

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent() {}
};
static_assert(sizeof(BaseFormComponent) == 0x08, "BaseFormComponent size");

class MagicFullNameBase : public BaseFormComponent
{
public:
    ~MagicFullNameBase() override {}

    MagicNameString fullName;  // 08
};
static_assert(sizeof(MagicFullNameBase) == 0x10, "MagicFullNameBase size");

class MagicKeywordBase
{
public:
    virtual ~MagicKeywordBase();

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(MagicKeywordBase) == 0x18, "MagicKeywordBase size");

class MagicScrapAllocator
{
public:
    ~MagicScrapAllocator();

    void Free();

    void* data;   // 00
    void* unk08;  // 08
};
static_assert(sizeof(MagicScrapAllocator) == 0x10, "MagicScrapAllocator size");

class MagicArrayBase
{
public:
    ~MagicArrayBase();

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(MagicArrayBase) == 0x08, "MagicArrayBase size");

class MagicEffectArray : public MagicScrapAllocator, public MagicArrayBase
{
public:
    void Clear()
    {
        size = 0U;
    }

    ~MagicEffectArray()
    {
        if (data != nullptr) {
            Free();
            Clear();
        }
    }
};
static_assert(sizeof(MagicEffectArray) == 0x18, "MagicEffectArray size");

class MagicPreloadData
{
public:
    virtual ~MagicPreloadData();

    void DecRefCount()
    {
        // Atomically decrement preload reference count and delete when last reference drops.
        std::uint32_t count = static_cast<std::uint32_t>(_InterlockedExchangeAdd(&refCount, -1)) - 1U;
        if (count == 0U) {
            delete this;
        }
    }

    long refCount;  // 08
};

class MagicPreloadPtr
{
public:
    ~MagicPreloadPtr()
    {
        MagicPreloadData* p = ptr;
        if (p != nullptr) {
            p->DecRefCount();
        }
    }

    MagicPreloadData* ptr;  // 00
};
static_assert(sizeof(MagicPreloadPtr) == 0x08, "MagicPreloadPtr size");

class MagicItem : public MagicBoundBase, public MagicFullNameBase, public MagicKeywordBase
{
public:
    ~MagicItem() override;  // compared: 0x152660 (deleting destructor)

    void CleanupEffects();

    MagicEffectArray effects;   // 58
    std::uint8_t unk70[0x18];   // 70
    MagicPreloadPtr preload;    // 88
};
static_assert(offsetof(MagicItem, effects) == 0x58, "MagicItem::effects offset");
static_assert(offsetof(MagicItem, preload) == 0x88, "MagicItem::preload offset");
static_assert(sizeof(MagicItem) == 0x90, "MagicItem size");
