// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GetStdioOptions90f160, FormatV90f160, Function90f160: GUESS(low) STANDIN
#pragma once

#include <cstdarg>
#include <cstdint>

std::uint64_t* GetStdioOptions90f160();

extern "C" __declspec(dllimport) int __cdecl __stdio_common_vfprintf(
    std::uint64_t a_options,
    void* a_stream,
    const char* a_format,
    void* a_locale,
    std::va_list a_argList);

int FormatV90f160(void* a_stream, const char* a_format, std::va_list a_argList);
int Function90f160(void* a_stream, const char* a_format, ...);  // compared: 0x90f160
