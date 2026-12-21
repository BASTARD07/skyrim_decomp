// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// g_hookFdcd70, HookProcFdcd70, Functionfdcd70: GUESS(low) STANDIN
#pragma once

#include <cstdint>

extern "C" {
__declspec(dllimport) std::uint32_t __stdcall GetCurrentThreadId();
__declspec(dllimport) void* __stdcall SetWindowsHookExA(
    int a_idHook,
    std::intptr_t(__stdcall* a_lpfn)(int, std::uintptr_t, std::intptr_t),
    void* a_hmod,
    std::uint32_t a_dwThreadId);
}

std::intptr_t __stdcall HookProcFdcd70(int a_code, std::uintptr_t a_wParam, std::intptr_t a_lParam);

extern void* g_hookFdcd70;

void Functionfdcd70();  // compared: 0xfdcd70
