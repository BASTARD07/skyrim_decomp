// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x161f100 Obj161f100::Function161f100
// CI hash: 0x161f100 ?Function161f100@Obj161f100@@QEAAXXZ
// Adapted bodies: none.
#include "Obj161f100.h"

void Obj161f100::Function161f100()
{
    if (unk58 != nullptr)
    {
        Callee15c1c10(0x17);
        unk58->unk08 = unk58->unk00;
        Callee15ee420(unk58, 0, 0, 0);
        return;
    }
}
