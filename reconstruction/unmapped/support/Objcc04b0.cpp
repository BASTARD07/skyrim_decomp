// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xcc04b0 Objcc04b0::Objcc04b0
// CI hash: 0xcc04b0 ??0Objcc04b0@@QEAA@PEAXE@Z
// Adapted bodies: none.
#include "Objcc04b0.h"

Objcc04b0::Objcc04b0(void* a_arg1, std::uint8_t a_arg2)
{
    unk08 = 0x1FFFF;
    unk18 = a_arg2;
    const auto result = g_unkcc04b0_0->Vfunc03();
    unk10 = result;
}
