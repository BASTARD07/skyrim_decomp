// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf50400, RefObjVtableF50400, RefObjF50400, RefPtrF50400, CreateF50460: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RefObjVtableF50400
{
    std::uint8_t unk00[0x08];       // 0x00
    void (*release08)(void* a_self); // 0x08
};
static_assert(offsetof(RefObjVtableF50400, release08) == 0x08, "release08 offset");

struct RefObjF50400
{
    const RefObjVtableF50400* vtable00;  // 0x00
    // volatile: parameter type required by _InterlockedExchangeAdd.
    volatile long refCount08;            // 0x08
};
static_assert(offsetof(RefObjF50400, refCount08) == 0x08, "refCount08 offset");

struct RefPtrF50400
{
    RefObjF50400* ptr;

    // Releases the owned refcounted object when its refcount drops from 1 to 0.
    ~RefPtrF50400();
};

void CreateF50460(void* a_self, void* a_arg, RefPtrF50400* a_out);  // 0xf50460

void Functionf50400(void* a_self, void* a_arg, void* a_unused3);  // compared: 0xf50400
