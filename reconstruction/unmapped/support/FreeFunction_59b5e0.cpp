// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the pinned image listing only
// SPDX-License-Identifier: CC0-1.0
// 0x59b5e0 Function59b5e0
// Adapted bodies: none
#include "FreeFunction_59b5e0.h"

// Format a string into a bounded buffer with a locale and arg list.
static inline int FormatSnprintfLocale(
    char* const buffer,
    std::size_t const bufferCount,
    const char* const format,
    void* const locale,
    std::va_list argList)
{
    const int result = __stdio_common_vsprintf(
        *GetLocalStdioPrintfOptions() | 0x2ULL,
        buffer,
        bufferCount,
        format,
        locale,
        argList);
    return result < 0 ? -1 : result;
}

// Format a string into a bounded buffer using standard snprintf semantics.
int Function59b5e0(char* const buffer, std::size_t const bufferCount, const char* const format, ...)
{
    std::va_list args;
    va_start(args, format);
    const int result = FormatSnprintfLocale(buffer, bufferCount, format, nullptr, args);
    va_end(args);
    return result;
}
