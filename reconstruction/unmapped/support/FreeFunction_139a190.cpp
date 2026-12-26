// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x139a190 Host139a190::Dispatch
// Adapted bodies: none.
#include "FreeFunction_139a190.h"

// Atomically loads the shared target and forwards the call, or falls back when null.
Result139a190 Host139a190::Dispatch(std::uint16_t a_arg1, std::uint16_t a_arg2, Param139a190 a_arg3, std::uint64_t a_arg4, std::uint64_t a_arg5)
{
    std::shared_ptr<Target139a190> local = LoadTarget139a190(&ptr);
    if (!local) {
        return Fallback(a_arg4, a_arg5);
    }
    return local->TargetCall(a_arg1, a_arg2, a_arg3, a_arg4, a_arg5);
}
