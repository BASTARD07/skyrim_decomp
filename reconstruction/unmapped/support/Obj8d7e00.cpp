// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8d7e00 Obj8d7e00::Function8d7e00
// CI hash: 0x8d7e00 ?Function8d7e00@Obj8d7e00@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj8d7e00.h"

void Obj8d7e00::Function8d7e00(std::uint64_t a_arg1)
{
    Local8d7e00 local;
    Callee8b4fc0(this, a_arg1);
    local.unk00 = 0;
    Callee637ab0(a_arg1, &local);
    const auto result4 = Callee15a97da(Callee1e5860(local.unk00), 0, &g_unk8d7e00_0, &g_unk8d7e00_1, 0);
    unk20 = result4;
}
