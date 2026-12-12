// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x825300 Obj825300::Function825300
// CI hash: 0x825300 ?Function825300@Obj825300@@QEAA_N_KPEAUDataB825300@@@Z
// Adapted bodies: none.
#include "Obj825300.h"

bool Obj825300::Function825300(std::uint64_t a_arg1, DataB825300* a_arg2)
{
    const auto result = Callee825340();
    a_arg2->unk00 = a_arg1;
    a_arg2->unk08 = result;
    return result != 0;
}
