// Source exposure: mixed (pinned image and cited public declarations).
// Code origin: original reconstruction using cited declarations and stand-in layouts.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GString, DataDesc, AddRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Clear: CRASHLOGGER_PDB(59818@2026.10.24)
// GMemoryHeap, GMemory, pGlobalHeap, Free, NullData, pData, bits, Release: GUESS(low) STANDIN
#pragma once

#include "GMemoryHeap_908a10.h"
#include <cstddef>
#include <cstdint>
#include <intrin.h>

class GMemory
{
public:
    static GMemoryHeap* pGlobalHeap;
};

class GString
{
public:
    struct DataDesc
    {
        void AddRef()
        {
            // hot path: atomic string descriptor reference count increment
            _InterlockedExchangeAdd(&refCount, 1);
        }

        void Release()
        {
            // hot path: atomic string descriptor reference count release
            if (_InterlockedExchangeAdd(&refCount, -1) == 1)
            {
                GMemory::pGlobalHeap->Free(this);
            }
        }

        std::size_t   capacity;  // 00
        // volatile: descriptors are shared across threads and counted atomically
        volatile long refCount;  // 08
        char                    data[1];   // 0C
    };
    static_assert(sizeof(DataDesc) == 0x10, "GString::DataDesc size");

    void Clear();

    static DataDesc NullData;

    union
    {
        DataDesc*      pData;
        std::uintptr_t bits;
    };
};
static_assert(sizeof(GString) == 0x8, "GString size");
