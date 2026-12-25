// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSWin32TaskletManager, BSTaskletManagerBase, BSTaskletManagerBase::~BSTaskletManagerBase, CloseHandle, DeleteCriticalSection, a_handle, a_criticalSection, BSWin32TaskletManager::unk08, BSWin32TaskletManager::criticalSection80, BSWin32TaskletManager::unk81, BSWin32TaskletManager::handle4A8, BSWin32TaskletManager::unk4B0: GUESS(low)
// BSWin32TaskletManager::BSWin32TaskletManager, a_taskletCount: GUESS(low)
// BSWin32TaskletManager::GetSingleton: from bsinput/BSWin32TaskletManager_ec3870.h, labelled there
// 0xec4f30, 0xAB0: OBSERVED; the constructor that GetSingleton at 0xec3870 calls, and the size the deleting destructor at 0xec59e0 frees
// BSWin32TaskletManager::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* a_handle);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* a_criticalSection);

class BSTaskletManagerBase
{
public:
    virtual ~BSTaskletManagerBase();

    std::uint8_t unk08[0x78];        // 08
    std::uint8_t criticalSection80;  // 80
    std::uint8_t unk81[0x427];       // 81
    void* handle4A8;                 // 4A8
    std::uint8_t unk4B0[0x600];      // 4B0
};

class BSWin32TaskletManager : public BSTaskletManagerBase
{
public:
    explicit BSWin32TaskletManager(std::uint32_t a_taskletCount);  // external: 0xec4f30
    ~BSWin32TaskletManager() override;  // compared: 0xec59e0

    static BSWin32TaskletManager* GetSingleton();  // compared: 0xec3870
};
static_assert(offsetof(BSWin32TaskletManager, criticalSection80) == 0x80, "criticalSection80 offset");
static_assert(offsetof(BSWin32TaskletManager, handle4A8) == 0x4A8, "handle4A8 offset");
static_assert(sizeof(BSWin32TaskletManager) == 0xAB0, "BSWin32TaskletManager size");
