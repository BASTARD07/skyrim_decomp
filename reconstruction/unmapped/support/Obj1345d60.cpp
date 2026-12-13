// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1345d60 Obj1345d60::Function1345d60
// CI hash: 0x1345d60 ?Function1345d60@Obj1345d60@@QEAAAEAV1@_K00@Z
// Adapted bodies: none.
#include "Obj1345d60.h"

Obj1345d60& Obj1345d60::Function1345d60(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3)
{
    unk00 = a_arg1;
    unk08 = a_arg2;
    Callee1345ec0(&unk10, a_arg3);
    unk80 = 0;
    return *this;
}
