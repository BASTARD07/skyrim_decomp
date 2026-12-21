// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionf97980, RefObjectf97980, SmartPtrf97980, PairHolderf97980, DeleteThis, IncRef, DecRef, refCount, ptr, unk00, first, second: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class RefObjectf97980
{
public:
    virtual ~RefObjectf97980();
    virtual void DeleteThis();  // 0x08

    void IncRef()
    {
        // Atomically increment reference count on newly assigned object.
        _InterlockedIncrement(&refCount);
    }

    void DecRef()
    {
        // Atomically decrement reference count on replaced object before deletion.
        const std::uint32_t count = static_cast<std::uint32_t>(_InterlockedDecrement(&refCount));
        if (count == 0) {
            DeleteThis();
        }
    }

    long refCount;  // 0x08
};
static_assert(offsetof(RefObjectf97980, refCount) == 0x08, "refCount offset");

struct SmartPtrf97980
{
    SmartPtrf97980& operator=(RefObjectf97980* a_next)
    {
        if (ptr != a_next) {
            RefObjectf97980* old = ptr;
            if (a_next != nullptr) {
                a_next->IncRef();
            }
            ptr = a_next;
            if (old != nullptr) {
                old->DecRef();
            }
        }
        return *this;
    }

    RefObjectf97980* ptr;  // 0x00
};
static_assert(sizeof(SmartPtrf97980) == 0x08, "SmartPtrf97980 size");

struct PairHolderf97980
{
    std::uint8_t unk00[0x20];  // 0x00
    SmartPtrf97980 first;      // 0x20
    SmartPtrf97980 second;     // 0x28
};
static_assert(offsetof(PairHolderf97980, first) == 0x20, "first offset");
static_assert(offsetof(PairHolderf97980, second) == 0x28, "second offset");

void Functionf97980(PairHolderf97980* a_holder, RefObjectf97980* a_first, RefObjectf97980* a_second);  // compared: 0xf97980
