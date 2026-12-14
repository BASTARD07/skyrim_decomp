// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x2f72c0 Obj2f72c0::Function2f72c0
// CI hash: 0x2f72c0 ?Function2f72c0@Obj2f72c0@@QEAA_KI@Z
// Adapted bodies: none.
#include "Obj2f72c0.h"

std::uint64_t Obj2f72c0::Function2f72c0(std::uint32_t a_arg1)
{
    Local2f72c0 local;
    local.unk00 = a_arg1;
    local.unk08 = 0;
    Callee2f7700(this, &local);
    return local.unk08;
}
