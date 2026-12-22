// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x159baf0 Function159baf0
// Adapted bodies: none
#include "FreeFunction_159baf0.h"

// Returns zero when a_srcSize < a_dstSize; otherwise calls Forward_15b3fd0 and sign-extends its result.
std::int64_t Function159baf0(void* a_unused, void* a_dst, std::uint64_t a_dstSize, const void* a_src, std::uint64_t a_srcSize)
{
    static_cast<void>(a_unused);
    if (a_srcSize < a_dstSize) {
        return 0;
    }
    return Forward_15b3fd0(a_dst, a_src, a_dstSize, static_cast<std::uint32_t>(a_srcSize));
}
