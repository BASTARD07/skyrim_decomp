// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8d10e0 Obj8d10e0::Function8d10e0
// CI hash: 0x8d10e0 ?Function8d10e0@Obj8d10e0@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj8d10e0.h"

void Obj8d10e0::Function8d10e0(std::uint64_t a_arg1)
{
    Local8d10e0 local;
    Callee8b4fc0(this, a_arg1);
    local.unk00 = 0;
    Callee637ab0(a_arg1, &local);
    const auto result4 = Callee15a97da(Callee1e5860(local.unk00), 0, &g_unk8d10e0_0, &g_unk8d10e0_1, 0);
    unk20 = result4;
}
