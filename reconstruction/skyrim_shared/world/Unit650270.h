// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original declarations written from the pinned image listing following reconstruction/unmapped/support/Unit650300.h.
// Labels: v2
// CloneReserver650270, CloneReserverPtr650270, ArrayAllocator650270, ArrayHeader650270, Unit650270, Release, ptr, data, unk08, Deallocate, count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CloneReserver650270
{
    void Release();  // 0x222700
};

struct CloneReserverPtr650270
{
    CloneReserver650270* ptr;  // 00

    ~CloneReserverPtr650270()
    {
        if (ptr) {
            ptr->Release();
        }
    }
};

struct ArrayAllocator650270
{
    CloneReserverPtr650270* data;   // 00
    std::uint64_t           unk08;  // 08

    ~ArrayAllocator650270();
    void Deallocate();
};
static_assert(sizeof(ArrayAllocator650270) == 0x10, "ArrayAllocator650270 size");

struct ArrayHeader650270
{
    std::uint32_t count;  // 00

    ~ArrayHeader650270();
};

struct Unit650270 : ArrayAllocator650270, ArrayHeader650270
{
    ~Unit650270();
};
static_assert(offsetof(Unit650270, count) == 0x10, "Unit650270::count offset");
