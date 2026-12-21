// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function8e45b0, RefObj_8e45b0, SmartPtr_8e45b0, Loader_8e45b0, Dst_8e45b0, BGSLoadGameBuffer::LoadDataEndian: GUESS(low) STANDIN
// BGSLoadGameBuffer: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BGSLoadGameBuffer
{
public:
    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize);  // 0x637e70
};

class RefObj_8e45b0
{
public:
    virtual ~RefObj_8e45b0();  // 00

    std::int32_t refCount;  // 08
};
static_assert(offsetof(RefObj_8e45b0, refCount) == 0x08, "refCount offset");

class SmartPtr_8e45b0
{
public:
    SmartPtr_8e45b0() noexcept : ptr(nullptr) {}

    ~SmartPtr_8e45b0()
    {
        RefObj_8e45b0* obj = ptr;
        if (obj != nullptr) {
            // Atomically decrement shared reference count before deletion.
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&obj->refCount)) == 0) {
                delete obj;
            }
        }
    }

    RefObj_8e45b0* ptr;  // 00
};
static_assert(offsetof(SmartPtr_8e45b0, ptr) == 0x00, "ptr offset");

class Loader_8e45b0
{
public:
    Loader_8e45b0(BGSLoadGameBuffer* a_buf);  // 0x7abae0
    virtual ~Loader_8e45b0();                 // 0x7abb00

    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void VFunc0A();
    virtual void VFunc0B();
    virtual void VFunc0C();
    virtual void VFunc0D(SmartPtr_8e45b0* a_out);  // 68

    void LoadObject(SmartPtr_8e45b0* a_out) { VFunc0D(a_out); }

    BGSLoadGameBuffer* buffer;  // 08
};
static_assert(offsetof(Loader_8e45b0, buffer) == 0x08, "buffer offset");
static_assert(sizeof(Loader_8e45b0) == 0x10, "Loader_8e45b0 size");

struct Dst_8e45b0
{
    RefObj_8e45b0* object;  // 00
    std::uint8_t flag08;    // 08
    std::uint8_t flag09;    // 09
    std::uint8_t flag0A;    // 0A
    std::uint8_t flag0B;    // 0B
};
static_assert(offsetof(Dst_8e45b0, object) == 0x00, "object offset");
static_assert(offsetof(Dst_8e45b0, flag08) == 0x08, "flag08 offset");
static_assert(offsetof(Dst_8e45b0, flag09) == 0x09, "flag09 offset");
static_assert(offsetof(Dst_8e45b0, flag0A) == 0x0A, "flag0A offset");
static_assert(offsetof(Dst_8e45b0, flag0B) == 0x0B, "flag0B offset");

void Function8e45b0(Dst_8e45b0* a_dst, BGSLoadGameBuffer* a_buf);  // compared: 0x8e45b0
