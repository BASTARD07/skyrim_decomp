// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x15aae94 (unmapped/support/Owner15aae94_15aae94): source copied, names replaced by placeholders.
// Recipe: reconstruction/recipes/o2-os.json
// 0x15ac89c Owner15ac89c::CountFormattedLocale
// CI hash: 0x15ac89c ?CountFormattedLocale@Owner15ac89c@@SAHPEB_WPEAXPEAD@Z
// Adapted bodies: none.
#include "Owner15ac89c_15ac89c.h"

// The C runtime's _CRT_INTERNAL_PRINTF_STANDARD_SNPRINTF_BEHAVIOR option.
constexpr unsigned long long kStandardSnprintfBehavior = 2;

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

// Returns the length of the formatted text, or -1 when formatting fails.
int Owner15ac89c::CountFormattedLocale(const wchar_t* a_format, void* a_locale, std::va_list a_argList)
{
    const int result = __stdio_common_vswprintf(*__local_stdio_printf_options() | kStandardSnprintfBehavior, nullptr, 0, a_format, a_locale, a_argList);
    return result < 0 ? -1 : result;
}
