// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x15ab47c (unmapped/support/Owner15ab47c_15ab47c): source copied, names replaced by placeholders.
// Recipe: reconstruction/recipes/o2-os.json
// 0x15acd60 Owner15acd60::CountFormatted
// CI hash: 0x15acd60 ?CountFormatted@Owner15acd60@@SAHPEB_WZZ
// Adapted bodies: none.
#include "Owner15acd60_15acd60.h"

// The C runtime's _CRT_INTERNAL_PRINTF_STANDARD_SNPRINTF_BEHAVIOR option.
constexpr unsigned long long kStandardSnprintfBehavior = 2;

#include <cstdarg>
#include <cstddef>
#include <cstdint>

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

// Length of the formatted text for an argument list, or -1 when formatting fails.
static inline int CountFormattedList(const wchar_t* a_format, void* a_locale, std::va_list a_argList)
{
    const int result = __stdio_common_vswprintf(*__local_stdio_printf_options() | kStandardSnprintfBehavior, nullptr, 0, a_format, a_locale, a_argList);
    return result < 0 ? -1 : result;
}

// Returns the length of the formatted text, or -1 when formatting fails.
int Owner15acd60::CountFormatted(const wchar_t* a_format, ...)
{
    std::va_list args;
    va_start(args, a_format);
    const int result = CountFormattedList(a_format, nullptr, args);
    va_end(args);
    return result;
}
