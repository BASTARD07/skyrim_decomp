// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x395900 Obj395900::Function395900
// CI hash: 0x395900 ?Function395900@Obj395900@@QEAAX_KE@Z
// Adapted bodies: none.
#include "Obj395900.h"

void Obj395900::Function395900(std::uint64_t a_arg1, std::uint8_t a_arg2)
{
    Local395900 local;
    local.unk00 = this;
    local.unk08 = a_arg1;
    local.unk10 = a_arg2;
    Callee3985e0(Callee398820(), &local);
}
