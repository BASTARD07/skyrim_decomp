// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function6d0620, ArrayElem32_6d0620, ArrayBlockHeap6d0620, ArrayBlockHeapVtbl6d0620, ArrayBase6d0620, ArrayOwner6d0620, ReleaseArrayStorage6d0620, g_arrayHeap6d0620, raw, slot00, slot01, slot02, slot03, freeBlock, vtbl, unk08, data, size, capacityAndFlags, a_self, a_ptr, a_numBytes, a_data, a_cap: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct ArrayElem32_6d0620
{
    std::uint8_t raw[0x20];  // 00
};
static_assert(sizeof(ArrayElem32_6d0620) == 0x20, "ArrayElem32_6d0620 size");

struct ArrayBlockHeap6d0620;

struct ArrayBlockHeapVtbl6d0620
{
    void* slot00;
    void* slot01;
    void* slot02;
    void* slot03;
    void (*freeBlock)(ArrayBlockHeap6d0620* a_self, void* a_ptr, std::int32_t a_numBytes);  // 20
};
static_assert(offsetof(ArrayBlockHeapVtbl6d0620, freeBlock) == 0x20, "ArrayBlockHeapVtbl6d0620::freeBlock offset");

struct ArrayBlockHeap6d0620
{
    ArrayBlockHeapVtbl6d0620* vtbl;  // 00
};

extern ArrayBlockHeap6d0620 g_arrayHeap6d0620;

// Releases an owned 32-byte-element buffer when the unmanaged flag bit (0x80000000) is clear.
// noexcept: the target's exception data has a terminate state covering this call.
inline void ReleaseArrayStorage6d0620(ArrayElem32_6d0620* a_data, std::int32_t a_cap) noexcept
{
    if (a_cap >= 0) {
        const std::int32_t bytes = (a_cap & 0x3FFFFFFF) * static_cast<std::int32_t>(sizeof(ArrayElem32_6d0620));
        g_arrayHeap6d0620.vtbl->freeBlock(&g_arrayHeap6d0620, a_data, bytes);
    }
}

class ArrayBase6d0620
{
public:
    virtual ~ArrayBase6d0620() {}  // 00

    std::uint8_t unk08[0x08];  // 08
};
static_assert(sizeof(ArrayBase6d0620) == 0x10, "ArrayBase6d0620 size");

class ArrayOwner6d0620 : public ArrayBase6d0620
{
public:
    ~ArrayOwner6d0620() override;  // compared: 0x6d0620

    ArrayElem32_6d0620* data;       // 10
    std::int32_t size;              // 18
    std::int32_t capacityAndFlags;  // 1C
};
static_assert(offsetof(ArrayOwner6d0620, data) == 0x10, "ArrayOwner6d0620::data offset");
static_assert(offsetof(ArrayOwner6d0620, size) == 0x18, "ArrayOwner6d0620::size offset");
static_assert(offsetof(ArrayOwner6d0620, capacityAndFlags) == 0x1C, "ArrayOwner6d0620::capacityAndFlags offset");
static_assert(sizeof(ArrayOwner6d0620) == 0x20, "ArrayOwner6d0620 size");
