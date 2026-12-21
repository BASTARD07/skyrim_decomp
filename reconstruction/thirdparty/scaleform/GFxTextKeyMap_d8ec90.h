// Source exposure: mixed (CrashLogger PDB names; community declarations through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxTextKeyMap, GFxTextKeyMap::~GFxTextKeyMap: CRASHLOGGER_PDB(59818@2026.10.24)
// GRefCountImplCore, GRefCountImplCore::~GRefCountImplCore, GFxTextKeyEntryBuffer, data, unk08, unk10, unk20, operator delete: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscaleform/GMemoryHeap.h"

class GRefCountImplCore
{
public:
    virtual ~GRefCountImplCore()
    {
        ReleaseCore();
    }

    void ReleaseCore();  // callee at 0xcf3100

    std::uint8_t unk08[0x08];  // 08
};
static_assert(sizeof(GRefCountImplCore) == 0x10, "GRefCountImplCore size");

struct GFxTextKeyEntryBuffer
{
    ~GFxTextKeyEntryBuffer()
    {
        g_globalHeap->Free(data);
    }

    std::uint64_t unk00;  // 00
    void* data;           // 08
};
static_assert(offsetof(GFxTextKeyEntryBuffer, data) == 0x08, "GFxTextKeyEntryBuffer::data offset");
static_assert(sizeof(GFxTextKeyEntryBuffer) == 0x10, "GFxTextKeyEntryBuffer size");

class GFxTextKeyMap : public GRefCountImplCore
{
public:
    GFxTextKeyMap();
    virtual ~GFxTextKeyMap() = default;  // compared: 0xd8ec90

    static void operator delete(void* a_ptr) { g_globalHeap->Free(a_ptr); }

    GFxTextKeyEntryBuffer entries;  // 10
    std::uint8_t unk20[0x10];       // 20
};
static_assert(offsetof(GFxTextKeyMap, entries) == 0x10, "GFxTextKeyMap::entries offset");
static_assert(offsetof(GFxTextKeyMap, entries.data) == 0x18, "GFxTextKeyMap::entries.data offset");
static_assert(sizeof(GFxTextKeyMap) == 0x30, "GFxTextKeyMap size");
