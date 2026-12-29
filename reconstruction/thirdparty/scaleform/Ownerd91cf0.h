// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// Ownerd91cf0, Functiond91cf0, WeakProxy, weak, object, unk00: GUESS(low)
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

class Ownerd91cf0
{
public:
    GRefCountNTSImpl* Functiond91cf0();  // compared: 0xd91cf0

    std::uint64_t unk00[0xD];  // 00
    WeakProxy*    weak;        // 68
};
static_assert(offsetof(Ownerd91cf0, weak) == 0x68, "Ownerd91cf0::weak offset");
