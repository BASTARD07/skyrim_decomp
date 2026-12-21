// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xfc22c0 Functionfc22c0
// Adapted bodies: none
#include "FreeFunction_fc22c0.h"

// Temporarily clears the thread-local flag while forwarding formatted arguments at level 1.
void Functionfc22c0(const char* a_fmt, ...)
{
    const std::uint32_t saved = g_tlsFlagfc22c0;
    g_tlsFlagfc22c0 = 0;
    std::va_list args;
    va_start(args, a_fmt);
    Functionfdcbb0(1, a_fmt, args);
    va_end(args);
    g_tlsFlagfc22c0 = saved;
}
