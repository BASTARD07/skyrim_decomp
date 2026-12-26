// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkMemoryAllocator_bd9510, OwnedHavokBlock_bd9510, FunctionAA3A70, block, owns: GUESS(low) STANDIN
// hkMemoryRouter_bd9510, heap: CRASHLOGGER_PDB(59818@2026.10.24); partial view
// g_hkMemoryRouterTlsSlot, a_block, a_index, unk00: GUESS(low)
// TlsGetValue: OBSERVED; a Windows import
#pragma once

#include <cstddef>
#include <cstdint>

// The merged hkMemoryAllocator.h does not declare the function that frees a block of unknown size.
class hkMemoryAllocator_bd9510
{
public:
    void FunctionAA3A70(void* a_block);  // callee at 0xaa3a70
};

// A partial view of the memory router of a thread.
struct hkMemoryRouter_bd9510
{
    std::uint8_t              unk00[0x58];  // 00
    hkMemoryAllocator_bd9510* heap;         // 58
};
static_assert(offsetof(hkMemoryRouter_bd9510, heap) == 0x58, "hkMemoryRouter_bd9510::heap offset");

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);
extern std::uint32_t g_hkMemoryRouterTlsSlot;  // external: 0x325a844

// A block of the Havok heap that is freed with this object when the object owns it.
class OwnedHavokBlock_bd9510
{
public:
    ~OwnedHavokBlock_bd9510();  // compared: 0xbd9510

    void* block;  // 00
    bool  owns;   // 08
};
