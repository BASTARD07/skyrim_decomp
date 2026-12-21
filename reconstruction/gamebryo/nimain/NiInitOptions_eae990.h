// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction matching the pinned image listing and PDB metadata.
// SPDX-License-Identifier: CC0-1.0
// NiInitOptions, NiAllocatorBase, NiMemManagerState, g_niMemInitState, g_niMemManager, m_allocator, m_ownsAllocator: GUESS(low) STANDIN
// NiInitOptions::NiInitOptions: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

class NiAllocatorBase
{
public:
    virtual ~NiAllocatorBase() = default;  // 00
};

struct NiMemManagerState
{
    void Init(std::int32_t* a_state);  // external
    void* Alloc(std::size_t a_size, std::uint32_t a_align, std::uint32_t a_hint);  // external
};

extern std::int32_t g_niMemInitState;
extern NiMemManagerState g_niMemManager;

class NiInitOptions
{
public:
    NiInitOptions();  // compared: 0xeae990

    NiAllocatorBase* m_allocator;  // 00
    bool m_ownsAllocator;          // 08
};
static_assert(offsetof(NiInitOptions, m_ownsAllocator) == 0x8, "NiInitOptions::m_ownsAllocator offset");
