// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function40b390, ArrayElem64_40b390, ArrayBlockHeap40b390, ArrayBlockHeapVtbl40b390, ArrayBase40b390, ArrayOwner40b390, ReleaseArrayStorage40b390, g_arrayHeap40b390, raw, slot00, slot01, slot02, slot03, freeBlock, vtbl, unk08, data, size, capacityAndFlags, a_self, a_ptr, a_numBytes, a_data, a_cap: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct ArrayElem64_40b390
{
    std::uint8_t raw[0x40];  // 00
};
static_assert(sizeof(ArrayElem64_40b390) == 0x40, "ArrayElem64_40b390 size");

struct ArrayBlockHeap40b390;

struct ArrayBlockHeapVtbl40b390
{
    void* slot00;
    void* slot01;
    void* slot02;
    void* slot03;
    void (*freeBlock)(ArrayBlockHeap40b390* a_self, void* a_ptr, std::int32_t a_numBytes);  // 20
};
static_assert(offsetof(ArrayBlockHeapVtbl40b390, freeBlock) == 0x20, "ArrayBlockHeapVtbl40b390::freeBlock offset");

struct ArrayBlockHeap40b390
{
    ArrayBlockHeapVtbl40b390* vtbl;  // 00
};

extern ArrayBlockHeap40b390 g_arrayHeap40b390;

// Releases an owned 64-byte-element buffer when the unmanaged flag bit (0x80000000) is clear.
// noexcept: the target's exception data has a terminate state covering this call.
inline void ReleaseArrayStorage40b390(ArrayElem64_40b390* a_data, std::int32_t a_cap) noexcept
{
    if (a_cap >= 0) {
        const std::int32_t bytes = (a_cap & 0x3FFFFFFF) * static_cast<std::int32_t>(sizeof(ArrayElem64_40b390));
        g_arrayHeap40b390.vtbl->freeBlock(&g_arrayHeap40b390, a_data, bytes);
    }
}

class ArrayBase40b390
{
public:
    virtual ~ArrayBase40b390() {}  // 00

    std::uint8_t unk08[0x08];  // 08
};
static_assert(sizeof(ArrayBase40b390) == 0x10, "ArrayBase40b390 size");

class ArrayOwner40b390 : public ArrayBase40b390
{
public:
    ~ArrayOwner40b390() override;  // compared: 0x40b390

    ArrayElem64_40b390* data;       // 10
    std::int32_t size;              // 18
    std::int32_t capacityAndFlags;  // 1C
};
static_assert(offsetof(ArrayOwner40b390, data) == 0x10, "ArrayOwner40b390::data offset");
static_assert(offsetof(ArrayOwner40b390, size) == 0x18, "ArrayOwner40b390::size offset");
static_assert(offsetof(ArrayOwner40b390, capacityAndFlags) == 0x1C, "ArrayOwner40b390::capacityAndFlags offset");
static_assert(sizeof(ArrayOwner40b390) == 0x20, "ArrayOwner40b390 size");
