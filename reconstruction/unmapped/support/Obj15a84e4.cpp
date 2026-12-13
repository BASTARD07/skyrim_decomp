// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15a84e4 Obj15a84e4::Function15a84e4
// CI hash: 0x15a84e4 ?Function15a84e4@Obj15a84e4@@QEAAX_K00@Z
// Adapted bodies: none.
#include "Obj15a84e4.h"

void Obj15a84e4::Function15a84e4(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3)
{
    PtrA15a84e4* const result1 = Callee15a9c6c(this, a_arg1, a_arg2, a_arg3);
    const auto result2 = Callee15a96dc();
    result1->unk00 = result2;
}
