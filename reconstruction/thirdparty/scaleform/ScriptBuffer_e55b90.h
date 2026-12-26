// Source exposure: mixed (CrashLogger PDB names; community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GMemoryHeap, g_globalHeap: declared and labelled in the included header
// GRefCountImplCore: CRASHLOGGER_PDB(59818@2026.10.24)
// ScriptBuffer_e55b90, ScriptBufferBase_e55b90, refCount, unk10, unk20, data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscaleform/GMemoryHeap.h"

class GRefCountImplCore
{
public:
    virtual ~GRefCountImplCore();  // callee at 0xcf3100

    std::int32_t refCount;  // 08
};

class ScriptBufferBase_e55b90 : public GRefCountImplCore
{
public:
    ~ScriptBufferBase_e55b90() override {}

    // Objects of the interface library live on its own heap.
    static void operator delete(void* a_memory) { g_globalHeap->Free(a_memory); }

    std::uint64_t unk10;  // 10
};

// Owns a block of memory.
class ScriptBuffer_e55b90 : public ScriptBufferBase_e55b90
{
public:
    ScriptBuffer_e55b90();
    ~ScriptBuffer_e55b90() override  // compared: 0xe55b90, as the deleting destructor
    {
        if (data) {
            g_globalHeap->Free(data);
        }
    }

    void*         data;   // 18
    std::uint64_t unk20;  // 20
};
// The size is a constant in the image: the deleting destructor has a second path, for objects that the global delete frees, and
// that path is given the size. The compiler writes both paths.
static_assert(sizeof(ScriptBuffer_e55b90) == 0x28, "ScriptBuffer_e55b90 size");
