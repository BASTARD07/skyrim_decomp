// Source exposure: mixed (this project's unit for 0xd55680; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Objecte00b00, Pointere00b00, Hashe00b00: GUESS(low) STANDIN
// a_memory, Release, refCount, object, Functiondfdb70, a_object, Tablee00b00: GUESS(low)
#pragma once

#include "unmapped/support/GHashSetBase_d559e0.h"

#include <cstdint>

class Objecte00b00
{
public:
    ~Objecte00b00();  // callee at 0xd403b0

    static void operator delete(void* a_memory) { GMemory::pGlobalHeap->Free(a_memory); }

    void Release()
    {
        if (--refCount == 0) {
            delete this;
        }
    }

    std::uint32_t refCount;  // 00
};

class Pointere00b00
{
public:
    ~Pointere00b00()
    {
        if (object) {
            object->Release();
        }
    }

    Objecte00b00* object;  // 00
};

struct Hashe00b00
{
    UPInt operator()(const Pointere00b00& a_key) const { return Functiondfdb70(a_key.object); }
    UPInt Functiondfdb70(const Objecte00b00* a_object) const;
};

using Tablee00b00 = GHashSetBase_d559e0<Pointere00b00, Hashe00b00, AutoHashAllocator_d559e0<0x144>, GHashsetCachedEntry_d559e0<Pointere00b00, Hashe00b00>>;

template <>
template <>
void Tablee00b00::Add<Pointere00b00>(void* a_memAddr, const Pointere00b00& a_key, UPInt a_hashValue);  // callee at 0xdfd240

template <>
Tablee00b00::~GHashSetBase_d559e0();  // callee at 0xd3f3c0
