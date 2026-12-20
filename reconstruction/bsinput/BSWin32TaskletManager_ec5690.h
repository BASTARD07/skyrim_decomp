// Source exposure: mixed (CrashLogger PDB declarations; pinned-image observations).
// Code origin: original reconstruction from CrashLogger PDB declarations and pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// BSWin32TaskletManager, BSWin32TaskletManager::CloseTaskGroupData: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTaskletGroupData, EnterCriticalSection, LeaveCriticalSection, pad00, lock, active, open: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* a_section);

struct BSTaskletGroupData
{
    std::uint8_t pad00[0x18];  // 00
    std::uint8_t lock[0x28];   // 18
    bool         active;       // 40
    bool         open;         // 41
};
static_assert(offsetof(BSTaskletGroupData, lock) == 0x18, "lock offset");
static_assert(offsetof(BSTaskletGroupData, active) == 0x40, "active offset");
static_assert(offsetof(BSTaskletGroupData, open) == 0x41, "open offset");

class BSWin32TaskletManager
{
public:
    bool CloseTaskGroupData(BSTaskletGroupData* a_data);  // compared: 0xec5690
};
