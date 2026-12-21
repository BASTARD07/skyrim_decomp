// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// InitTESThread, InitTESThread::sub_1405B8620: CRASHLOGGER_PDB(59818@2026.10.24)
// WinMsg_65efc0, Sleep, PeekMessageA, TranslateMessage, DispatchMessageA, hwnd, message, wParam, lParam, time, ptX, ptY, running, unk00: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

struct WinMsg_65efc0
{
    void* hwnd;             // 00
    std::uint32_t message;  // 08
    std::uint64_t wParam;   // 10
    std::int64_t lParam;    // 18
    std::uint32_t time;     // 20
    std::int32_t ptX;       // 24
    std::int32_t ptY;       // 28
};
static_assert(sizeof(WinMsg_65efc0) == 0x30, "WinMsg_65efc0 size");

extern "C" {
__declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);
__declspec(dllimport) int __stdcall PeekMessageA(WinMsg_65efc0* a_msg, void* a_hwnd, std::uint32_t a_min, std::uint32_t a_max, std::uint32_t a_remove);
__declspec(dllimport) int __stdcall TranslateMessage(const WinMsg_65efc0* a_msg);
__declspec(dllimport) std::int64_t __stdcall DispatchMessageA(const WinMsg_65efc0* a_msg);
}

class InitTESThread
{
public:
    void sub_1405B8620();  // compared: 0x65efc0

    std::uint8_t unk00[0x48];  // 00
    std::atomic<bool> running; // 48
};
static_assert(offsetof(InitTESThread, running) == 0x48, "InitTESThread::running offset");
