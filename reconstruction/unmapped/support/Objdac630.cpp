// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdac630 Objdac630::Functiondac630
// CI hash: 0xdac630 ?Functiondac630@Objdac630@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Objdac630.h"

Objdac630& Objdac630::Functiondac630(std::uint32_t a_arg1)
{
    unk00 = &g_unkdac630_0;
    unk20 = &g_unkdac630_1;
    if (unk70 != nullptr)
    {
        Calleed07fb0(unk70);
    }
    if (unk68 != nullptr)
    {
        Calleed07fb0(unk68);
    }
    Calleed116d0(this);
    if ((a_arg1 & 1) != 0)
    {
        if ((a_arg1 & 4) == 0)
        {
            g_unkdac630_2->Vfunc0C(this);
            return *this;
        }
        Callee1177a80(this, 0x78);
        return *this;
    }
    return *this;
}
