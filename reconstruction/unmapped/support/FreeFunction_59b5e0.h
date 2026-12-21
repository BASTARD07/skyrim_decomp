// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the pinned image listing only
// SPDX-License-Identifier: CC0-1.0
// Function59b5e0, GetLocalStdioPrintfOptions: GUESS(low)
#pragma once

#include <cstdarg>
#include <cstddef>
#include <cstdint>

std::uint64_t* GetLocalStdioPrintfOptions();

extern "C" __declspec(dllimport) int __cdecl __stdio_common_vsprintf(
    std::uint64_t options,
    char* buffer,
    std::size_t bufferCount,
    const char* format,
    void* locale,
    std::va_list argList);

int Function59b5e0(char* buffer, std::size_t bufferCount, const char* format, ...);  // compared: 0x59b5e0
