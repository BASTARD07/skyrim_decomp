// Source exposure: mixed (pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GFxTextKeyMap, GFxTextKeyMap::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// GRefCountImplCore, refCount, unk0C, unk10, unk14, data, size, capacity: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GRefCountImplCore
{
public:
    GRefCountImplCore() : refCount(1) {}
    virtual ~GRefCountImplCore();  // 00

    // volatile: Scaleform GRefCountImplCore reference count uses volatile storage (matches GRefCountNTSImpl.h)
    volatile std::uint32_t refCount;  // 08
    std::uint32_t unk0C;              // 0C
};
static_assert(sizeof(GRefCountImplCore) == 0x10, "GRefCountImplCore size");

struct GArrayHeader
{
    GArrayHeader() : data(nullptr), size(0), capacity(0) {}

    void* data;              // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};
static_assert(sizeof(GArrayHeader) == 0x18, "GArrayHeader size");

class GFxTextKeyMap : public GRefCountImplCore
{
public:
    GFxTextKeyMap();  // compared: 0xd8dd10

    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    GArrayHeader keys;    // 18
};
static_assert(offsetof(GFxTextKeyMap, unk10) == 0x10, "GFxTextKeyMap::unk10 offset");
static_assert(offsetof(GFxTextKeyMap, keys) == 0x18, "GFxTextKeyMap::keys offset");
static_assert(sizeof(GFxTextKeyMap) == 0x30, "GFxTextKeyMap size");
