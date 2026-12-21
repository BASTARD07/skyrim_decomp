// Source exposure: mixed (CrashLogger PDB symbol name; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkCharProxyControllerCinfo::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkCharProxyControllerCinfo, bhkCharControllerCinfo, CharProxyCinfoMember, unk08, proxyCinfo, MemoryManager, g_memoryManager, g_memoryManagerState, EnsureMemoryManagerReady, FreeMemoryBlock: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MemoryManager;

extern std::uint32_t g_memoryManagerState;
extern MemoryManager g_memoryManager;

void EnsureMemoryManagerReady(MemoryManager* a_manager, std::uint32_t* a_state);
void FreeMemoryBlock(MemoryManager* a_manager, void* a_block, bool a_aligned);

void operator delete(void* a_block, std::size_t a_size);

class bhkCharControllerCinfo
{
public:
    virtual ~bhkCharControllerCinfo();

    static void operator delete(void* a_block)
    {
        if (g_memoryManagerState != 2u) {
            EnsureMemoryManagerReady(&g_memoryManager, &g_memoryManagerState);
        }
        FreeMemoryBlock(&g_memoryManager, a_block, true);
    }

    std::uint8_t unk08[0xA8];  // 08
};
static_assert(sizeof(bhkCharControllerCinfo) == 0xB0, "bhkCharControllerCinfo size");

class CharProxyCinfoMember
{
public:
    virtual ~CharProxyCinfoMember() {}

    std::uint8_t unk08[0x88];  // 08
};
static_assert(sizeof(CharProxyCinfoMember) == 0x90, "CharProxyCinfoMember size");

class bhkCharProxyControllerCinfo : public bhkCharControllerCinfo
{
public:
    ~bhkCharProxyControllerCinfo() override;  // compared: 0x10994b0

    CharProxyCinfoMember proxyCinfo;  // B0
};
static_assert(sizeof(bhkCharProxyControllerCinfo) == 0x140, "bhkCharProxyControllerCinfo size");
static_assert(offsetof(bhkCharProxyControllerCinfo, proxyCinfo) == 0xB0, "bhkCharProxyControllerCinfo::proxyCinfo offset");
