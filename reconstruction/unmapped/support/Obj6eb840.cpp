// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x283190, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x6eb840 Obj6eb840::Function6eb840
#include "Obj6eb840.h"

// Sets or clears one flag bit.
void Obj6eb840::Function6eb840(bool a_enable)
{
    if (a_enable) {
        flags |= 0x40u;
    } else {
        flags &= ~0x40u;
    }
}
