// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x159ba30 Function159ba30
// Adapted bodies: none
#include "FreeFunction_159ba30.h"

// Returns 0 when a_count < a_dstSize, otherwise delegates to Function15aee30 and sign-extends the result.
std::int64_t Function159ba30(
    void* a_unused,
    void* a_dst,
    std::size_t a_dstSize,
    const void* a_src,
    std::size_t a_count)
{
    (void)a_unused;
    if (a_count < a_dstSize)
    {
        return 0;
    }
    return Function15aee30(a_dst, a_src, a_dstSize, static_cast<std::uint32_t>(a_count));
}
