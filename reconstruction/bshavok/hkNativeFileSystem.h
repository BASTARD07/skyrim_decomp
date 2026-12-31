// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community source).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkNativeFileSystem, hkNativeFileSystem::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// hkMemoryAllocator, hkMemoryAllocator::BlockFree: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_hkMemoryRouterTlsSlot, TlsGetValue, memSizeAndFlags, unk0a, unk0c: GUESS(low)
// hkMemoryRouter, hkMemoryRouter::heap: CRASHLOGGER_PDB(59818@2026.10.24); the PDB names the member at 0x58 Heap
// hkMemoryRouter: GUESS(low); for the draft of this unit
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkMemoryRouter_c467a0.h"

class hkNativeFileSystem
{
public:
    hkNativeFileSystem();
    virtual ~hkNativeFileSystem();  // compared: 0x3fe990

    // Returns the block to the calling thread's heap.
    static inline void operator delete(void* a_ptr, std::size_t a_size)
    {
        auto* obj = static_cast<hkNativeFileSystem*>(a_ptr);
        std::uint16_t memSize = obj->memSizeAndFlags;
        std::int32_t size = (memSize == 0xFFFFu) ? static_cast<std::int32_t>(a_size) : static_cast<std::int32_t>(memSize);
        GetThreadHeapc467a0().BlockFree(a_ptr, size);
    }

    std::uint16_t memSizeAndFlags;
    std::uint16_t unk0a;
    std::uint32_t unk0c;
};
static_assert(sizeof(hkNativeFileSystem) == 0x10, "hkNativeFileSystem size");
