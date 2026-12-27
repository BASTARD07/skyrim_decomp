// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through GMemoryHeap_3275ae0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GString, DataDesc, GASObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// CountChange, LocalFrame, FrameIndex, LocalFrameArray, FunctionObjectd6c040: GUESS(low) STANDIN; only what these functions need is declared
// value, GetData, heapTypeBits, unk00, Destroy, Clear, data, capacity, frames, name: GUESS(low); offsets and sizes are from the listing
// Release, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that is in GString::DataDesc, the same names in the other classes here are guesses
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bsscaleform/GMemoryHeap_3275ae0.h"

// guess: how much a count changes, a type of its own in the original; a plain number gives another choice of registers
struct CountChange
{
    explicit CountChange(long a_value) : value(a_value) {}

    long value;
};

// A shared string; the two low bits of the pointer say which heap it came from.
class GString
{
public:
    struct DataDesc
    {
        void Release()
        {
            const CountChange step(-1);
            if (_InterlockedExchangeAdd(&refCount, step.value) == 1) {  // atomic: other threads hold the object too
                g_globalHeap3275ae0->Free(this);
            }
        }

        std::uint64_t size;      // 00
        // volatile: changed only through the interlocked intrinsics
        volatile long refCount;  // 08
    };

    ~GString() { GetData()->Release(); }
    DataDesc* GetData() const { return reinterpret_cast<DataDesc*>(heapTypeBits & ~static_cast<std::uint64_t>(3)); }

    std::uint64_t heapTypeBits;  // 00
};

// guess: the variables of a call that the function keeps
class LocalFrame
{
public:
    ~LocalFrame();  // callee at 0xd0cf40
    void operator delete(void* a_memory) { g_globalHeap3275ae0->Free(a_memory); }
};

class GASObject
{
public:
    ~GASObject();  // callee at 0xd125c0

    std::uint8_t unk00[0x70];  // 00
};

// guess: the counter of a walk, a type of its own in the original; a plain number gives another choice of registers
struct FrameIndex
{
    FrameIndex() : value(0) {}

    std::size_t value;
};

// The list of the kept frames.
struct LocalFrameArray
{
    void Destroy(std::size_t a_index)
    {
        if (data[a_index]) {
            data[a_index]->~LocalFrame();
        }
        g_globalHeap3275ae0->Free(data[a_index]);
    }
    void Clear()
    {
        const std::size_t count = size;
        for (FrameIndex i; i.value < count; ++i.value) {
            Destroy(i.value);
        }
        g_globalHeap3275ae0->Free(data);
    }

    LocalFrame**  data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};

// guess: a script function written in ActionScript
class FunctionObjectd6c040 : public GASObject
{
public:
    ~FunctionObjectd6c040();

    LocalFrameArray frames;  // 70
    GString         name;    // 88
};
