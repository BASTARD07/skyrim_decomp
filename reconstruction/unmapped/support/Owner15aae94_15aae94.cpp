// Source exposure: mixed (the pinned image listing; one CrashLogger PDB name, the C runtime function the image imports).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/o2-os.json
// 0x15aae94 Owner15aae94::CountFormattedLocale
// CI hash: 0x15aae94 ?CountFormattedLocale@Owner15aae94@@SAHPEB_WPEAXPEAD@Z
// Adapted bodies: none.
#include "Owner15aae94_15aae94.h"

// The C runtime option that asks for the standard snprintf behaviour.
constexpr unsigned long long kStandardSnprintfBehavior = 2;

// Returns the length of the formatted text, or -1 when formatting fails.
int Owner15aae94::CountFormattedLocale(const wchar_t* a_format, void* a_locale, std::va_list a_argList)
{
    const int result = __stdio_common_vswprintf(*__local_stdio_printf_options() | kStandardSnprintfBehavior, nullptr, 0, a_format, a_locale, a_argList);
    return result < 0 ? -1 : result;
}
