// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FxDelegate, GFxExternalInterface, GFxState, GRefCountImplCore: EXE_RTTI
// FxDelegate::~FxDelegate, FxDelegate::callbacks, GRefCountImplCore::~GRefCountImplCore: CRASHLOGGER_PDB(59818@2026.10.24)
// GMemoryHeap, GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_globalHeap3275ae0, GRefCountImplCore::refCount, GRefCountImplCore::unk0C, GFxState::gap10, CallbackTable117b270, CallbackTable117b270::table, block: GUESS(low)
#pragma once

#include "../../bsscaleform/GMemoryHeap_3275ae0.h"
#include <cstddef>
#include <cstdint>

void operator delete(void* block, std::size_t bytes) noexcept;

class GRefCountImplCore
{
public:
    virtual ~GRefCountImplCore();

    // Objects of this family go back to the global heap.
    static void operator delete(void* block) { g_globalHeap3275ae0->Free(block); }

    // 08
    std::int32_t refCount;
    std::uint32_t unk0C;
};

class GFxState : public GRefCountImplCore
{
public:
    ~GFxState() override {}

    // 10
    std::uint8_t gap10[0x8];
};

class GFxExternalInterface : public GFxState
{
};

// The name-to-callback table; its destructor is defined outside this unit.
class CallbackTable117b270
{
public:
    ~CallbackTable117b270();

    void* table;
};

class FxDelegate : public GFxExternalInterface
{
public:
    FxDelegate();

    // 18
    CallbackTable117b270 callbacks;
};
static_assert(sizeof(FxDelegate) == 0x20, "delegate size");
