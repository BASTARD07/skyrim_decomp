// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x23f880 Obj23f880::Function23f880
// CI hash: 0x23f880 ?Function23f880@Obj23f880@@QEAAX_KII@Z
// Adapted bodies: none.
#include "Obj23f880.h"

void Obj23f880::Function23f880(std::uint64_t a_arg1, std::uint32_t a_arg2, std::uint32_t a_arg3)
{
    Local23f880 local;
    local.unk00 = this;
    local.unk08 = a_arg1;
    local.unk10 = a_arg2;
    local.unk14 = a_arg3;
    Callee2411a0(Callee241aa0(), &local);
}
