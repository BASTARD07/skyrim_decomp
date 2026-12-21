// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function4086e0, ArrayElem32_4086e0, ArrayBlockHeap4086e0, ArrayBlockHeapVtbl4086e0, ArrayBase4086e0, ArrayOwner4086e0, ReleaseArrayStorage4086e0, g_arrayHeap4086e0, raw, slot00, slot01, slot02, slot03, freeBlock, vtbl, unk08, data, size, capacityAndFlags, a_self, a_ptr, a_numBytes, a_data, a_cap: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct ArrayElem32_4086e0
{
    std::uint8_t raw[0x20];  // 00
};
static_assert(sizeof(ArrayElem32_4086e0) == 0x20, "ArrayElem32_4086e0 size");

struct ArrayBlockHeap4086e0;

struct ArrayBlockHeapVtbl4086e0
{
    void* slot00;
    void* slot01;
    void* slot02;
    void* slot03;
    void (*freeBlock)(ArrayBlockHeap4086e0* a_self, void* a_ptr, std::int32_t a_numBytes);  // 20
};
static_assert(offsetof(ArrayBlockHeapVtbl4086e0, freeBlock) == 0x20, "ArrayBlockHeapVtbl4086e0::freeBlock offset");

struct ArrayBlockHeap4086e0
{
    ArrayBlockHeapVtbl4086e0* vtbl;  // 00
};

extern ArrayBlockHeap4086e0 g_arrayHeap4086e0;

// Releases an owned 32-byte-element buffer when the unmanaged flag bit (0x80000000) is clear.
// noexcept: the target's exception data has a terminate state covering this call.
inline void ReleaseArrayStorage4086e0(ArrayElem32_4086e0* a_data, std::int32_t a_cap) noexcept
{
    if (a_cap >= 0) {
        const std::int32_t bytes = (a_cap & 0x3FFFFFFF) * static_cast<std::int32_t>(sizeof(ArrayElem32_4086e0));
        g_arrayHeap4086e0.vtbl->freeBlock(&g_arrayHeap4086e0, a_data, bytes);
    }
}

class ArrayBase4086e0
{
public:
    virtual ~ArrayBase4086e0() {}  // 00

    std::uint8_t unk08[0x08];  // 08
};
static_assert(sizeof(ArrayBase4086e0) == 0x10, "ArrayBase4086e0 size");

class ArrayOwner4086e0 : public ArrayBase4086e0
{
public:
    ~ArrayOwner4086e0() override;  // compared: 0x4086e0

    ArrayElem32_4086e0* data;       // 10
    std::int32_t size;              // 18
    std::int32_t capacityAndFlags;  // 1C
};
static_assert(offsetof(ArrayOwner4086e0, data) == 0x10, "ArrayOwner4086e0::data offset");
static_assert(offsetof(ArrayOwner4086e0, size) == 0x18, "ArrayOwner4086e0::size offset");
static_assert(offsetof(ArrayOwner4086e0, capacityAndFlags) == 0x1C, "ArrayOwner4086e0::capacityAndFlags offset");
static_assert(sizeof(ArrayOwner4086e0) == 0x20, "ArrayOwner4086e0 size");
