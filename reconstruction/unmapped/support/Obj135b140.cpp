// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x135b140 Obj135b140::Function135b140
// CI hash: 0x135b140 ?Function135b140@Obj135b140@@QEAA_KXZ
// Adapted bodies: none.
#include "Obj135b140.h"

std::uint64_t Obj135b140::Function135b140()
{
    const auto result = g_unk135b140_0(0x120);
    Callee15a97f8(result, 0, 0x120);
    Callee15a7fc4(result, 0x18, 0xC, &g_unk135b140_1, &g_unk135b140_2);
    return result;
}
