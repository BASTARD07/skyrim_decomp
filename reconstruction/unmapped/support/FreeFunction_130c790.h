// Source exposure: mixed (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function130c790, Ctrl130c790, Shared130c790, Base130c790, Derived130c790, g_nextId_130c790: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern long long g_nextId_130c790;

struct Ctrl130c790
{
    std::uint8_t unk00[0x08];  // 00
    long refCount;             // 08
};
static_assert(offsetof(Ctrl130c790, refCount) == 0x08, "Ctrl130c790::refCount offset");

struct Shared130c790
{
    Shared130c790() : ptr(nullptr), ctrl(nullptr) {}

    Shared130c790(const Shared130c790& a_other) : ptr(nullptr), ctrl(nullptr)
    {
        if (a_other.ctrl) {
            // intrinsic: atomic increment of shared control reference count
            _InterlockedIncrement(&a_other.ctrl->refCount);
        }
        ptr = a_other.ptr;
        ctrl = a_other.ctrl;
    }

    void* ptr;          // 00
    Ctrl130c790* ctrl;  // 08
};
static_assert(sizeof(Shared130c790) == 0x10, "Shared130c790 size");

class Base130c790
{
public:
    Base130c790()
    {
        // intrinsic: atomic counter advance on base construction
        _InterlockedExchangeAdd64(&g_nextId_130c790, 1);
    }

    virtual ~Base130c790();  // 00
};

class Derived130c790 : public Base130c790
{
public:
    explicit Derived130c790(const Derived130c790& a_other);  // compared: 0x130c790

    Shared130c790 first;   // 08
    Shared130c790 second;  // 18
};
static_assert(offsetof(Derived130c790, first) == 0x08, "Derived130c790::first offset");
static_assert(offsetof(Derived130c790, second) == 0x18, "Derived130c790::second offset");

Derived130c790* Function130c790(Derived130c790* a_self, const Derived130c790& a_other);
