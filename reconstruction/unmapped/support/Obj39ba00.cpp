// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x39ba00 Obj39ba00::Function39ba00
// CI hash: 0x39ba00 ?Function39ba00@Obj39ba00@@SAXPEAV1@II@Z
// Adapted bodies: none.
#include "Obj39ba00.h"

void Obj39ba00::Function39ba00(Obj39ba00* a_arg0, std::uint32_t a_arg1, std::uint32_t a_arg2)
{
    Local39ba00 local;
    if (a_arg0 != nullptr)
    {
        local.unk00 = a_arg0;
        local.unk08 = a_arg1;
        local.unk0C = a_arg2;
        Callee39c100(Callee39c340(), &local);
    }
}
