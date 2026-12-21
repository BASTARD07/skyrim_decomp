// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// NiBoolData, NiBoolData::~NiBoolData, NiBoolKey, NiObject, NiRefObject, NiBoolData::numKeys, NiBoolData::keys, NiBoolData::type, NiBoolData::keySize: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBoolKey::time, NiBoolKey::value, NiRefObject::ms_totalObjects, NiRefObject::refCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiBoolKey
{
public:
    ~NiBoolKey();

    float time;  // 00
    bool value;  // 04
};
static_assert(sizeof(NiBoolKey) == 0x08, "NiBoolKey size");

class NiRefObject
{
public:
    virtual ~NiRefObject()
    {
        // Decrement the global live-object counter atomically on destruction.
        _InterlockedDecrement(&ms_totalObjects);
    }

    static long ms_totalObjects;

    std::uint32_t refCount;  // 08
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class NiObject : public NiRefObject
{
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

class NiBoolData : public NiObject
{
public:
    ~NiBoolData() override;

    std::uint32_t numKeys;  // 10
    NiBoolKey* keys;        // 18
    std::uint32_t type;     // 20
    std::uint8_t keySize;   // 24
};
static_assert(offsetof(NiBoolData, keys) == 0x18, "NiBoolData::keys offset");
static_assert(sizeof(NiBoolData) == 0x28, "NiBoolData size");
