// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x15aae94 (unmapped/support/Owner15aae94_15aae94): source copied, names replaced by placeholders.
// Owner15aaf30, CountFormattedLocale: GUESS(low) STANDIN; only what the code uses is declared
// a_argList, a_buffer, a_bufferCount, a_format, a_locale, a_options: GUESS(low) STANDIN; placeholder names
// kStandardSnprintfBehavior: GUESS(low); named after _CRT_INTERNAL_PRINTF_STANDARD_SNPRINTF_BEHAVIOR, which the toolchain's corecrt_stdio_config.h defines as 2
#pragma once

#include <cstdarg>
#include <cstddef>
#include <cstdint>

// The C runtime's print functions that the wrapper calls.
extern "C" {
std::uint64_t* __cdecl __local_stdio_printf_options();
int __cdecl __stdio_common_vswprintf(
    std::uint64_t a_options,
    wchar_t* a_buffer,
    std::size_t a_bufferCount,
    const wchar_t* a_format,
    void* a_locale,
    std::va_list a_argList);
}

class Owner15aaf30
{
public:
    // Counts the wide characters a formatted print would produce for the given locale and argument list; -1 when formatting fails.
    static int CountFormattedLocale(const wchar_t* a_format, void* a_locale, std::va_list a_argList);  // 0x15aaf30
};
