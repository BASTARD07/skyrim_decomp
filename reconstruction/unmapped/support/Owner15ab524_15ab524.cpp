// Source exposure: mixed (the pinned image listing; one CrashLogger PDB name, the C runtime function the image imports).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x15ab47c (unmapped/support/Owner15ab47c_15ab47c): source copied, names replaced by placeholders.
// Recipe: reconstruction/recipes/o2-os.json
// 0x15ab524 Owner15ab524::CountFormatted
// CI hash: 0x15ab524 ?CountFormatted@Owner15ab524@@SAHPEB_WZZ
// Adapted bodies: none.
#include "Owner15ab524_15ab524.h"

// The C runtime option that asks for the standard snprintf behaviour.
constexpr unsigned long long kStandardSnprintfBehavior = 2;

// Length of the formatted text for an argument list, or -1 when formatting fails; the list form that the
// variadic function below hands its arguments to.
static inline int CountFormattedList(const wchar_t* a_format, void* a_locale, std::va_list a_argList)
{
    const int result = __stdio_common_vswprintf(*__local_stdio_printf_options() | kStandardSnprintfBehavior, nullptr, 0, a_format, a_locale, a_argList);
    return result < 0 ? -1 : result;
}

// Returns the length of the formatted text, or -1 when formatting fails.
int Owner15ab524::CountFormatted(const wchar_t* a_format, ...)
{
    std::va_list args;
    va_start(args, a_format);
    const int result = CountFormattedList(a_format, nullptr, args);
    va_end(args);
    return result;
}
