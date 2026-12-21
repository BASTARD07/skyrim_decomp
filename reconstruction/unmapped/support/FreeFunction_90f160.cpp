// Source exposure: mixed (pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x90f160 Function90f160
// Adapted bodies: none
#include "FreeFunction_90f160.h"

inline int FormatV90f160(void* a_stream, const char* a_format, std::va_list a_argList)
{
    return __stdio_common_vfprintf(*GetStdioOptions90f160(), a_stream, a_format, nullptr, a_argList);
}

// Formats a variadic string to a_stream using the CRT stdio options and default locale.
int Function90f160(void* a_stream, const char* a_format, ...)
{
    std::va_list args;
    va_start(args, a_format);
    const int result = FormatV90f160(a_stream, a_format, args);
    va_end(args);
    return result;
}
