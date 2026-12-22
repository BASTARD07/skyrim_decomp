// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x35a9f0 Function35a9f0
// Adapted bodies: none
#include "FreeFunction_35a9f0.h"

// Writes ceiling-divided val8F4 / 3600 as double into *a_out and returns true.
bool Function35a9f0(
    void* a_arg0,
    void* a_arg1,
    void* a_arg2,
    void* a_arg3,
    void* a_arg4,
    void* a_arg5,
    double* a_out)
{
    (void)a_arg0;
    (void)a_arg1;
    (void)a_arg2;
    (void)a_arg3;
    (void)a_arg4;
    (void)a_arg5;
    const std::uint32_t value = (g_counter3230778->val8F4 + 3599u) / 3600u;
    *a_out = static_cast<double>(static_cast<std::int32_t>(value));
    return true;
}
