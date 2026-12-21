// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function4d6320, RefObj4d6320, Holder4d6320, Destroy, freeSelf, refCount, unk00, target, self, out: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct RefObj4d6320 {
    virtual void Destroy(std::uint32_t freeSelf);
    long refCount;

    void IncRefCount()
    {
        // Atomically increment object reference count
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // Atomically decrement object reference count
        if (_InterlockedDecrement(&refCount) == 0) {
            Destroy(1);
        }
    }
};

static_assert(offsetof(RefObj4d6320, refCount) == 0x08, "refCount offset");

struct Holder4d6320 {
    std::uint8_t unk00[0x38];
    RefObj4d6320* target;
};

static_assert(offsetof(Holder4d6320, target) == 0x38, "target offset");

bool Function4d6320(const Holder4d6320* self, RefObj4d6320** out);  // compared: 0x4d6320
