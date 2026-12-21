// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// BSScaleformImageLoader::sub_140F47F70: CRASHLOGGER_PDB(59818@2026.10.24)
// BSScaleformImageLoader, CriticalSection_117dd30, LockGuard_117dd30, Target_117dd30, EnterCriticalSection, LeaveCriticalSection: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CriticalSection_117dd30
{
    std::uint8_t unk00[0x28];  // 00
};

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection_117dd30* a_cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection_117dd30* a_cs);

struct LockGuard_117dd30
{
    explicit LockGuard_117dd30(CriticalSection_117dd30* a_cs)
        : cs(a_cs)
    {
        EnterCriticalSection(cs);
    }

    ~LockGuard_117dd30()
    {
        LeaveCriticalSection(cs);
    }

    CriticalSection_117dd30* cs;  // 00
};

struct Target_117dd30
{
    void Call1194490(void* a_arg1, std::uint32_t a_arg2);
};

class BSScaleformImageLoader
{
public:
    void sub_140F47F70(void* a_arg1, std::uint32_t a_arg2);  // compared: 0x117dd30

    std::uint8_t unk00[0x98];            // 00
    CriticalSection_117dd30 lock;        // 98
    std::uint8_t unkC0[0x08];            // C0
    Target_117dd30* target;              // C8
};
static_assert(offsetof(BSScaleformImageLoader, lock) == 0x98, "BSScaleformImageLoader::lock offset");
static_assert(offsetof(BSScaleformImageLoader, target) == 0xC8, "BSScaleformImageLoader::target offset");
