// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ProjectilePickCache, ProjectilePickCache::~ProjectilePickCache, NiRefObject, NiRefObject::ms_totalObjects: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject::refCount, NiRefObject::unk0C, LifoPool_7f6680, LifoPool_7f6680::unk00, LifoPool_7f6680::slabSize, LifoPool_7f6680::unk14, LifoPool_7f6680::cur, LifoPool_7f6680::unk20, LifoPool_7f6680::firstNonLifoEnd, LifoPool_7f6680::FreeBlock, ProjectilePickCache::data, ProjectilePickCache::capacity, ProjectilePickCache::unk1C, g_lifoTlsIndex_7f6680, a_block, a_size, a_tlsIndex: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(std::uint32_t a_tlsIndex);

extern std::uint32_t g_lifoTlsIndex_7f6680;  // 0x325a844

class LifoPool_7f6680
{
public:
    void FreeBlock(void* a_block, std::int32_t a_size);  // 0xaa3430

    std::uint8_t  unk00[0x10];      // 00
    std::int32_t  slabSize;         // 10
    std::uint32_t unk14;            // 14
    char*         cur;              // 18
    std::uint64_t unk20;            // 20
    char*         firstNonLifoEnd;  // 28
};
static_assert(offsetof(LifoPool_7f6680, slabSize) == 0x10, "LifoPool_7f6680::slabSize offset");
static_assert(offsetof(LifoPool_7f6680, cur) == 0x18, "LifoPool_7f6680::cur offset");
static_assert(offsetof(LifoPool_7f6680, firstNonLifoEnd) == 0x28, "LifoPool_7f6680::firstNonLifoEnd offset");

class NiRefObject
{
public:
    virtual ~NiRefObject()
    {
        // Decrement the shared global live-object counter atomically.
        _InterlockedDecrement(&ms_totalObjects);
    }

    static long ms_totalObjects;  // 0x331c620

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class ProjectilePickCache : public NiRefObject
{
public:
    ~ProjectilePickCache() override;  // 0x7f6680

    char*         data;      // 10
    std::int32_t  capacity;  // 18
    std::uint32_t unk1C;     // 1C
};
static_assert(offsetof(ProjectilePickCache, data) == 0x10, "ProjectilePickCache::data offset");
static_assert(offsetof(ProjectilePickCache, capacity) == 0x18, "ProjectilePickCache::capacity offset");
