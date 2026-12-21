// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// NiRefObject, NiObject, NiUVData, NiUVData::~NiUVData: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject::ms_totalObjects, NiRefObject::refCount, NiRefObject::unk0C, NiFloatKeyDeleteFn, g_floatKeyDeleteFns, NiFloatKeyGroup, NiFloatKeyGroup::keys, NiFloatKeyGroup::keyType, NiFloatKeyGroup::unk0C, NiUVData::unk10, NiUVData::uOffset, NiUVData::vOffset, NiUVData::uTiling, NiUVData::vTiling: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

using NiFloatKeyDeleteFn = void (*)(void*);

extern NiFloatKeyDeleteFn g_floatKeyDeleteFns[];

class NiRefObject
{
public:
    virtual ~NiRefObject()
    {
        // Decrement the global live NiRefObject counter atomically.
        _InterlockedDecrement(reinterpret_cast<volatile long*>(&ms_totalObjects));  // volatile: interlocked intrinsic requires volatile long pointer
    }

    static long ms_totalObjects;

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class NiObject : public NiRefObject
{
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

struct NiFloatKeyGroup
{
    void*         keys;     // 00
    std::int32_t  keyType;  // 08
    std::uint32_t unk0C;    // 0C
};
static_assert(sizeof(NiFloatKeyGroup) == 0x10, "NiFloatKeyGroup size");

class NiUVData : public NiObject
{
public:
    // Releases all four UV animation key arrays via their type-indexed delete callbacks.
    ~NiUVData() override;  // compared: 0xf89aa0

    std::uint8_t    unk10[0x08];  // 10
    NiFloatKeyGroup uOffset;      // 18
    NiFloatKeyGroup vOffset;      // 28
    NiFloatKeyGroup uTiling;      // 38
    NiFloatKeyGroup vTiling;      // 48
};
static_assert(offsetof(NiUVData, uOffset) == 0x18, "NiUVData::uOffset offset");
static_assert(offsetof(NiUVData, vOffset) == 0x28, "NiUVData::vOffset offset");
static_assert(offsetof(NiUVData, uTiling) == 0x38, "NiUVData::uTiling offset");
static_assert(offsetof(NiUVData, vTiling) == 0x48, "NiUVData::vTiling offset");
