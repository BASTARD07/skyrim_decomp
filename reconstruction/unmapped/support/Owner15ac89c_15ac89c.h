// Source exposure: mixed (the pinned image listing; one CrashLogger PDB name, the C runtime function the image imports).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x15aae94 (unmapped/support/Owner15aae94_15aae94): source copied, names replaced by placeholders.
// Owner15ac89c, CountFormattedLocale: GUESS(low) STANDIN; only what the code uses is declared
// a_argList, a_buffer, a_bufferCount, a_format, a_locale, a_options: GUESS(low) STANDIN; placeholder names
// kStandardSnprintfBehavior: GUESS(medium); named after the C runtime option of this value, _CRT_INTERNAL_PRINTF_STANDARD_SNPRINTF_BEHAVIOR in the runtime's public headers
// __stdio_common_vswprintf: CRASHLOGGER_PDB(59818@2026.10.24); the C runtime function that the image imports, as its thunk is named
// __local_stdio_printf_options: GUESS(high); the C runtime's inline function, which main's unit for 0x1188b0 declares the same way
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

// The C runtime option that asks for the standard snprintf behaviour.
constexpr unsigned long long kStandardSnprintfBehavior = 2;

class Owner15ac89c
{
public:
    // Counts the wide characters a formatted print would produce for the given locale and argument list; -1 when formatting fails.
    static int CountFormattedLocale(const wchar_t* a_format, void* a_locale, std::va_list a_argList);  // 0x15ac89c
};
