// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8b4f40 Obj8b4f40::Function8b4f40
// CI hash: 0x8b4f40 ?Function8b4f40@Obj8b4f40@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj8b4f40.h"

void Obj8b4f40::Function8b4f40(std::uint64_t a_arg1)
{
    Local8b4f40 local;
    const auto result = unk00->Vfunc15();
    local.unk00 = result;
    Callee639f00(a_arg1, &local, 4, 4, 0);
    Callee639b00(a_arg1, unk08, 0);
    Callee854fa0(a_arg1, unk10);
    Callee854fa0(a_arg1, unk18);
}
