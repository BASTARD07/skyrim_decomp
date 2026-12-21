// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x6eb840 (unmapped/support/Obj6eb840): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Adapted bodies: none
// 0xe08790 Obje08790::Functione08790
// CI hash: 0xe08790 ?Functione08790@Obje08790@@QEAAX_N@Z
#include "Obje08790.h"

// Sets or clears one flag bit.
void Obje08790::Functione08790(bool a_enable)
{
    if (a_enable) {
        flags |= 0x02u;
    } else {
        flags &= ~0x02u;
    }
}
