// Source exposure: mixed (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function202480, MemoryVtbl_202480, MemoryBase_202480, Elem_202480, BaseObj_202480, DerivedObj_202480, g_memory20bce00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemoryBase_202480;

struct MemoryVtbl_202480
{
    void* slot00;
    void* slot01;
    void* slot02;
    void* slot03;
    void (*freeBuffer)(MemoryBase_202480* a_self, void* a_ptr, std::int32_t a_bytes);  // 20
};
static_assert(offsetof(MemoryVtbl_202480, freeBuffer) == 0x20, "MemoryVtbl_202480::freeBuffer offset");

struct MemoryBase_202480
{
    MemoryVtbl_202480* vtbl;  // 00
};

extern MemoryBase_202480 g_memory20bce00;

struct Elem_202480
{
    std::uint8_t unk00[0x60];  // 00
};
static_assert(sizeof(Elem_202480) == 0x60, "Elem_202480 size");

class BaseObj_202480
{
public:
    virtual ~BaseObj_202480() {}  // 00

    std::uint8_t unk08[0x08];  // 08
};
static_assert(sizeof(BaseObj_202480) == 0x10, "BaseObj_202480 size");

class DerivedObj_202480 : public BaseObj_202480
{
public:
    virtual ~DerivedObj_202480();  // compared: 0x202480

    Elem_202480* data;             // 10
    std::uint32_t count;           // 18
    std::uint32_t capacityFlags;   // 1C
};
static_assert(offsetof(DerivedObj_202480, data) == 0x10, "DerivedObj_202480::data offset");
static_assert(offsetof(DerivedObj_202480, count) == 0x18, "DerivedObj_202480::count offset");
static_assert(offsetof(DerivedObj_202480, capacityFlags) == 0x1C, "DerivedObj_202480::capacityFlags offset");

void Function202480(DerivedObj_202480* a_self);
