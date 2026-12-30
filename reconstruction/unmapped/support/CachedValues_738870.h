// Source exposure: mixed (CrashLogger PDB names and layout; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CachedValues, CachedValues::Revert, cachedRadius, cachedWidth, cachedLength, cachedForwardLength, cachedDPS, cachedEyeLevel, cachedWalkSpeed, cachedRunSpeed, cachedJogSpeed, cachedFastWalkSpeed, booleanValues, flags, actorValueCache, maxActorValueCache: CRASHLOGGER_PDB(59818@2026.10.24)
// CachedValueArray, data, capacity, unk0C, size, unk14, FreeStorage, Clear, Resize, g_actorValueCacheCount, g_maxActorValueCacheCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint32_t g_actorValueCacheCount;
extern std::uint32_t g_maxActorValueCacheCount;

struct CachedValueArray
{
    void FreeStorage();
    void Resize(std::uint32_t a_count);

    inline void Clear()
    {
        if (data != nullptr) {
            FreeStorage();
            size = 0;
        }
    }

    void* data;              // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(CachedValueArray) == 0x18, "CachedValueArray size");
static_assert(offsetof(CachedValueArray, size) == 0x10, "CachedValueArray::size offset");

class CachedValues
{
public:
    ~CachedValues();  // callee at 0x738750

    void Revert();  // compared: 0x738870

    float cachedRadius;                   // 00
    float cachedWidth;                    // 04
    float cachedLength;                   // 08
    float cachedForwardLength;            // 0C
    float cachedDPS;                      // 10
    float cachedEyeLevel;                 // 14
    float cachedWalkSpeed;                // 18
    float cachedRunSpeed;                 // 1C
    float cachedJogSpeed;                 // 20
    float cachedFastWalkSpeed;            // 24
    std::uint32_t booleanValues;          // 28
    std::uint32_t flags;                  // 2C
    CachedValueArray actorValueCache;     // 30
    CachedValueArray maxActorValueCache;  // 48
};
static_assert(sizeof(CachedValues) == 0x60, "CachedValues size");
static_assert(offsetof(CachedValues, cachedWalkSpeed) == 0x18, "CachedValues::cachedWalkSpeed offset");
static_assert(offsetof(CachedValues, booleanValues) == 0x28, "CachedValues::booleanValues offset");
static_assert(offsetof(CachedValues, actorValueCache) == 0x30, "CachedValues::actorValueCache offset");
static_assert(offsetof(CachedValues, maxActorValueCache) == 0x48, "CachedValues::maxActorValueCache offset");
