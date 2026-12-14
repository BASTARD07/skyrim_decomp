// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15f7190 Obj15f7190::Function15f7190
// CI hash: 0x15f7190 ?Function15f7190@Obj15f7190@@QEAAIXZ
// Adapted bodies: none.
#include "Obj15f7190.h"

std::uint32_t Obj15f7190::Function15f7190()
{
    if (unk70 == 1)
    {
        return Callee15ea640(unk98);
    }
    if (unk88 != 0)
    {
        return Callee1602ad0(unk68);
    }
    if (unk70 == 0)
    {
        Callee1602d50(unk68);
        return Callee15f6f10(this);
    }
    return unk70;
}
