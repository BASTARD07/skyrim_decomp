// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; dispatch pattern follows unmapped/support/FreeFunction_139a190.h and .cpp (this project, CC0-1.0).
// Adapted bodies: Host139a2a0::Dispatch from Host139a190::Dispatch (unmapped/support/FreeFunction_139a190.cpp, this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0x139a2a0 Host139a2a0::Dispatch
#include "Host139a2a0.h"

// Atomically loads the target and forwards the call, or runs the fallback path.
Request139a2a0 Host139a2a0::Dispatch(std::uint16_t a_arg1, std::uint16_t a_arg2, void* a_arg3, std::uint64_t a_arg4, std::uint64_t a_arg5)
{
    std::shared_ptr<Target139a2a0> local = std::atomic_load(&ptr);
    if (!local) {
        Fallback(a_arg4, a_arg5);
        return Request139a2a0();
    }
    return local->TargetCall(a_arg1, a_arg2, a_arg3, a_arg4, a_arg5);
}
