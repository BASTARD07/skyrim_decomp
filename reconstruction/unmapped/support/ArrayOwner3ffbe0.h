// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function3ffbe0, ArrayBlockHeap3ffbe0, ArrayBase3ffbe0, ArrayOwner3ffbe0, ArrayElem64, ReleaseArrayStorage3ffbe0, g_arrayHeap3ffbe0, data, size, capacityAndFlags, unk08, a_ptr, a_numBytes, a_data, a_cap: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct ArrayElem64
{
    std::uint8_t raw[0x40];  // 00
};
static_assert(sizeof(ArrayElem64) == 0x40, "ArrayElem64 size");

struct ArrayBlockHeap3ffbe0;

struct ArrayBlockHeapVtbl3ffbe0
{
    void* slot00;
    void* slot01;
    void* slot02;
    void* slot03;
    void (*freeBlock)(ArrayBlockHeap3ffbe0* a_self, void* a_ptr, std::int32_t a_numBytes);  // 20
};
static_assert(offsetof(ArrayBlockHeapVtbl3ffbe0, freeBlock) == 0x20, "ArrayBlockHeapVtbl3ffbe0::freeBlock offset");

struct ArrayBlockHeap3ffbe0
{
    ArrayBlockHeapVtbl3ffbe0* vtbl;  // 00
};

extern ArrayBlockHeap3ffbe0 g_arrayHeap3ffbe0;

// Releases an owned 64-byte-element buffer when the unmanaged flag bit (0x80000000) is clear.
// noexcept: target EH data has max_state covering this call without an extra terminate state.
inline void ReleaseArrayStorage3ffbe0(ArrayElem64* a_data, std::int32_t a_cap) noexcept
{
    if (a_cap >= 0) {
        const std::int32_t bytes = (a_cap & 0x3FFFFFFF) * static_cast<std::int32_t>(sizeof(ArrayElem64));
        g_arrayHeap3ffbe0.vtbl->freeBlock(&g_arrayHeap3ffbe0, a_data, bytes);
    }
}

class ArrayBase3ffbe0
{
public:
    virtual ~ArrayBase3ffbe0() {}  // 00

    std::uint8_t unk08[0x08];  // 08
};
static_assert(sizeof(ArrayBase3ffbe0) == 0x10, "ArrayBase3ffbe0 size");

class ArrayOwner3ffbe0 : public ArrayBase3ffbe0
{
public:
    ~ArrayOwner3ffbe0() override;  // compared: 0x3ffbe0

    ArrayElem64* data;              // 10
    std::int32_t size;              // 18
    std::int32_t capacityAndFlags;  // 1C
};
static_assert(offsetof(ArrayOwner3ffbe0, data) == 0x10, "ArrayOwner3ffbe0::data offset");
static_assert(offsetof(ArrayOwner3ffbe0, size) == 0x18, "ArrayOwner3ffbe0::size offset");
static_assert(offsetof(ArrayOwner3ffbe0, capacityAndFlags) == 0x1C, "ArrayOwner3ffbe0::capacityAndFlags offset");
static_assert(sizeof(ArrayOwner3ffbe0) == 0x20, "ArrayOwner3ffbe0 size");
