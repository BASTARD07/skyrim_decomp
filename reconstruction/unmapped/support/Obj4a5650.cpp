// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4a5650 Obj4a5650::Function4a5650
// CI hash: 0x4a5650 ?Function4a5650@Obj4a5650@@QEAAIXZ
// Adapted bodies: none.
#include "Obj4a5650.h"
#include <intrin.h>

std::uint32_t Obj4a5650::Function4a5650()
{
    const auto value = _byteswap_ulong(unk08);  // byte-swap via MSVC intrinsic
    unk08 = value;
    return value;
}
