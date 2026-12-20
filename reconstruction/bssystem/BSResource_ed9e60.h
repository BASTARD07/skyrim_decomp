// Source exposure: mixed (CrashLogger PDB declarations; pinned-image observations).
// Code origin: original reconstruction from CrashLogger PDB declarations and pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// BSResource, BSResource::CacheDrive, BSResource::CacheDrive::DoDelete: CRASHLOGGER_PDB(59818@2026.10.24)
// CacheEntry, pad08, pad00, entries, count, Func0, Func1, Func2, Func3, Func4, Func5, Func6, Func7: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class CacheEntry
{
public:
    virtual void Func0();
    virtual void Func1();
    virtual void Func2();
    virtual void Func3();
    virtual void Func4();
    virtual void Func5();
    virtual void Func6();
    virtual void Func7();
    virtual std::uint32_t DoDelete(const char* a_name);  // +0x40

    std::uint8_t pad08[0x18];  // 08
};
static_assert(sizeof(CacheEntry) == 0x20, "CacheEntry size");

class BSResource
{
public:
    class CacheDrive
    {
    public:
        std::uint8_t  pad00[0x20];  // 00
        CacheEntry*   entries;      // 20
        std::uint32_t count;        // 28

        std::uint32_t DoDelete(const char* a_name);  // compared: 0xed9e60
    };
    static_assert(offsetof(CacheDrive, entries) == 0x20, "entries offset");
    static_assert(offsetof(CacheDrive, count) == 0x28, "count offset");
};
