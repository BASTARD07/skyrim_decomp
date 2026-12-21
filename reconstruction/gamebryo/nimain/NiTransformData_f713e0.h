// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below.
// SPDX-License-Identifier: CC0-1.0
// NiTransformData, NiTransformData::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject_f713e0, KeyDeleteTable_f713e0, g_keyDeleteTable_f713e0, CleanUpEulerKeys_f6e4c0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

using KeyDeleteFn_f713e0 = void (*)(void*);

struct KeyDeleteTable_f713e0
{
    KeyDeleteFn_f713e0 floatDelete[6];  // 00
    KeyDeleteFn_f713e0 posDelete[6];    // 30
    KeyDeleteFn_f713e0 rotDelete[6];    // 60
};
static_assert(offsetof(KeyDeleteTable_f713e0, posDelete) == 0x30, "posDelete offset");
static_assert(offsetof(KeyDeleteTable_f713e0, rotDelete) == 0x60, "rotDelete offset");

extern KeyDeleteTable_f713e0 g_keyDeleteTable_f713e0;  // 0x331e700

void CleanUpEulerKeys_f6e4c0(void* a_keys);  // 0xf6e4c0

class NiObject_f713e0
{
public:
    virtual ~NiObject_f713e0()
    {
        // Atomically decrement global live object counter on destruction.
        _InterlockedDecrement(reinterpret_cast<volatile long*>(&ms_objectCount));
    }

    static std::int32_t ms_objectCount;  // 0x331c620

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(NiObject_f713e0) == 0x10, "NiObject_f713e0 size");

class NiTransformData : public NiObject_f713e0
{
public:
    ~NiTransformData() override;  // compared: 0xf713e0

    std::uint8_t unk10[0x08];   // 10
    std::int32_t rotKeyType;    // 18
    std::int32_t posKeyType;    // 1C
    std::int32_t scaleKeyType;  // 20
    std::uint32_t unk24;        // 24
    void*        rotKeys;       // 28
    void*        posKeys;       // 30
    void*        scaleKeys;     // 38
};
static_assert(offsetof(NiTransformData, rotKeyType) == 0x18, "rotKeyType offset");
static_assert(offsetof(NiTransformData, posKeyType) == 0x1C, "posKeyType offset");
static_assert(offsetof(NiTransformData, scaleKeyType) == 0x20, "scaleKeyType offset");
static_assert(offsetof(NiTransformData, rotKeys) == 0x28, "rotKeys offset");
static_assert(offsetof(NiTransformData, posKeys) == 0x30, "posKeys offset");
static_assert(offsetof(NiTransformData, scaleKeys) == 0x38, "scaleKeys offset");
static_assert(sizeof(NiTransformData) == 0x40, "NiTransformData size");
