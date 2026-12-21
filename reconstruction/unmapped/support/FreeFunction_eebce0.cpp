// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xeebce0 Functioneebce0
// Adapted bodies: none
#include "FreeFunction_eebce0.h"

// Formats a null-terminated string into a_buf using the C runtime vsnprintf_s helper.
int Functioneebce0(char* a_buf, std::size_t a_size, const char* a_fmt, ...)
{
    if (a_size == 0)
    {
        return 1;
    }
    std::va_list args;
    va_start(args, a_fmt);
    const int result = FormatVeebce0(a_buf, a_size, a_fmt, args);
    va_end(args);
    return result;
}
