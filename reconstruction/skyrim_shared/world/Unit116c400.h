// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original declarations written from the pinned image listing following reconstruction/unmapped/support/Unit650300.h. Stamped as a twin of matched 0x650270 (skyrim_shared/world/Unit650270): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// CloneReserver116c400, CloneReserverPtr116c400, ArrayAllocator116c400, ArrayHeader116c400, Unit116c400, Release, ptr, data, unk08, Deallocate, count: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct CloneReserver116c400
{
    void Release();  // 0x222700
};

struct CloneReserverPtr116c400
{
    CloneReserver116c400* ptr;  // 00

    // Releases the held reservation when one is present.
    ~CloneReserverPtr116c400()
    {
        if (ptr) {
            ptr->Release();
        }
    }
};

struct ArrayAllocator116c400
{
    CloneReserverPtr116c400* data;   // 00
    std::uint64_t           unk08;  // 08

    ~ArrayAllocator116c400();
    void Deallocate();
};

static_assert(sizeof(ArrayAllocator116c400) == 0x10, "ArrayAllocator116c400 size");

struct ArrayHeader116c400
{
    std::uint32_t count;  // 00

    ~ArrayHeader116c400();
};

struct Unit116c400 : ArrayAllocator116c400, ArrayHeader116c400
{
    ~Unit116c400();
};

static_assert(offsetof(Unit116c400, count) == 0x10, "Unit116c400::count offset");
