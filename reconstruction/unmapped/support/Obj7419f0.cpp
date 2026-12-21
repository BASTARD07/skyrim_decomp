// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x6af610 (unmapped/support/Obj6af610): source copied, names replaced by placeholders; declarations added where its code needs them; parts it does not use are left out.
// Adapted bodies: none.
// 0x7419f0 Obj7419f0::Function7419f0
// CI hash: 0x7419f0 ?Function7419f0@Obj7419f0@@QEAAXE@Z
#include "Obj7419f0.h"

// Clears a flag bit of unkBEC, then ORs in a_arg1 shifted to that bit.
void Obj7419f0::Function7419f0(std::uint8_t a_arg1)
{
    unkBEC &= ~4;
    unkBEC |= a_arg1 << 2;
}
