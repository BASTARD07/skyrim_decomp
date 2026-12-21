// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1471110, Owner1471110, Handle1471110, gGlobalAllocFn1471110, gGlobalFreeFn1471110: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class Owner1471110
{
public:
    virtual void Unk_00();
    virtual void Release(void* a_ptr);
};

struct Handle1471110
{
    Owner1471110* owner;      // 0x00
    void* ptr;                // 0x08
    std::uint8_t unk10[0x10]; // 0x10
    bool hasOwner;            // 0x20
};
static_assert(offsetof(Handle1471110, owner) == 0x00, "owner offset");
static_assert(offsetof(Handle1471110, ptr) == 0x08, "ptr offset");
static_assert(offsetof(Handle1471110, hasOwner) == 0x20, "hasOwner offset");

using AllocFn1471110 = void* (*)(std::size_t);
using FreeFn1471110 = void (*)(void*);

extern AllocFn1471110 gGlobalAllocFn1471110;  // rva: 0x3356368
extern FreeFn1471110 gGlobalFreeFn1471110;    // rva: 0x3356370

void Function1471110(Handle1471110* a_handle);  // compared: 0x1471110
