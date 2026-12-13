// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x543db0 Obj543db0::Function543db0
// CI hash: 0x543db0 ?Function543db0@Obj543db0@@QEAA_N_K000@Z
// Adapted bodies: none.
#include "Obj543db0.h"

bool Obj543db0::Function543db0(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3, std::uint64_t a_arg4)
{
    Local543db0 local;
    PtrA543db0* const result = Callee5452a0(a_arg1, a_arg2, &unk08, a_arg3, 0, &local);
    if (result != nullptr)
    {
        Callee544ec0(&result->unk30, a_arg4);
    }
    return result != nullptr;
}
