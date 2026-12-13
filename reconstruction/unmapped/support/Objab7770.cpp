// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xab7770 Objab7770::Objab7770
// CI hash: 0xab7770 ??0Objab7770@@QEAA@PEAXE@Z
// Adapted bodies: none.
#include "Objab7770.h"

Objab7770::Objab7770(void* a_arg1, std::uint8_t a_arg2)
{
    unk08 = 0x1FFFF;
    unk18 = a_arg2;
    const auto result = g_unkab7770_0->Vfunc04();
    unk10 = result;
}
