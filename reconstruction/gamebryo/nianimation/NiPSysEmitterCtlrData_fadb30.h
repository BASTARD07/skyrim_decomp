// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// NiPSysEmitterCtlrData, NiPSysEmitterCtlrData::dtor_deleting, NiObject, NiRefObject, NiRefObject::ms_totalObjects: CRASHLOGGER_PDB(59818@2026.10.24)
// KeyDeleteFn, GetDeleteFunction, g_keyDeleteFunctions, unk08, birthRateKeyCount, unk14, birthRateKeys, birthRateKeyType, unk24, activeKeyCount, unk2C, activeKeys, activeKeyType, unk3C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

using KeyDeleteFn = void (*)(void*);

extern KeyDeleteFn g_keyDeleteFunctions[6][6];

inline KeyDeleteFn GetDeleteFunction(std::int32_t a_content, std::int32_t a_keyType)
{
    return g_keyDeleteFunctions[a_content][a_keyType];
}

class NiRefObject
{
public:
    virtual ~NiRefObject()
    {
        // Atomically decrement the global NiRefObject instance counter on destruction.
        _InterlockedDecrement(&ms_totalObjects);
    }

    static long ms_totalObjects;

    std::uint8_t unk08[0x08];  // 0x08
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class NiObject : public NiRefObject
{
public:
    ~NiObject() override {}
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

class NiPSysEmitterCtlrData : public NiObject
{
public:
    ~NiPSysEmitterCtlrData() override;  // compared: 0xfadb30

    std::uint32_t birthRateKeyCount;  // 0x10
    std::uint32_t unk14;              // 0x14
    void* birthRateKeys;              // 0x18
    std::int32_t birthRateKeyType;    // 0x20
    std::uint32_t unk24;              // 0x24
    std::uint32_t activeKeyCount;     // 0x28
    std::uint32_t unk2C;              // 0x2C
    void* activeKeys;                 // 0x30
    std::int32_t activeKeyType;       // 0x38
    std::uint32_t unk3C;              // 0x3C
};
static_assert(offsetof(NiPSysEmitterCtlrData, birthRateKeys) == 0x18, "birthRateKeys offset");
static_assert(offsetof(NiPSysEmitterCtlrData, birthRateKeyType) == 0x20, "birthRateKeyType offset");
static_assert(offsetof(NiPSysEmitterCtlrData, activeKeys) == 0x30, "activeKeys offset");
static_assert(offsetof(NiPSysEmitterCtlrData, activeKeyType) == 0x38, "activeKeyType offset");
static_assert(sizeof(NiPSysEmitterCtlrData) == 0x40, "NiPSysEmitterCtlrData size");
