// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x15ab47c (unmapped/support/Owner15ab47c_15ab47c): source copied, names replaced by placeholders.
// Owner15ab524, CountFormatted: GUESS(low) STANDIN; only what the code uses is declared
// CountFormattedList, a_argList, a_buffer, a_bufferCount, a_format, a_locale, a_options: GUESS(low) STANDIN; placeholder names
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

class Owner15ab524
{
public:
    // Counts the wide characters a formatted print of the arguments would produce.
    static int CountFormatted(const wchar_t* a_format, ...);  // 0x15ab524
};
