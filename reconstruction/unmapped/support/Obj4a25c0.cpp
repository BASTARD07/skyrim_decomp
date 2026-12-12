// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4a25c0 Obj4a25c0::Function4a25c0
// CI hash: 0x4a25c0 ?Function4a25c0@Obj4a25c0@@QEAAIPEAUDataA4a25c0@@@Z
// Adapted bodies: none.
#include "Obj4a25c0.h"

std::uint32_t Obj4a25c0::Function4a25c0(DataA4a25c0* a_arg1)
{
    unk00 = a_arg1->unk00;
    Callee3ae7d0(&unk10, &a_arg1->unk10);
    const auto value = a_arg1->unk08;
    unk08 = value;
    return value;
}
