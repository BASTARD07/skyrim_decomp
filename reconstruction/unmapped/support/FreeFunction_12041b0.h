// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the pinned image listing only
// SPDX-License-Identifier: CC0-1.0
// Function12041b0, RefCounted12041b0, Holder12041b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RefCounted12041b0
{
    virtual void Destroy(std::uint32_t flags);  // 00
    long refCount;                              // 08
    std::uint32_t unk0C;                        // 0C
};
static_assert(offsetof(RefCounted12041b0, refCount) == 0x08, "RefCounted12041b0::refCount offset");

struct Holder12041b0
{
    std::uint8_t unk00[0x30];  // 00
    RefCounted12041b0* unk30;  // 30
};
static_assert(offsetof(Holder12041b0, unk30) == 0x30, "Holder12041b0::unk30 offset");

bool Function12041b0(Holder12041b0* holder, RefCounted12041b0** outPtr);  // compared: 0x12041b0
