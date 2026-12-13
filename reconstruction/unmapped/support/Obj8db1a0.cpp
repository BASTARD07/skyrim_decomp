// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8db1a0 Obj8db1a0::Function8db1a0
// CI hash: 0x8db1a0 ?Function8db1a0@Obj8db1a0@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj8db1a0.h"

void Obj8db1a0::Function8db1a0(std::uint64_t a_arg1)
{
    Local8db1a0 local;
    Callee8ddef0(this, a_arg1);
    local.unk00 = unk08;
    Callee17ad80(a_arg1, &local, 0);
    Callee639f00(a_arg1, &unk0C, 4, 4, 0);
    Callee639f00(a_arg1, &unk10, 4, 4, 0);
    Callee639f00(a_arg1, &unk14, 4, 4, 0);
}
