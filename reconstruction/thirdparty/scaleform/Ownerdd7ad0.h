// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// Ownerdd7ad0, Functiondd7ad0, WeakProxy, weak, object, unk00: GUESS(low)
// GMemoryHeap, g_globalHeap, Free, GRefCountNTSImpl, AddRef, Release: from GRefCountImplCore.h, labelled there
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once

#include <cstddef>
#include <cstdint>

#include "GRefCountImplCore.h"

// Stands between a weak pointer and its object, and outlives the object as long as a weak pointer holds it.
struct WeakProxy
{
    void Release()
    {
        if (--refCount == 0) {
            g_globalHeap->Free(this);
        }
    }

    std::int32_t      refCount;  // 00
    GRefCountNTSImpl* object;    // 08
};

class Ownerdd7ad0
{
public:
    GRefCountNTSImpl* Functiondd7ad0();  // compared: 0xdd7ad0

    std::uint64_t unk00[0xD];  // 00
    WeakProxy*    weak;        // 68
};
static_assert(offsetof(Ownerdd7ad0, weak) == 0x68, "Ownerdd7ad0::weak offset");
