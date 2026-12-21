// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the pinned image listing only
// SPDX-License-Identifier: CC0-1.0
// Function15a8c10, StartupInfoLayout: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StartupInfoLayout
{
    std::uint8_t unk00[0x3C];   // 00
    std::uint32_t dwFlags;      // 3C
    std::uint16_t wShowWindow;  // 40
    std::uint8_t unk42[0x26];   // 42
};
static_assert(offsetof(StartupInfoLayout, dwFlags) == 0x3C, "StartupInfoLayout::dwFlags offset");
static_assert(offsetof(StartupInfoLayout, wShowWindow) == 0x40, "StartupInfoLayout::wShowWindow offset");
static_assert(sizeof(StartupInfoLayout) == 0x68, "StartupInfoLayout size");

extern "C" __declspec(dllimport) void __stdcall GetStartupInfoW(StartupInfoLayout* startupInfo);

std::uint16_t Function15a8c10();  // compared: 0x15a8c10
