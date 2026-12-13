// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6af610 Obj6af610::Function6af610
// CI hash: 0x6af610 ?Function6af610@Obj6af610@@QEAAXE@Z
// Adapted bodies: none.
#include "Obj6af610.h"

void Obj6af610::Function6af610(std::uint8_t a_arg1)
{
    unk27B &= ~4;
    unk27B |= a_arg1 << 2;
}
