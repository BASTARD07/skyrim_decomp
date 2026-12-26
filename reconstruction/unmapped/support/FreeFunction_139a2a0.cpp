// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x139a2a0 Owner_139a2a0::Function139a2a0
#include "FreeFunction_139a2a0.h"

// Atomically loads the shared target and forwards the call, or runs the fallback path and returns a default result.
Out_139a2a0 Owner_139a2a0::Function139a2a0(
    std::uint16_t a_arg1,
    std::uint16_t a_arg2,
    std::uint64_t a_arg3,
    std::uint64_t a_arg4,
    std::uint64_t a_arg5)
{
    std::shared_ptr<Target_139a2a0> current = std::atomic_load(&target);
    if (!current) {
        CreateFallback(a_arg4, a_arg5);
        return Out_139a2a0();
    }

    return current->Forward(a_arg1, a_arg2, a_arg3, a_arg4, a_arg5);
}
