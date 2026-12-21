// Source exposure: mixed (CrashLogger PDB names; community declarations through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASActionBufferData, GASActionBufferData::~GASActionBufferData: CRASHLOGGER_PDB(59818@2026.10.24)
// GRefCountImplCore, GRefCountImplCore::~GRefCountImplCore, unk08, buffer, unk18, operator delete: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscaleform/GMemoryHeap.h"

class GRefCountImplCore
{
public:
    virtual ~GRefCountImplCore();  // callee at 0xcf3100

    std::uint8_t unk08[0x08];  // 08
};
static_assert(sizeof(GRefCountImplCore) == 0x10, "GRefCountImplCore size");

class GASActionBufferData : public GRefCountImplCore
{
public:
    GASActionBufferData();
    virtual ~GASActionBufferData();  // compared: 0xd1d2f0

    static void operator delete(void* a_ptr) { g_globalHeap->Free(a_ptr); }

    void* buffer;              // 10
    std::uint8_t unk18[0x10];  // 18
};
static_assert(offsetof(GASActionBufferData, buffer) == 0x10, "GASActionBufferData::buffer offset");
static_assert(sizeof(GASActionBufferData) == 0x28, "GASActionBufferData size");
